# Belchertown WeeWX skin

### This is a fork of [Pat O'Brien](https://github.com/poblabs)'s excellent Belchertown skin. His repo hasn't been maintained for quite a while now, so this fork will attempt to keep up with bug fixes and new features. Please bear with me!

This skin (or theme, or template) is for the [WeeWX weather software](http://weewx.com) and is modeled after [BelchertownWeather.com](https://belchertownweather.com).

Features include:
* Real-time streaming updates on the front page of the webpage without neededing to reload the website. (weewx-mqtt extension required and an MQTT server with Websockets required.)
* Extensive graphing system with full customized control on observations, historical timescale, grouping and more. Graphs also update automatically without needing to reload the website.
* Light and Dark Mode with automatic switching based on sunset and sunrise.
* Forecast data updated every hour without needing to reload the website. (A free Xweather API key required. You qualify for a free key by submitting weather observations to pwsweather.)
* Information on your closest earthquake updated automatically.
* Weather records for the current year, and for all time. 
* Responsive design. Mobile and iPad landscape ready! Use your mobile phone or iPad in landscape mode as an additional live console display.
* Progressive webapp ready enabling the "Add to homescreen" option so your website feels like an app on your mobile devices. 

![BelchertownWeather.com Homepage in Light and Dark Mode](https://raw.githubusercontent.com/poblabs/weewx-belchertown/57618035bd6da988b7dc2d96c5ab04511d9d44a1/assets/light_dark_modes.jpg)



## Documentation, installation, configuration

Full documentation on installation, configuration, the skin's extensive features, and troubleshooting, can be found in the [wiki](https://github.com/uajqq/weewx-belchertown-new/wiki).

### US/metric switch

The menu can show a switch between US and metric units. The visitor's choice is saved for a year in a cookie named `WxUnits`.

It works by rendering the site twice, with US units at the top level and metric units in a `metric` subdirectory, so charts, records and NOAA reports all follow the switch. In `weewx.conf`, set `units_switch_enabled = 1` on your existing report and add a second one:

```ini
[StdReport]
    [[Belchertown]]
        skin = Belchertown
        HTML_ROOT = public_html
        unit_system = us
        [[[Extras]]]
            units_switch_enabled = 1

    [[BelchertownMetric]]
        skin = Belchertown
        HTML_ROOT = public_html/metric    # must be "metric" inside the first report's HTML_ROOT
        unit_system = metric
        [[[Units]]]
            [[[[Groups]]]]
                group_rain = mm
                group_rainrate = mm_per_hour
        [[[Extras]]]
            units_switch_enabled = 1
            forecast_units = ca    # Celsius and km/h
```

Repeat any other `Extras` and `Labels` you've set in both reports. Put the metric report before any `[[FTP]]` or `[[RSYNC]]` report so it's uploaded in the same cycle. Each report downloads its own forecast, so this doubles the number of forecast API calls.

---

### Credits
* Pat O'Brien [(poblabs)](https://github.com/poblabs) for creating and coding the entire site!
* AerisWeather/Xweather API for current weather conditions and weather forecasts.
* Windy.com for the iFrame embedded weather radar.
* Bootswatch Darkly for the Bootstrap dark mode.
* Highcharts Dark Unica CSS for the Highcharts dark mode.
* Gary for the initial Highcharts help from skin version 0.1 through to 0.9.1. 
* Brian at [weather34.com](http://weather34.com) for the weather icons from the simplicty 2015 theme. Used with agreement.
* Some icons remixed by michaelundwd. Thanks!
