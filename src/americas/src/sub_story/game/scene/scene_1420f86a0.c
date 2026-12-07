#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f86a0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

__regs_t sub_1420f86a0(struct s_1420f86a0_0 *a1)
{
    uint64_t v1, v2, v6, v15, v27, v30;
    uint32_t v3, v5, v11, v14;
    struct s_1420f86a0_32 *v4;
    void *v7, *v28, *v29;
    float v8, v12, v13;
    uint128_t v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1420f86a0_34 *v10;
    struct s_144da31b0_0 *v26;

    if (!(a1->f0xabc_f32 > 0.0f)) {
        v1 = 0xffffffff;
        v2 = 0xffffffff00000000;
        v3 = 0;
    } else if (!(a1->f0xa74_f32 > 0.2f)) {
        v1 = 0xffffffff;
        v2 = 0xffffffff00000000;
        v3 = 0;
    } else {
        v4 = (struct s_1420f86a0_32 *)a1->f0xa40_64;
        if (v4 == NULL) {
            v1 = 0xffffffff;
            v2 = 0xffffffff00000000;
            v3 = 0;
        } else {
            v5 = (uint32_t)sub_144e66270(v4->f0x34_32);
            if (v5 != 0xe38fcf16) {
                if (v5 == 0) {
                    v1 = 0xffffffff;
                    v2 = 0xffffffff00000000;
                    v3 = 0;
                } else {
                    v6 = v4->f0x34_64;
                    v1 = (uint32_t)v6;
                    v2 = v6 & 0xffffffff00000000;
                    v3 = 0x3f800000;
                }
            } else {
                v1 = 0xffffffff;
                v2 = 0xffffffff00000000;
                v3 = 0;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_1451e3290)(a1->f0x8_64, 12, (void *)a1 + 1696, v1 | v2, a1, 100, 0xffffffff, 100, v3,   &v7);
    v8 = a1->f0x6e0_f32;
    if (!(v8 > 0.0f)) {
        return __regs(  (uint64_t)v7,   (uint128_t)as_u32(v8));
    }
    v7 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144da3240)(*(uint64_u *)(a1->f0x8_64 + 64),   &v9);
    v10 = *(ptr_u *)(a1->f0x8_64 + 64);
    if ((v10->f0x680_8 & 8) == 0) {
        v11 = 500;
    } else {
        v12 = v10->f0x5f0_f32;
        v13 = f32_fma(v12 * v12, 0.00043956045f, -0.0989011f);
        v9 = ~insert128(0x39e674ce, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13) * 500.0f), 0, 32);
        v11 = f32_to_i64_trunc(as_f32((uint32_t)v9));
    }
    v14 = a1->f0x6a4_32;
    if (v14 == 0) {
        return __regs(  (uint64_t)v7,   v9);
    }
    v15 = v10->f0x174_64;
    v16 = v_shuffle32x4(insert128((uint128_t)v10->f0x170_32, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = *(uint128_t *)(v7 + 80);
    v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v21), v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = (struct s_144da31b0_0 *)a1->f0x6a8_64;
    v9 = insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v24))), 0, 32);
    v27 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
    for (;;) {
        v7 = (void *)sub_144da31b0(v26);
        if (v7 != NULL) {
            sub_145021a20(*(uint16_u *)(v7 + 212) * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)*(uint8_t *)(v7 + 126) * 0x8ad0 + 0x8ac0), v11);
            v28 = (void *)sub_144da31b0(v26);
            v29 = *(ptr_u *)v28;
            v7 = (void *)VTCALL(v29, 3)(v28, 0x8d5cdab8, v29,   &v9);
        }
        v26 = (void *)v26 + 24;
        v30 = v27 - 24;
        if (v27 == 24) break;
        v27 = v30;
    }
    return __regs(  (uint64_t)v7,   v9);
}
