#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fd0f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144e35360.h"
#include "americas/src/sub_story/game/system/system_144e35390.h"
#include "americas/src/sub_story/game/system/system_144e35520.h"
#include "americas/src/sub_story/game/camera/camera_1454a45b0.h"
#include "americas/src/sub_story/game/audio/audio_145505f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fd0f40(struct class_14646da30 *a1, struct s_144fd0f40_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3, v12;
    uint64_t v4, v8;
    uint128_t v5, v6, v7, v9, v10, v11;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fd1110(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    v1 = (void *)(uint64_t)a1->vt;
    v2 = a2->f0x0_32;
    v3 = a1->f0x124_8;
    v4 = *(uint64_u *)(v1 + 176);
    if (v4 != (uint64_t)sub_1454a45b0) {
        ((fn_t)v4)(a1, local_68);
        v1 = (void *)(uint64_t)a1->vt;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 80);
        v6 = *(uint128_t *)((void *)a1 + 96);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)local_68 = v_fmul32x4(v7, *(uint128_u *)((void *)a1 + 64));
        *(uint128_t *)&local_68[16] = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_68[32] = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_68[48] = *(uint128_t *)((void *)a1 + 112);
    }
    v8 = *(uint64_u *)(v1 + 184);
    if (v8 != (uint64_t)sub_145505f10) {
        ((fn_t)v8)(a1, local_a8);
    } else {
        v9 = *(uint128_t *)((void *)a1 + 144);
        v10 = *(uint128_t *)((void *)a1 + 160);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)local_a8 = v_fmul32x4(v11, *(uint128_u *)((void *)a1 + 128));
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_fmul32x4(v11, v9), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_a8[48] = *(uint128_t *)((void *)a1 + 176);
    }
    if (v2 == 60) {
        v12 = v3 >> 7;
    } else {
        v12 = 0;
    }
    sub_14011e390(a1, a1->f0x8_64, a2, a1->f0x140_8 & 1, local_68, local_a8, v12);
    return;
}

void sub_144fd1110(struct s_140004430_0 *a1)
{
    sub_144fd1120(a1); return;
}

void sub_144fd1120(struct s_140004430_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_144e35390(a1);
    v1 = *(uint64_u *)&g_1477ae2e8;
    sub_144e35360(v1, 1, v1);
    v2 = *(uint32_u *)&g_1477ae2f0;
    sub_144e35520(v2, v2, 1, 1); return;
}
