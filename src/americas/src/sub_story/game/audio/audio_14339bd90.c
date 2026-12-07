#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_14339bd90(struct s_14339bd90_0 *a1)
{
    struct s_14339bd90_32 *v1;
    uint32_t v2, v18, v19, v21, v22;
    float v3, v4, v5, v13, v14;
    struct s_14339bd90_33 *v6;
    struct s_14339bd90_34 *v7;
    uint64_t v8;
    struct s_14339bd90_35 *v9;
    uint128_t v10, v11, v12, v15, v16, v17, v20;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_88[76];

    v1 = (struct s_14339bd90_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (sub_144dd11e0(v2) == 0) {
        return;
    }
    v3 = *(float_u *)&g_1499a6388;
    v4 = a1->f0x30_f32;
    if (v3 * v3 > v4 || (v5 = *(float_u *)&g_1499a638c, v4 > v5 * v5)) {
        return;
    }
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        v6 = (struct s_14339bd90_33 *)sub_144de6230(v2);
        if (v6 != NULL && v6->f0x30_8 == 3) {
            return;
        }
    }
    v7 = (struct s_14339bd90_34 *)v1->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x60_64;
    }
    v9 = (struct s_14339bd90_35 *)sub_140233a50(v8);
    if (v9 != NULL) {
        if (as_f32((uint32_t)((uint128_t)v9->f0xcc_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) {
            return;
        }
    }
    v10 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 16), 4, 5, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    if (1.1920929e-7f > as_f32((uint32_t)v15)) {
        v10 = 0x3f800000;
    }
    v16 = (uint128_t)a1->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(*(float_u *)&g_1499a6390 > as_f32((uint32_t)v16))) {
        if (!(*(float_u *)&g_1499a62d8 > a1->f0x34_f32)) {
            if (*(uint32_u *)&g_1499a6384 != 0) {
                v17 = *(uint128_t *)((void *)a1 + 32);
                local_b8 = u128(0x3f800000, 0x0);
                local_c8 = v17;
                local_d8 = v10;
                sub_1410ccec0(local_88, &local_c8, &local_d8, &local_b8);
                v18 = *(uint32_u *)&g_1499a6394;
                v19 = *(uint32_u *)&g_1499a6390;
                *(uint32_u *)local_a8 = *(uint32_u *)&g_1499a6384;
                *(ptr_u *)&local_a8[8] = v1;
                *(uint64_u *)&local_a8[16] = 0xffffffff00000002;
                v20 = sub_144e8f130(v16, v19, v18);
                v21 = *(uint32_u *)&g_1499a639c;
                v22 = *(uint32_u *)&g_1499a6398;
                *(uint32_u *)&local_88[68] = v20;
                *(uint32_u *)&local_88[72] = (uint32_t)sub_144e8f130(v15, v22, v21);
                *(uint32_u *)&local_88[64] = (uint32_t)sub_144e8f130(a1->f0x34_32, *(uint32_u *)&g_1499a62d4, *(uint32_u *)&g_1499a63a4);
                sub_14339bfe0(local_a8);
            }
        }
    }
    return;
}

void sub_14339bfe0(struct s_14339bfe0_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 32);
    sub_144e90390(v1, 0x82b6875e, a1->f0x64_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x68_32);
    sub_144e90390(v1, 0xc052dea7, a1->f0x60_32);
    sub_140b6c9d0(v1); return;
}

