#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef3f0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141aef3f0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    uint8_t v4;

    v1 = *(int8_t *)&g_14ab75f2c;
    v2 = (uint32_t)-((int32_t)(int8_t)(uint8_t)((v1 + (uint64_t)((uint32_t)(uint16_t)(v1 + 1) >> 15) + 1) >> 1) << 1);
    v3 = v1 + v2 + 1;
    *(uint8_t *)&g_14ab75f2d = v3;
    if (a2 != 0) {
        v4 = v3;
    } else {
        v4 = 255;
    }
    *(uint8_t *)&g_14ab75f2e = v4;
    *(uint64_u *)(g_14ab74ce0 + (int64_t)(int16_t)v3 * 4272) = a1;
    if ((uint16_t)v3 == 0) {
        v5 = 0;
    } else {
        v5 = 0x3f800000;
    }
    *(uint32_u *)&g_14ab75f1c = v5;
    sub_141aef470(); return;
}

void sub_141aef470(void)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_141aef470_34 *v4;
    uint32_t v7;
    struct s_141998d00_0 *v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab43f90 == 0), 1)) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab75f2d;
    if (v1 == -1) {
        return;
    }
    v2 = (int64_t)v1 * 4272;
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab75db0 == 0), 1)) {
        v3 = v2 + (uint64_t)g_14ab74ce0;
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v3 + 32)) != 0) {
            v4 = *(ptr_u *)v3;
            *(uint128_t *)local_28 = 0;
            sub_1414a5530(v4->f0x20_32, &g_14ab75db0, local_28, 0xffffffff);
            sub_1407b0760(local_28);
            v5 = *(uint64_u *)&local_28[8];
            if (v5 == 0) {
                return;
            }
            sub_144d9c130(v5);
            return;
        }
        if (*(uint64_u *)&g_14ab75db0 == 0) {
            return;
        }
    }
    v6 = v2 + (uint64_t)g_14ab74ce0;
    if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v6 + 32)) != 0) {
        sub_144dd3330(*(uint32_u *)(*(uint64_u *)v6 + 32), &local_2c);
        v7 = local_2c;
        v8 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v7, 3);
        sub_141bafcc0(*(uint64_u *)&g_14ab75db0, v8, 1); return;
    }
    sub_1414ea9b0(*(uint64_u *)&g_14ab75db0, 0);
    *(uint64_u *)&g_14ab75db0 = 0;
    return;
}
