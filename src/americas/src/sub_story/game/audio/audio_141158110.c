#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/scene/scene_140d19740.h"
#include "americas/src/sub_story/game/audio/audio_1411582e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

__regs_t sub_141158110(struct s_141158110_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2, v4, v5, v8, v9;
    int32_t v3, v7;
    struct s_141158110_33 *v6;
    uint8_t local_138[40];
    uint32_t local_110;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0xc0000) {
        return __regs(  v1,   xmm0);
    }
    v2 = sub_141158250(a1->f0x10_64, a1->f0x340_32);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_140d19740)(a1->f0x10_64, (uint8_t)((a1->f0x340_32 >> 10) & 1), 0,   &xmm0);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v2 = sub_144edb730(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)), 7);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v2 = 0;
        do {
            v5 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)(int32_t)v2 << 3) + 40) = v5;
                v2 = (uint32_t)v2 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        while ((uint32_t)v2 != 0) {
            v6 = *(ptr_u *)(local_138 + ((int64_t)(int32_t)v2 << 3) + 32);
            if ((v6->f0xd0_32 & 0x7ff) == 398) {
                if ((v6->f0x9fe_8 & 2) == 0) break;
                return __regs(  v2,   xmm0);
            }
            v7 = v6->f0x68_32;
            v2 = (uint32_t)v2 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)(int32_t)v2 << 3) + 40) = v9;
                    v2 = (uint32_t)v2 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
    local_110 = 0;
    sub_141312040(a1, &local_110, 0, 0);
    return __tailcall(sub_141189f40(a1, 4));
}

int8_t sub_141158250(struct s_141158260_0 *a1, uint32_t a2)
{
    return sub_141158260(a1, a2);
}

int8_t sub_141158260(struct s_141158260_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_144edb730_0 *v2;
    uint8_t v3;
    uint64_t v5, v8;
    struct s_144f02e30_0 *v6;
    struct s_141158260_32 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = 1;
        if (((uint8_t)a2 & 0x10) != 0) {
            return v3;
        }
        v4 = v1;
    } else {
        v5 = sub_144edb730(v2, 23);
        v3 = 1;
        if ((uint8_t)v5 != 0 || (a2 & 0x10) != 0) {
            return v3;
        }
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
    if (v6 != NULL) {
        v7 = (struct s_141158260_32 *)sub_144f02e30(v6, 0);
        if (v7 != NULL) {
            v8 = sub_1411582e0(v7->f0x12e0_8);
            if ((uint8_t)v8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
