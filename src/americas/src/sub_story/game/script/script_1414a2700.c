#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a2700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/camera/camera_14013e510.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29910.h"
#include "americas/src/sub_story/game/audio/audio_1413acdc0.h"
#include "americas/src/sub_story/game/network/network_1416361b0.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/peds/peds_1416fe190.h"
#include "americas/src/sub_story/game/renderer/renderer_141758240.h"
#include "americas/src/sub_story/game/stats/stats_141ab4bf0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68c20.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_1414a2700(void)
{
    int32_t v1;
    int64_t v2;
    struct s_1414a2700_32 *v3;
    uint16_t v4;
    void *v5;

    v1 = *(uint32_u *)&g_14a15abf4 - 1;
    if (v1 < 0) {
        *(uint32_u *)&g_14a15abf4 = 0;
        return;
    }
    v2 = (uint32_t)v1;
    v3 = *(ptr_u *)&g_14a04ec10;
    for (;;) {
        v4 = *(uint16_u *)(g_14a15abf8 + (v2 << 1));
        if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0) goto continue_b5;
        v5 = (void *)v3->f0x0_64;
        if (v5 != NULL) {
            sub_1414a2770(v5 + v4 * v3->f0x8_32);
            v3 = *(ptr_u *)&g_14a04ec10;
        }
    continue_b5:
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_14a15abf4 = 0;
    return;
}

__regs_t sub_1414a2770(struct s_1414a2770_0 *a1)
{
    uint128_t xmm0;
    struct s_1414a2770_32 *rax;
    uint64_t v1, v13, v19;
    uint32_t v2, v4, v6, v7, v9, v11, v15;
    struct s_1414a2770_34 *v3;
    struct s_1414a2770_35 *v5;
    void *v8;
    struct s_1414a2770_36 *v10;
    struct s_1414a2770_38 *v12;
    struct s_1416fe190_0 *v14;
    struct s_1414a2770_39 *v16;
    struct s_1414a2770_40 *v17;
    uint16_t v18, v20;
    uint32_t local_2c;

    if (a1->f0xc98_32 != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_1414a2770_32 *)sub_1452b6800(a1->f0xc58_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = sub_1408a1820(rax->f0x9c_32) + 17;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    v2 = rax->f0x9c_32;
    v3 = (struct s_1414a2770_34 *)sub_144faf160(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0xd2_8 = v3->f0xd2_8 & 0xfb;
        v4 = rax->f0x9c_32;
    }
    v5 = (struct s_1414a2770_35 *)sub_14079e3b0(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x40) != 0) {
            v5->f0x10_32 = v6 & 0xffffffbf;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)((void *)v5 + 24, 6);
            }
        }
    }
    v7 = rax->f0x9c_32;
    v8 = (void *)sub_144eb3550(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_14505a930(v8, 3, 0);
        v9 = rax->f0x9c_32;
    }
    v10 = (struct s_1414a2770_36 *)sub_144e4f2a0(v9);
    if (v10 != NULL) {
        sub_14532f100(&local_2c, v10);
        v11 = local_2c;
        sub_1452b6580(&local_2c, a1);
        sub_141ab4ea0(*(uint32_u *)(v10->f0x20_64 + 92), local_2c, v11);
        v12 = (struct s_1414a2770_38 *)sub_144faf160(v10->f0x9c_32);
        if (v12 != NULL) {
            v12->f0xd2_8 = v12->f0xd2_8 & 0xfb;
        }
        v13 = sub_144eb4210(rax->f0x9c_32);
        if (v13 != 0) {
            sub_1416361b0(v13);
        }
        v14 = (struct s_1416fe190_0 *)sub_1408a1820(v10->f0x9c_32);
        if (v14 != NULL) {
            sub_1416fe190(v14, 15);
            sub_141ab4eb0(v14);
        }
        sub_141ab4bf0(a1, v10, 0, 1);
    }
    sub_141ab4bf0(a1, rax, 0, 1);
    sub_1452b6580(&local_2c, a1);
    v15 = local_2c;
    sub_14532f100(&local_2c, rax);
    sub_141758240(a1, v15, local_2c);
    if ((rax->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_1413acdc0(rax, 0xfffcffff);
    }
    sub_140d29910(a1, 2);
    v16 = (struct s_1414a2770_39 *)rax->f0x20_64;
    if (v16 != NULL) {
        v17 = (struct s_1414a2770_40 *)v16->f0xf8_64;
        if (v17 != NULL) {
            v18 = atomic_add16((uint64_t)&v17->f0x8d8_16, 0xffff);
            v19 = v16->f0xf8_64 + 2266;
            v20 = atomic_add16(v19, 0xffff);
            sub_143774b40(v16, a1);
        }
    }
    sub_144a68c20(a1);
    return __tailcall(sub_14043b750(a1->f0xc38_64, 1));
}