uint64_t sub_14339c060(struct s_14339c060_0 *a1)
{
    struct s_14339c060_33 *v1;
    uint128_t v2, v3, v9, v10, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32,
        v33, v34, v36, v38, v39, v40, v52;
    uint32_t v4, v11, v12, v14, v17, v18, v30, v37, v43, v44, v45, v50, v51, v53;
    struct s_14339c060_34 *v5;
    struct s_14339c060_35 *v6;
    struct s_14339c060_36 *v7;
    struct s_144e40a00_0 *v8;
    void *v29;
    v256_t v35, v48, v49;
    float v41, v42;
    uint8_t v46;
    struct s_14339c060_37 *v47;
    uint32_t local_1ec;
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[144];

    v1 = (struct s_14339c060_33 *)a1->f0x0_64;
    v2 = a1->f0x10_32;
    v3 = *(uint32_u *)(a1->f0x8_64 + 60);
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v4) != 0) {
        v5 = (struct s_14339c060_34 *)sub_144de6230(v4);
        if (v5 != NULL && v5->f0x30_8 == 3) {
            v6 = (struct s_14339c060_35 *)sub_144dd7540(v5->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_14339c060_36 *)v6->f0x898_64;
                if (((v7 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) == 0 && v7->f0xfa_8 != 9) {
                    return (uint64_t)v7;
                }
            }
        }
    }
    v8 = (struct s_144e40a00_0 *)sub_144dd11e0(v4);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        sub_144e40a00(v8, local_108);
        v10 = *(uint128_t *)local_108;
        sub_144fe4920(v8, local_108);
        v9 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_108, v10);
    }
    v11 = *(uint32_u *)&g_1499a63c0;
    v12 = *(uint32_u *)&g_1499a63bc;
    v13 = *(uint128_t *)((void *)a1 + 32);
    v14 = *(uint32_u *)&g_1499a63a8;
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1e8 = 0x3f800000;
    *(uint32_u *)&local_1e8[20] = 0x3f800000;
    *(uint32_u *)&local_1e8[40] = 0x3f800000;
    if (a1->f0x30_8 == 0) {
        if (a1->f0x31_8 == 0) {
            v15 = sub_144e8f130(v3, v12, v11);
            v16 = *(uint128_t *)((void *)v1 + 112);
            v17 = v14;
            goto L_b16;
        }
        v18 = *(uint32_u *)&g_1499a63ac;
        v17 = v18 != 0 ? v18 : v14;
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_108);
        v19 = *(uint32_u *)&local_108[16];
        v16 = *(uint128_t *)((void *)v1 + 112);
        v20 = *(uint32_u *)&local_108[20];
        v21 = *(uint32_u *)&local_108[24];
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v16)));
        v24 = v_shuffle32x4(v23, v16, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v24));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    } else {
        v29 = (void *)v1 + 112;
        v16 = *(uint128_t *)v29;
        v30 = *(uint32_u *)&g_1499a63ac;
        v17 = v30 != 0 ? v30 : v14;
        local_158 = v16;
        sub_144dc3790(&local_158, local_108);
        v31 = v_fsub32x4(*(uint128_t *)local_108, v13);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f) {
            local_118 = 0x3f80000000000000;
            local_168 = v16;
            sub_144dc3790(&local_168, local_108);
            v34 = *(uint128_t *)local_108;
            local_128 = v13;
            local_178 = v_fsub32x4(v34, v13);
            sub_1454f4db0(local_1e8, &local_128, &local_178, &local_118);
            v35 = *(v256_u *)((void *)v1 + 64);
            *(v256_u *)&local_108[16] = *(v256_u *)((void *)v1 + 80);
            *(v256_u *)local_108 = v35;
            v16 = *(uint128_t *)v29;
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v16);
            sub_14095b370(local_1e8, local_108, local_1e8);
        }
    }
    v37 = *(uint32_u *)&g_1499a63c4;
    local_188 = v16;
    sub_144dc3790(&local_188, &local_138);
    v38 = v_fsub32x4(v13, local_138);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = as_f32(rsqrtss(as_u32(v41)));
    v15 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v41), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41), 0, 32), 0.0f, v37);
L_b16:
    local_1ec = 0;
    local_198 = v16;
    sub_144dc3790(&local_198, local_148);
    if ((uint8_t)sub_145362690(local_148, &local_1ec) == 0) {
        v43 = 0x3f800000;
    } else {
        v44 = *(uint32_u *)&g_1499a63cc;
        v45 = *(uint32_u *)&g_1499a63c8;
        local_1a8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_1a8, local_108);
        v43 = (uint32_t)sub_144e8f130(*(float_u *)&local_108[8] - as_f32(local_1ec), v45, v44);
    }
    v46 = v1->f0x30_8;
    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
    v48 = *(v256_u *)&local_1e8[32];
    v49 = *(v256_u *)local_1e8;
    v50 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_108 = (((uint32_t)v46 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_108[4] = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 92;
    *(uint32_u *)&local_108[24] = v17;
    *(ptr_u *)&local_108[32] = v1;
    *(uint64_u *)&local_108[40] = 0xffffffff00000002;
    *(v256_u *)&local_108[80] = v48;
    v51 = *(uint32_u *)&g_1499a63b4;
    *(v256_u *)&local_108[48] = v49;
    *(uint128_t *)&local_108[112] = v9;
    v52 = sub_144e8f130(v2, v51, 0.0f);
    v53 = *(uint32_u *)&g_1499a63b8;
    *(uint32_u *)&local_108[128] = v52;
    *(uint32_u *)&local_108[132] = (uint32_t)sub_144e8f130(v2, v53, 0.0f);
    *(uint32_u *)&local_108[136] = v15;
    *(uint32_u *)&local_108[140] = v43;
    v7 = (struct s_14339c060_36 *)sub_14339c5b0(local_108);
    return (uint64_t)v7;
}

uint64_t sub_14339c5b0(struct s_14339c5b0_0 *a1)
{
    uint64_t v1, v3;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x2c_32, 0, 0);
        *(uint128_t *)((void *)v2 + 720) = *(uint128_t *)((void *)a1 + 112);
        sub_140b6c670(v2, (void *)a1 + 48);
        sub_144e90390(v2, 0x7e909ec5, a1->f0x80_32);
        sub_144e90390(v2, 0x3485ca6f, a1->f0x84_32);
        sub_144e90390(v2, 0xc052dea7, a1->f0x88_32);
        v3 = sub_144e90390(v2, 0x45cfe2ae, a1->f0x8c_32);
        if (local_29 == 1) {
            return sub_140b6c9d0(v2);
        }
        v2 = (struct s_140b6c9d0_0 *)v3;
    }
    return (uint64_t)v2;
}
