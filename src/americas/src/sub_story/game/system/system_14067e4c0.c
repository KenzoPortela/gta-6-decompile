#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14067e4c0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51a0.h"
#include "americas/src/sub_story/game/network/network_145097540.h"

uint64_t sub_14067e4c0(void)
{
    uint64_t v1, v2, v3, v5;
    int64_t v4;

    v1 = sub_14067e510();
    v2 = v1 - sub_14067e520();
    v3 = sub_14067e530();
    v4 = v3 - sub_144fd51a0(7);
    v5 = ~(v4 >> 63) & v4;
    return v5 < v2 ? v5 : v2;
}

uint64_t sub_14067e510(void)
{
    return *(uint64_u *)&g_149c3e060;
}

uint64_t sub_14067e520(void)
{
    return *(uint64_u *)&g_1498d26d8;
}

uint64_t sub_14067e530(void)
{
    uint64_t v1, v2, v3;
    float v4, v5;

    v1 = sub_145097540(7);
    v2 = ((int8_t (*)(FD_ANYARGS))sub_140075140)(7);
    if ((uint8_t)v2 == 0) {
        return v1;
    }
    v3 = sub_14067e520();
    if ((int64_t)v3 < 0) {
        v4 = (float)(int64_t)(((uint32_t)v3 & 1) | (v3 >> 1));
        v5 = v4 + v4;
    } else {
        v5 = (float)(int64_t)v3;
    }
    if (0.9f > v5 / (float)(int64_t)sub_14067e510()) {
        v1 = v1 + 0x1000000;
    }
    return v1;
}
