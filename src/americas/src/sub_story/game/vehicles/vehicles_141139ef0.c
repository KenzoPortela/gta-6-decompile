#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

void sub_141139ef0(struct s_141139ef0_0 *a1)
{
    uint8_t v1;
    struct s_141139ef0_32 *v2, *v10, *v21;
    uint32_t v3;
    struct s_141139ef0_33 *v4;
    struct s_141139ef0_34 *v5;
    uint64_t v6, v29, v30;
    uint128_t v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28;
    struct s_1451bc060_0 *v8;
    struct s_1410e18c0_0 *v31;
    v256_t v32, v33, v34;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[112];
    uint8_t local_108[112];

    v1 = (uint8_t)sub_14113a3e0(a1->f0x0_64);
    a1->f0x8_8 = v1;
    if (v1 == 0) {
        sub_14113a3d0(a1); return;
    }
    if ((uint8_t)sub_14113a4b0(a1) == 0) {
        sub_14113a3d0(a1); return;
    }
    v2 = (struct s_141139ef0_32 *)a1->f0x0_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_141139ef0_33 *)sub_144eb3640(v3);
    if (v4 != NULL) {
        if (v4->f0x3e14_f32 > 0.0f) {
            v5 = (struct s_141139ef0_34 *)sub_144fe39f0(v3);
            if (v5 != NULL) {
                v6 = sub_144eb7510(v5->f0x78_64, 513);
                if (v6 != 0) {
                    v7 = *(uint128_t *)(v6 + 528);
                    v8 = (struct s_1451bc060_0 *)sub_14522be80(v3);
                    v9 = *(uint128_t *)((void *)v2 + 112);
                    local_1f8 = v9;
                    sub_144dc3790(&local_1f8, local_178);
                    *(uint16_u *)&local_108[48] = 0;
                    *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_108[60] = 0;
                    *(uint8_t *)&local_108[32] = 0;
                    *(uint64_u *)&local_108[36] = 0x2300000000;
                    *(uint32_u *)&local_108[44] = 0;
                    *(uint16_u *)&local_108[33] = 0;
                    *(uint128_t *)&local_108[16] = 0;
                    *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
                    local_208 = v9;
                    sub_144dc3790(&local_208, local_108);
                    if ((uint8_t)sub_1451bc060(v8, local_108, 1) != 0) {
                        *(uint128_t *)local_178 = *(uint128_t *)&local_108[80];
                    }
                    v10 = (struct s_141139ef0_32 *)a1->f0x0_64;
                    VCALL(v10, 142)(v10, &local_188, 0);
                    v11 = *(uint128_t *)local_178;
                    v12 = v_fsub32x4(v7, v11);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), local_188);
                    local_218 = *(uint128_t *)(a1->f0x0_64 + 112);
                    sub_144dc3790(&local_218, &local_198);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(local_198, v11)), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fmuladd32x4(v17, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v11);
                    local_228 = v20;
                    sub_14113a610(a1, &local_228);
                    v21 = (struct s_141139ef0_32 *)a1->f0x0_64;
                    VCALL(v21, 142)(v21, &local_1a8, 0);
                    local_238 = *(uint128_t *)(a1->f0x0_64 + 112);
                    sub_144dc3790(&local_238, &local_1b8);
                    v22 = v_fsub32x4(v7, local_1b8);
                    v23 = local_1a8;
                    local_1c8 = v20;
                    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v22), v23);
                    v29 = (uint64_t)local_248;
                    v30 = (uint64_t)&local_1c8;
                    goto L_b10;
                }
            }
        }
    }
    v31 = (struct s_1410e18c0_0 *)sub_14522be80(v3);
    *(uint16_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_108[60] = 0;
    *(uint8_t *)&local_108[32] = 0;
    *(uint64_u *)&local_108[36] = 0x2300000000;
    *(uint32_u *)&local_108[44] = 0;
    *(uint16_u *)&local_108[33] = 0;
    *(uint128_t *)&local_108[16] = 0;
    *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
    local_258 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_258, local_108);
    if ((uint8_t)sub_1451bc060(v31, local_108, 1) == 0) {
        sub_14113a3d0(a1);
        return;
    }
    v32 = *(v256_u *)((void *)v31 + 5712);
    v33 = *(v256_u *)((void *)v31 + 5744);
    v34 = *(v256_u *)((void *)v31 + 5776);
    *(v256_u *)&local_178[80] = *(v256_u *)((void *)v31 + 5792);
    *(v256_u *)&local_178[64] = v34;
    *(v256_u *)&local_178[32] = v33;
    *(v256_u *)local_178 = v32;
    *(uint32_u *)&local_178[44] = a1->f0x54_32;
    if ((uint8_t)sub_1451bb950(v31, local_178) == 0) {
        sub_14113a3d0(a1);
        return;
    }
    if (a1->f0x24_32 == 0) {
        a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_1451ba810(v31, &local_1d8, local_178);
    local_268 = *(uint128_t *)&local_108[80];
    sub_14113a610(a1, &local_268);
    local_1e8 = *(uint128_t *)&local_108[80];
    v28 = local_1d8;
    v29 = (uint64_t)local_278;
    v30 = (uint64_t)&local_1e8;
L_b10:
    *(uint128_t *)v29 = v28;
    sub_14113a8a0(a1, v29, v30);
    return;
}

