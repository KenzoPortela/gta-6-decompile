#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143395be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405ab30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_143395be0(struct s_143395be0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33;
    struct s_143395be0_33 *v5;
    void *v6;
    struct s_143395be0_34 *v7;
    uint32_t v8, v21;
    float v10, v24, v25;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint8_t local_b8[76];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = (struct s_143395be0_33 *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = (struct s_143395be0_34 *)sub_14405aa30(*(uint32_u *)(a1->f0x10_64 + 32));
    if (v7 != NULL) {
        v8 = v7->f0x0_32;
        if (v8 != 0) {
            local_118 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_118, local_d8);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v9);
            v10 = v7->f0x4_f32;
            if (!(as_f32((uint32_t)v9) > v10 * v10)) {
                local_130 = 0;
                local_e8 = v3;
                sub_14534fd20(&local_e8, &local_130);
                v11 = *(uint32_u *)&g_1492e1a48;
                v12 = *(uint32_u *)&g_1492e1a44;
                v13 = local_130;
                local_108 = v3;
                v14 = *(uint32_u *)&g_1492e1a4c;
                v15 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
                v16 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 1, 6, 4), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v2, v_fmul32x4(v1, v_shuffle32x4(v11, v11, 0, 0, 0, 0)))), 0, 0, 1, 6, 3);
                v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                local_f8 = u128(0x3f800000, 0x0);
                local_128 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15), 0x3f80000000000000);
                sub_1410ccec0(local_b8, &local_108, &local_128, &local_f8);
                v21 = v5->f0xa0_32;
                v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                v26 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32), v7->f0x8_32, v7->f0xc_32);
                v27 = v_fsub32x4(*(uint128_t *)(v6 + 80), *(uint128_u *)(v6 + 144));
                local_c8 = v8;
                *(uint32_u *)&local_b8[64] = v21;
                *(uint32_u *)&local_b8[68] = v26;
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
                v33 = v_shuffle64x2(v32, v32, 1, 2);
                *(float_u *)&local_b8[72] = f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33));
                sub_1433965e0(&local_c8);
            }
        }
    }
    return;
}

void sub_143395e70(struct s_143395e70_0 *a1)
{
    uint128_t v1, v2, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v28, v29, v30, v31;
    void *v3, *v4;
    struct s_143395e70_33 *v5;
    uint32_t v6;
    float v8;
    struct s_143395e70_34 *v25;
    uint64_t v26;
    v256_t v27;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[20];
    uint8_t local_148[88];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a1->f0x8_64;
    v5 = (struct s_143395e70_33 *)sub_14405aab0(*(uint32_u *)(a1->f0x10_64 + 36));
    if (v5 != NULL) {
        v6 = v5->f0x0_32;
        if (v6 != 0) {
            local_1a8 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_1a8, local_178);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_178, 0,   &v7);
            v8 = v5->f0x4_f32;
            if (!(as_f32((uint32_t)v7) > v8 * v8)) {
                v9 = *(uint32_u *)&g_1492e1a48;
                v10 = *(uint32_u *)&g_1492e1a44;
                v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2, v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1));
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
                v17 = *(uint128_t *)(v4 + 80);
                v18 = *(uint128_t *)(v4 + 144);
                local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v16, v11), 0x3f80000000000000);
                v19 = v_fsub32x4(v17, v18);
                local_198 = v18;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                local_1b8 = v24;
                sub_1454f4db0(local_a8, &local_198, &local_1b8, &local_188);
                v25 = *(ptr_u *)&g_14abbe2e8;
                v26 = v25->f0x0_64 + (*(uint32_u *)v4 & 0x1ffff) * v25->f0x8_32;
                v27 = *(v256_u *)(v26 + 64);
                *(v256_u *)&local_e8[16] = *(v256_u *)(v26 + 80);
                *(v256_u *)local_e8 = v27;
                v28 = *(uint128_t *)(v26 + 112);
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                sub_14095b370(local_148, local_e8, local_a8);
                v30 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)), 0, 32), v5->f0x8_32, v5->f0xc_32);
                v31 = v_shuffle64x2(v24, v24, 1, 2);
                *(uint32_u *)local_168 = v6;
                *(uint64_u *)&local_168[8] = v26;
                *(uint32_u *)&local_168[16] = 0xffffffff;
                *(uint128_t *)&local_148[64] = v11;
                *(uint32_u *)&local_148[80] = v30;
                *(float_u *)&local_148[84] = f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31));
                sub_143396550(local_168);
            }
        }
    }
    return;
}

