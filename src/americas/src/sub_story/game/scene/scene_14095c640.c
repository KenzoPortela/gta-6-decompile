#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/scene/scene_14095c720.h"
#include "americas/src/sub_story/game/scene/scene_14095c760.h"

void sub_14095c640(void)
{
    float v1;

    if (*(uint8_t *)&g_147f56200 != 0) {
        v1 = 5.0f;
    } else {
        v1 = 0.0f;
    }
    *(float_u *)&g_146ab4ce0 = *(float_u *)&g_146ab4ce0 - v1;
    sub_1405d65d0();
    sub_14095c690(); return;
}

void sub_14095c690(void)
{
    float v1, v2;

    sub_14095c700();
    if (__builtin_expect(!!(*(uint32_u *)&g_14a210c54 != 0), 0)) {
        v1 = *(float_u *)&g_14a210c68;
        if (1.0f > v1) {
            sub_14095c720(v1);
        }
        v2 = *(float_u *)&g_14a210c6c;
        if (1.0f > v2) {
            sub_14095c760(v2);
        }
    }
    *(uint32_u *)&g_1498e6438 = 0;
    *(uint8_t *)&g_147f563af = 0;
    return;
}

void sub_14095c700(void)
{
    *(uint32_u *)&g_14a4a7d20 = 0x3f800000;
    *(uint64_u *)&g_14a4a7d14 = 0x3f8000003f800000;
    return;
}
