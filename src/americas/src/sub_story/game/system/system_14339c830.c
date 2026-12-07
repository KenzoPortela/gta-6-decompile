#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14339c830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339c830(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    float v2;
    struct s_140b6c9d0_0 *v3;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (*(uint32_u *)&g_1499a63d4 == 0) {
        return;
    }
    if (!(*(float_u *)&g_1499a63f0 > as_f32((uint32_t)a3))) {
        local_78 = *(uint128_t *)a1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_78, 0,   &v1);
        v2 = *(float_u *)&g_1499a63ec;
        if (!(as_f32((uint32_t)v1) > v2 * v2)) {
            v3 = (struct s_140b6c9d0_0 *)sub_14108d5b0(*(uint32_u *)&g_1499a63d4, 0);
            if (v3 != NULL) {
                v4 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                local_88 = u128(0x3f800000, 0x0);
                local_98 = *(uint128_t *)a1;
                local_b8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
                sub_1410ccec0(local_68, &local_98, &local_b8, &local_88);
                sub_144e911f0(v3, local_a8, local_68);
                sub_144e90390(v3, 0xf997622b, sub_144e8f130(a3, *(uint32_u *)&g_1499a63f4, *(uint32_u *)&g_1499a63f8));
                sub_140b6c9d0(v3);
            }
        }
    }
    return;
}

void sub_14339c9a0(struct s_14339c9a0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v9, v10, v11, v12, v13;
    float v2;
    struct s_14339c9a0_33 *v3;
    uint8_t v4;
    struct s_14339c9a0_34 *v5;
    uint64_t v6;
    uint32_t v7;
    struct s_140b6c9d0_0 *v8;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[24];
    uint8_t local_78[64];

    if (a1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1499a63d8 == 0) {
        return;
    }
    if (*(float_u *)&g_1499a6400 > as_f32((uint32_t)a4)) {
        return;
    }
    local_a8 = *(uint128_t *)a2;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v1);
    v2 = *(float_u *)&g_1499a63fc;
    if (!(as_f32((uint32_t)v1) > v2 * v2)) {
        v3 = *(ptr_u *)(a1->f0xb0_64 + 72);
        v4 = v3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = *(uint32_u *)&g_1499a63d8;
        v7 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_90 = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_90[4] = 0;
        *(ptr_u *)&local_90[8] = a1;
        *(uint64_u *)&local_90[16] = 0;
        v8 = (struct s_140b6c9d0_0 *)sub_140058310(local_90, v6, &local_e9, 0, 0, 0);
        if (v8 != NULL) {
            v9 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            local_b8 = u128(0x3f800000, 0x0);
            local_c8 = *(uint128_t *)a2;
            local_e8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
            sub_1410ccec0(local_78, &local_c8, &local_e8, &local_b8);
            sub_144e911f0(v8, local_d8, local_78);
            sub_144e90390(v8, 0xf997622b, sub_144e8f130(a4, *(uint32_u *)&g_1499a6404, *(uint32_u *)&g_1499a6408));
            if (local_e9 == 1) {
                sub_140b6c9d0(v8);
            }
        }
    }
    return;
}
