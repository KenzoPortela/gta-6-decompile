#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"

void sub_144faf080(struct s_144faf080_0 *a1, void *a2, uint8_t a3)
{
    struct s_144faf080_32 *v1;
    struct s_144faf080_33 *v2;
    uint8_t v3;
    struct s_144e40a00_0 *v4;
    uint32_t local_1c;

    v1 = (struct s_144faf080_32 *)a1->f0x38_64;
    if (v1 != NULL && v1->f0x10_32 != 0 && v1->f0x156_8 == 2) {
        v2 = (struct s_144faf080_33 *)sub_144faf160(a1->f0x9c_32);
        if (v2 != NULL && (v2->f0xb4_8 != 0 || v2->f0xb0_8 == 1)) {
            sub_144faf1d0(v2, a2); return;
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v3, a1->f0x9c_32, &local_1c) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_1c << 4));
            return;
        }
    } else {
        v4 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
        if (v4 != NULL) {
            sub_144e40a00(v4, a2); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void *sub_144faf160(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf40d + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144faf1d0(struct s_144faf1d0_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v2, v3;
    uint128_t local_68;
    uint8_t local_58[32];

    if (__builtin_expect(!!(a1->f0xb4_8 != 1), 1)) {
        if (a1->f0xb0_8 != 1) {
            v1 = 0;
            *(uint128_t *)a2 = v1;
            return;
        }
        v2 = a1->f0x40_f32;
        v3 = as_f32(as_u32(v2) ^ 0x80000000);
        if (__builtin_expect(!!(!(v3 > v2)), 0)) {
            v3 = v2;
        }
        if (v3 > 0.0f) {
            v4 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144faf320(a1, local_58);
            v5 = *(uint128_t *)&local_58[16];
            local_68 = v_sub16x8(v5, v4);
            v6 = v_shuffle32x4(v_fsub32x4(v5, v4), local_68, 0, 1, 2, 7);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v1 = v_fmul32x4(v_fmul32x4(v8, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
                *(uint128_t *)a2 = v1;
                return;
            }
            *(uint128_t *)a2 = 0;
            return;
        }
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 144);
    return;
}