void sub_14113a3d0(struct s_14113a3d0_0 *a1)
{
    a1->f0x2c_32 = 0;
    a1->f0x24_32 = 0;
    return;
}

int8_t sub_14113a3e0(struct s_14113a3e0_0 *a1)
{
    uint32_t v1;
    struct s_14113a3e0_32 *v2;
    struct s_14113a3e0_33 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_14113a3e0_34 *v5;
    struct s_14113a3e0_35 *v6;
    struct s_14113a3e0_36 *v7;
    uint64_t v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14113a3e0_32 *)sub_144da0df0(v1);
    if (v2 == NULL) {
    L_14113a3ff:
        return 0;
    }
    if ((v2->f0x28_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_14113a3e0_33 *)sub_144fe39f0(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x78_64;
    if (sub_1451a56d0(v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451a56b0(v4, 475) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451a56b0(v4, 507) != 0) {
        return 0;
    }
    if (sub_144e24670(v1) == 0) {
        return 0;
    }
    v5 = (struct s_14113a3e0_34 *)sub_14522be80(v1);
    if (v5 == NULL || (int32_t)v5->f0x15f0_32 < 1) {
        return 0;
    }
    if ((uint8_t)sub_144fe33d0(v1) != 0) {
        v6 = (struct s_14113a3e0_35 *)sub_144eb3750(v1);
        if (v6 != NULL) {
            v7 = (struct s_14113a3e0_36 *)sub_144dd7540(v6->f0x9c_32);
            if (v7 != NULL && (int8_t)v7->f0x15_8 <= -1) goto L_14113a3ff;
        }
        v8 = sub_144eb36c0(v1, 0);
        return (uint8_t)v8 ^ 1;
    }
    return 0;
}

int8_t sub_14113a4b0(struct s_14113a4b0_0 *a1)
{
    struct s_14113a4b0_32 *v1;
    struct s_14113a4b0_33 *v2;
    uint128_t v3, v5, v8, v9, v16;
    float v4, v10, v11, v15;
    uint32_t v6, v7, v12;
    struct s_14113a4b0_34 *v13;
    struct s_14113a4b0_35 *v14;
    uint128_t local_568;
    uint8_t local_558[1312];

    v1 = (struct s_14113a4b0_32 *)a1->f0x0_64;
    v2 = (struct s_14113a4b0_33 *)sub_144db7a10(v1->f0x9c_32);
    sub_144ee9d60(local_558, v1);
    v3 = sub_1402ca230(local_558, 0);
    v4 = as_f32((uint32_t)sub_1402ca230(local_558, 1)) + as_f32((uint32_t)v3);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2->f0x8_64, 1,   &v5);
    v6 = *(uint32_u *)&g_14abbef40;
    if (v4 >= as_f32((uint32_t)v5) * 0.2f) {
        a1->f0x28_32 = v6;
        v7 = v6;
    } else {
        v7 = a1->f0x28_32;
    }
    if (v6 - v7 < 1500) {
        return 0;
    }
    sub_144e40a00(v2, &local_568);
    v8 = local_568;
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    if (a1->f0x3c_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)))) {
        return 0;
    }
    v12 = *(uint32_u *)(a1->f0x0_64 + 156);
    v13 = (struct s_14113a4b0_34 *)sub_144dd1230(v12);
    if (v13 != NULL && (v13->f0x10_8 & 1) != 0) {
        v14 = (struct s_14113a4b0_35 *)sub_145200c40(v12);
        if (v14 != NULL) {
            v15 = *(float_u *)(v14->f0x70_64 + 88);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2->f0x8_64,   &v16);
            return !(as_f32((uint32_t)(insert128(v16, as_u32(as_f32((uint32_t)v16) * -4.9f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v15);
        }
    }
    return 0;
}

void sub_14113a610(struct s_14113a610_0 *a1, void *a2)
{
    struct s_14113a610_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v25, v27, v36, v37;
    float v5, v13, v16, v28, v29, v30, v31, v32, v34, v35;
    struct s_14113a610_33 *v24;
    uint32_t v26;
    bool v33;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x38_8 != 1) {
        return;
    }
    v1 = (struct s_14113a610_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a2;
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_68);
    v3 = v_shuffle32x4(v_fsub32x4(local_68, v2), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = a1->f0x44_f32;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        a1->f0x2c_32 = 0;
    } else {
        if (a1->f0x2c_32 == 0) {
            a1->f0x2c_32 = *(uint32_u *)&g_14abbef40;
            v7 = v3;
        } else {
            v7 = *(uint128_t *)((void *)a1 + 16);
        }
        v8 = *(uint32_u *)&g_14abbef4c;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        *(uint128_t *)((void *)a1 + 16) = v3;
        v10 = rcpps(v9);
        v11 = a1->f0x48_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = f32_sqrt(as_f32((uint32_t)v12));
        v14 = (uint128_t)as_u32(v13 + v13);
        v15 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v_fsub32x4(v3, v7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v12, v3)));
        v16 = a1->f0x50_f32;
        v17 = a1->f0x50_32;
        v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = (uint128_t)as_u32(v16 * v16);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v15);
        v24 = (struct s_14113a610_33 *)sub_144db7a10(v1->f0x9c_32);
        sub_144e40a00(v24, &local_78);
        v25 = local_78;
        v26 = *(uint32_u *)&g_14abbef40;
        v27 = v_fmul32x4(v25, v25);
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = a1->f0x3c_f32;
        v31 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)) - v30) / (a1->f0x40_f32 - v30);
        v32 = f32_min_x86(1.0f, v31);
        v33 = v31 < 0.0f;
        v34 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v26 - a1->f0x24_32) * 0.001f);
        v35 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v26 - a1->f0x2c_32) * 0.002f);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v24->f0x8_64,   &v36);
        v37 = (uint128_t)as_u32(v35 * (v34 * as_f32((uint32_t)v36)) * as_f32((uint32_t)~(int32_t)-(int32_t)v33 & as_u32(v32)));
        local_88 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21), v_fmul32x4(v23, v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v21, 0), v_fmul32x4(v23, 0), v15)));
        sub_14084f010(v24->f0x8_64, &local_88);
    }
    return;
}

