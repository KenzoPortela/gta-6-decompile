#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"

int8_t sub_14080b820(void)
{
    sub_14080b830();
    return 1;
}

void sub_14080b830(void)
{
    sub_14080b840(); return;
}

void sub_14080b840(void)
{
    sub_14080b870();
    sub_14080b960();
    sub_14080b860(); return;
}

void sub_14080b860(void)
{
    *(uint32_u *)&g_149f36100 = *(uint32_u *)&g_149f36100 + 1;
    sub_14080b8a0(); return;
}

void sub_14080b870(void)
{
    int32_t v1;

    *(uint32_u *)&g_14788fb48 = 0;
    v1 = *(uint32_u *)&g_149f160c4;
    if (v1 >= 1) {
        *(uint32_u *)&g_14788fb48 = *(uint32_u *)(*(uint64_u *)&g_149f160c8 + (uint64_t)(uint32_t)(v1 - 1) * 24 + 12);
    }
    return;
}

void sub_14080b8a0(void)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4;

    (void)(atomic_xchg32((uint64_t)&g_149f160c4, 0));
    if (__builtin_expect(!!(*(uint32_u *)&g_149f160d4 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144fefc30(*(uint64_u *)&g_149f160d8 + v1);
            v3 = *(uint32_u *)&g_149f160d4;
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < v3);
        v4 = *(ptr_u *)&g_149f160d8;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 2;
            for (;;) {
                sub_144fefc30(v4);
                v4 = v4 + 4;
                v6 = v5 - 4;
                if (v5 == 4) break;
                v5 = v6;
            }
            v4 = *(ptr_u *)&g_149f160d8;
        }
    } else {
        v4 = *(ptr_u *)&g_149f160d8;
    }
    *(uint32_u *)&g_149f160d4 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149f160d8 = 0;
    *(uint32_u *)&g_149f160d0 = 0;
    return;
}

void sub_14080b960(void)
{
    struct s_144eb9ab0_0 *v1;
    uint32_t v2, v11;
    struct s_14080b960_32 *v3;
    uint128_t v4;
    struct s_14080b960_33 *v5;
    struct s_14080b960_34 *v6;
    struct s_14080b960_35 *v7;
    uint64_t v8, v10;
    struct s_14080b960_36 *v9;
    struct s_14080b960_37 *v12;
    uint128_t local_28;

    sub_1406edb80(&local_28);
    v1 = (struct s_144eb9ab0_0 *)sub_145073c10();
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else if ((uint8_t)sub_144eb9ab0(v1) != 0) {
        if ((uint8_t)sub_14520a510(v1) == 0) {
            v2 = 0x3f800000;
        } else {
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_1498d7834 <= *(float_u *)&g_1498d7810), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    } else {
        v2 = 0x3f800000;
    }
    v3 = *(ptr_u *)&g_14a02cf00;
    v4 = *(uint32_u *)&g_149f36120;
    *(uint128_t *)&g_149f36130 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_28, *(uint128_u *)((void *)v3 + 1920));
    *(uint128_t *)&g_149f36140 = v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 1936));
    v5 = (struct s_14080b960_33 *)sub_144e3bfa0(v3->f0x768_64);
    v6 = *(ptr_u *)&g_14a94d9f0;
    *(uint32_u *)&g_149f36150 = v5->f0x6d8_32;
    *(uint64_u *)&g_149f36128 = 0xffffffffffffffff;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_14080b960_35 *)v6->f0x878_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0xc8_64;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)&g_149e58198;
    v10 = v9->f0x0_64;
    if (v10 <= v8) {
        v11 = v9->f0x8_32;
        if (v9->f0xc_32 * v11 + v10 > v8) {
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)((uint32_t)((v8 - v10) / v11) & 0x1ffff) << 2)) & v9->f0x30_32) == 0) {
                v12 = *(ptr_u *)&g_149e576c8;
                *(uint32_u *)&g_149f36128 = ((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32;
                *(uint32_u *)&g_149f3612c = v6->f0x898_32;
            }
        }
    }
    return;
}
