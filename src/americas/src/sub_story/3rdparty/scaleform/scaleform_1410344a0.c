#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

int32_t sub_1410344a0(void)
{
    int32_t v1;
    uint32_t v2;
    float v3;

    v1 = *(uint32_u *)&g_147f028e4;
    if (*(uint8_t *)&g_147f028e8 != 0) {
        v2 = v1;
    } else {
        v3 = *(float_u *)&g_14ab49e78 * *(float_u *)&g_147f028e0;
        v2 = !(v3 > 0.0f) ? 0 : f32_to_i32_trunc((float)v1 / v3);
    }
    return v2;
}