void sub_14113a8a0(struct s_14113a8a0_0 *a1, void *a2, void *a3)
{
    struct s_14113a8a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v57, v59, v60, v61, v63;
    float v25, v26, v27, v28, v29, v30, v31, v45, v58;
    struct s_14113a8a0_33 *v35;
    uint8_t v56;
    uint64_t v62;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];

    if (a1->f0x39_8 != 1) {
        return;
    }
    v1 = (struct s_14113a8a0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)v1 + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v2, v2);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v9, v2);
    v15 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7))));
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = v_fmul32x4(v17, v17);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v24 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v23), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v21));
    v25 = a1->f0x60_f32;
    v26 = f32_sqrt(v25);
    v27 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v15, v15, 1, 3), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v28 = (a1->f0x20_f32 - v27) * (v26 + v26) / *(float_u *)&g_14abbef4c;
    a1->f0x20_f32 = v27;
    v29 = a1->f0x70_f32;
    v30 = f32_fma(-v25, v27, v28);
    v31 = f32_fma(-v29, 0.017453292f, -0.0f);
    v32 = insert128(0x3c8efa35, as_u32(v31), 0, 32);
    v33 = insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v29, v30)), 0, 32);
    v34 = (uint32_t)-(int32_t)(v30 < v31);
    v35 = (struct s_14113a8a0_33 *)sub_144db7a10(v1->f0x9c_32);
    sub_144e40a00(v35, &local_108);
    v36 = local_108;
    v37 = a1->f0x3c_32;
    v38 = a1->f0x40_32;
    v39 = v_fmul32x4(v36, v36);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = (uint32_t)v40;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = rsqrtps(v42);
    v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v40);
    v45 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x24_32) * 0.001f;
    local_e8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_e8, &local_108);
    v46 = v_fsub32x4(local_108, *(uint128_u *)a3);
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = (uint32_t)v48;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = rsqrtps(v50);
    v52 = v_shuffle32x4(*(uint128_u *)((void *)a1 + 104), v37, 0, 4, 2, 3);
    v53 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v48), v44, 0, 4, -1, -1), v52), v_fsub32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 108), v38, 0, 4, 2, 3), v52));
    v54 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
    v55 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
    v56 = movemask64x2(v_shuffle32x4(v54, v54, 0, 0, 5, 5));
    if ((v56 & 2) != 0) {
        v57 = 0x3f800000;
    } else {
        v57 = v55;
    }
    v58 = f32_min_x86(1.0f, v45);
    v59 = ~insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32) & v57;
    if ((v56 & 1) != 0) {
        v60 = 0;
    } else {
        v60 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v53)), 0, 32);
    }
    v61 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v35->f0x8_64, local_d8);
    v62 = v35->f0x8_64;
    v63 = insert128(v59, as_u32(as_f32((uint32_t)v59) * (v58 * as_f32((uint32_t)v_select32x4(v34, v32, v33))) * *(float_u *)&local_d8[8] * as_f32((uint32_t)v61)), 0, 32);
    local_f8 = v_shuffle32x4(v63, v63, -1, -1, 4, -1);
    sub_14084f1f0(v62, &local_f8);
    return;
}
