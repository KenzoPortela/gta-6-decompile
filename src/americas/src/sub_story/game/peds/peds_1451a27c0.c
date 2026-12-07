#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a27c0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117ab0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4ff0.h"

int8_t sub_1451a27c0(uint32_t a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_1451a2810(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 3;
    } else {
        v3 = sub_1451a2840(a1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 2;
        } else {
            v4 = sub_1451a2880(a1);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                return sub_144fc4ff0();
            }
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_1451a2810(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint16_u *)&g_1484a5a06 > a1), 0)) {
        return 1;
    }
    if ((int32_t)a1 > 83) {
        return (uint32_t)*(uint16_u *)&g_1484a59fe + 84 > a1;
    }
    return 0;
}

uint64_t sub_1451a2840(uint32_t a1)
{
    uint16_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint16_u *)&g_1484a5a06;
    if (v1 <= (int32_t)a1) {
        v2 = v1 + *(uint16_u *)&g_1484a5a04;
        if (v2 > a1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = *(uint16_u *)&g_1484a59fe;
    if ((int32_t)((uint64_t)v3 + 84) <= (int32_t)a1) {
        v4 = (uint32_t)(uint16_t)(v3 + *(uint16_u *)&g_1484a59fc) + 84;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 > a1);
    }
    return 0;
}

uint64_t sub_1451a2880(uint32_t a1)
{
    uint16_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint16_u *)&g_1484a5a06 + *(uint16_u *)&g_1484a5a04;
    if (v1 <= (int32_t)a1) {
        v2 = v1 + *(uint16_u *)&g_1484a5a02;
        if (v2 > a1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = *(uint16_u *)&g_1484a59fe + *(uint16_u *)&g_1484a59fc;
    if (__builtin_expect(!!((int32_t)((uint32_t)v3 + 84) > (int32_t)a1), 0)) {
        return 0;
    }
    v4 = (uint32_t)(uint16_t)(v3 + *(uint16_u *)&g_1484a59fa) + 84;
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 > a1);
}
