#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932690.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_141fb2b30.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141932690(struct s_141932690_0 *a1, void *a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if ((a1->f0x18dc_8 & 0xfe) != 2) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 1797;
        v4 = 0xfc0396a9;
    } else {
        if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f89_8) == 0) {
            return sub_141932720(a1, a2, a3);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 1798;
        v4 = 0xb85ac189;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_141932720(struct s_141932720_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141932720_32 *v1, *v6, *v7, *v8, *v9;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    v1 = (struct s_141932720_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3809;
    } else {
        if ((uint8_t)(a1->f0x18dc_8 - 1) > 2) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v3 = 1;
            v4 = 3810;
            v5 = 0xc22204d1;
            sub_1457d1ec0(v2, v3, v4, v5);
            return 0;
        }
        if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f89_8) != 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v3 = 1;
            v4 = 3811;
            v5 = 0xb85ac189;
            sub_1457d1ec0(v2, v3, v4, v5);
            return 0;
        }
        if (v1->f0x1c_32 != 0) {
            v6 = (struct s_141932720_32 *)a1->f0x10_64;
            if (v6 == NULL) {
                a1->f0x10_64 = (uint64_t)v1;
                a1->f0x8_64 = (uint64_t)v1;
            } else {
                v6->f0x98_64 = (uint64_t)v1;
                v1->f0xa0_64 = a1->f0x10_64;
                a1->f0x10_64 = (uint64_t)v1;
                if (a1->f0x8_64 == 0) {
                    a1->f0x8_64 = (uint64_t)v1;
                }
            }
            a1->f0x18_64 = a1->f0x18_64 + 1;
            v1 = (struct s_141932720_32 *)sub_141191500(a1);
            a1->f0x0_64 = (uint64_t)v1;
            if (v1 == NULL) {
                sub_1402675a0(&g_146cb4798, 4, __noarg, 3818, 0xed830047, 0);
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v3 = 1;
                v4 = 3818;
                v5 = 0x5a53b5ee;
                sub_1457d1ec0(v2, v3, v4, v5);
                return 0;
            }
        }
        sub_141fb2b30(v1, a2, a3);
        v7 = (struct s_141932720_32 *)a1->f0x0_64;
        v8 = (struct s_141932720_32 *)a1->f0x10_64;
        if (v8 == NULL) {
            a1->f0x10_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v7;
        } else {
            v8->f0x98_64 = (uint64_t)v7;
            v7->f0xa0_64 = a1->f0x10_64;
            a1->f0x10_64 = (uint64_t)v7;
            if (a1->f0x8_64 == 0) {
                a1->f0x8_64 = (uint64_t)v7;
            }
        }
        a1->f0x18_64 = a1->f0x18_64 + 1;
        v9 = (struct s_141932720_32 *)sub_141191500(a1);
        a1->f0x0_64 = (uint64_t)v9;
        if (v9 != NULL) {
            return 1;
        }
        sub_1402675a0(&g_146cb4798, 4, __noarg, 3829, 0xed830047, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3829;
    }
    v5 = 0x5a53b5ee;
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}
