#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2340.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_1406fcbc0.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"

void class_14619ce68::sub_1456d2340(uint128_t a2, uint64_t x1)
{
    this->sub_1406fb450();
    if (*(float_u *)&g_1474f746c >= 1.0f) {
        this->sub_1406faf80();
        sub_1406fcbc0(0);
        this->sub_1406fadc0(a2); return;
    }
    this->sub_14097c470();
    if (this->f0x15c_32 == 0) {
        sub_1406fcbc0(0); return;
    }
    return;
}
