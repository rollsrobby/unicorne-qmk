#pragma once

// Global timings (tweak to taste)
#define TAPPING_TERM 180          // 175–220ms is a common sweet spot
#define QUICK_TAP_TERM 0          // Detect very quick taps as taps
#define PERMISSIVE_HOLD           // Favor hold if another key is pressed during the window
#define HOLD_ON_OTHER_KEY_PRESS   // Converts to hold as soon as another key is pressed
#define IGNORE_MOD_TAP_INTERRUPT // Uncomment if you want taps to “win” even when you start moving
