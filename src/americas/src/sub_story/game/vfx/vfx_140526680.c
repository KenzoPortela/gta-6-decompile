#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_140526680(void)
{
    if ((uint8_t)sub_1405266c0() != 0) {
        return 1;
    }
    return sub_1405266a0();
}

int8_t sub_1405266a0(void)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint32_u *)&g_147c31850 != 1) {
        v1 = 0;
    } else {
        v2 = sub_140526700();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_1405266c0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(int32_u *)&g_147c31938 > 0) {
        v1 = sub_144dc06c0(*(uint32_u *)&g_147c3195c);
        v2 = (*(uint64_u *)&g_14ab56e38 != 0) & ((uint32_t)v1 >= *(uint32_u *)&g_14a94ae5c);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140526700(void)
{
    uint64_t v1;

    v1 = sub_144dc06c0(*(uint32_u *)&g_147c31948);
    return (uint32_t)v1 < *(uint32_u *)&g_14a94ae50;
}
