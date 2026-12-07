#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459872b0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void sub_1459872b0(uint128_t a1)
{
    sub_1459872c0(a1); return;
}

void sub_1459872c0(float a1)
{
    float v1;

    *(uint8_t *)&g_14ab4bb18 = 1;
    v1 = *(float_u *)&g_14ab4bb08;
    *(float_u *)&g_14ab4bb10 = v1;
    *(float_u *)&g_14ab4bb14 = v1 / a1;
    return;
}