void sub_1433960f0(struct s_1433960f0_0 *a1)
{
    uint128_t v1, v2, v3, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v27, v28, v29, v33,
        v35, v36, v37, v38, v40, v41;
    struct s_1433960f0_33 *v4;
    void *v5;
    uint64_t v6;
    struct s_1433960f0_34 *v7;
    uint32_t v8, v21, v24, v25, v26, v42;
    float v10, v30, v31;
    struct s_144e40a00_0 *v23;
    uint8_t v32;
    struct s_1433960f0_35 *v34;
    v256_t v39, v43;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_108[112];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = (struct s_1433960f0_33 *)a1->f0x0_64;
    v5 = (void *)a1->f0x8_64;
    v6 = (int32_t)a1->f0x60_32;
    v7 = (struct s_1433960f0_34 *)sub_14405ab30(*(uint32_u *)(a1->f0x10_64 + 28));
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x0_32;
    if (v8 == 0) {
        return;
    }
    local_1a8 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_1a8, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v9);
    v10 = v7->f0x4_f32;
    if (as_f32((uint32_t)v9) > v10 * v10) {
        return;
    }
    local_1c0 = 0;
    local_168 = v3;
    sub_14534fd20(&local_168, &local_1c0);
    v11 = *(uint32_u *)&g_1492e1a48;
    v12 = *(uint32_u *)&g_1492e1a44;
    v13 = local_1c0;
    local_188 = v3;
    v14 = *(uint32_u *)&g_1492e1a4c;
    v15 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 1, 6, 4), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v2, v_fmul32x4(v1, v_shuffle32x4(v11, v11, 0, 0, 0, 0)))), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    local_178 = u128(0x3f800000, 0x0);
    local_1b8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v20, v15), 0x3f80000000000000);
    sub_1410ccec0(local_148, &local_188, &local_1b8, &local_178);
    v21 = v4->f0xa0_32;
    v22 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)), 0, 32), v7->f0x8_32, v7->f0xc_32);
    v23 = (struct s_144e40a00_0 *)sub_144db7a10(v4->f0x9c_32);
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v25 = v7->f0x10_32;
        v26 = v7->f0x14_32;
        sub_144e40a00(v23, &local_198);
        v27 = local_198;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v24 = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32), v25, v26);
    }
    v32 = v4->f0x30_8;
    v33 = v_fsub32x4(*(uint128_t *)(v5 + 80), *(uint128_u *)(v5 + 144));
    v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = *(v256_u *)&local_148[32];
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33);
    v41 = v_shuffle64x2(v40, v40, 1, 2);
    v42 = (uint32_t)(((uint64_t)v4 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
    v43 = *(v256_u *)local_148;
    *(uint32_u *)local_108 = (((uint32_t)v32 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_108[4] = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = v6 + 239;
    *(uint32_u *)&local_108[24] = v8;
    *(v256_u *)&local_108[32] = v43;
    *(v256_u *)&local_108[64] = v39;
    *(uint32_u *)&local_108[96] = v21;
    *(uint32_u *)&local_108[100] = v22;
    *(uint32_u *)&local_108[104] = v24;
    *(float_u *)&local_108[108] = f32_max_x86(as_f32((uint32_t)(v41 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v41));
    ((void (*)(FD_ANYARGS))sub_143396480)(local_108, __noarg, __noarg);
    return;
}

void sub_143396480(struct s_143396480_0 *a1)
{
    uint64_t v1;
    struct s_143396480_32 *v2;
    uint32_t v3;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[24];

    local_39 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143396480_32 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e911f0(v2, local_38, (void *)a1 + 32);
        sub_144e90390(v2, 0x30295402, a1->f0x64_32);
        sub_144e90390(v2, 0xf1dc4178, a1->f0x68_32);
        sub_144e90390(v2, 0xf3805b5, a1->f0x6c_32);
        v3 = a1->f0x60_32;
        sub_1452303e0(v2, v3);
        v2->f0x400_8 = 1;
        v2->f0x424_32 = v3;
        if (local_39 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_143396550(struct s_143396550_0 *a1)
{
    struct s_140b6c9d0_0 *v1;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    *(uint128_t *)((void *)v1 + 720) = *(uint128_t *)((void *)a1 + 96);
    sub_144e90390(v1, 0x30295402, a1->f0x70_32);
    sub_144e90390(v1, 0xf3805b5, a1->f0x74_32);
    sub_140b6c9d0(v1); return;
}

void sub_1433965e0(struct s_1433965e0_0 *a1)
{
    struct s_1433965e0_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    v1 = (struct s_1433965e0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 16);
    v2 = a1->f0x50_32;
    sub_1452303e0(v1, v2);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v2;
    sub_144e90390(v1, 0x30295402, a1->f0x54_32);
    sub_144e90390(v1, 0xf3805b5, a1->f0x58_32);
    sub_140b6c9d0(v1); return;
}
