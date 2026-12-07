#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d23c0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_1406fcbc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2340.h"

int32_t class_14619ce68::sub_1456d23c0(uint128_t a2)
{
    if ((uint8_t)this->sub_145389140() == 0) {
        if (this->f0xf20_8 != 1 || (this->f0x204_32 & 2) == 0) {
            sub_1406fcbc0(3);
            return (__tailcall_value(uint64_t, this->sub_1456d2340(a2))   & 0xffffffffffffff00) | 1;
        }
    }
    this->sub_1406faf80();
    if (*(float_u *)&g_1474f746c >= 1.0f) {
        sub_1406fcbc0(2);
    }
    return this->sub_1406fb350(a2);
}
