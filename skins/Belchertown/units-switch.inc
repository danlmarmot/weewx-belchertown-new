#encoding UTF-8
## Buttons for the US/metric switch. Shown in the menu on wide screens and beside the timestamp or page title on phones.
#if $unit.unit_type.outTemp == "degree_C"
#set $us_pressed = "false"
#set $metric_pressed = "true"
#else
#set $us_pressed = "true"
#set $metric_pressed = "false"
#end if
<button type="button" data-units="us" aria-pressed="$us_pressed">$obs.label.units_switch_us</button><button type="button" data-units="metric" aria-pressed="$metric_pressed">$obs.label.units_switch_metric</button>
