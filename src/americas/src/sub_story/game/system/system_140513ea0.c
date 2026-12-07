#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140513ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

float sub_140513ea0(void)
{
    uint128_t v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))sub_145288ce0)(0, 1,   &v1);
    v2 = as_f32((uint32_t)v1) + -25.0f;
    v3 = v2 * as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_140513ed0)(0));
    return v3;
}

float sub_140513ed0(void)
{
    return *(float_u *)&g_146ab6580;
}
