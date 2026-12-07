#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/system/system_1452e7400.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

void sub_140513ef0(struct s_140513ef0_0 *a1, struct s_140514f70_1 *a2, struct s_1452e7400_0 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v5, v6, v14, v15;
    bool v2, v7, v13;
    uint128_t v3, v4, v9, v10, v11, v17, v21, v23, v25, v28, v29, v30, v31, v32, v35, v38, v39, v40, v41,
        v42, v43, v44, v48, v49, v50, v51, v52, v53, v54;
    void *v8, *v20, *v37, *v47;
    float v12;
    uint32_t v16, v22, v33, v34;
    struct s_140513ef0_32 *v18, *v24, *v36, *v45;
    int32_t v19, v46;
    uint64_t v26, v27;
    uint8_t local_324[11];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[73];

    v1 = a5;
    v2 = v1 != 0;
    if (v2) {
        v3 = *(uint128_t *)((void *)a1 + 2784);
        v4 = *(uint128_t *)((void *)a1 + 3008);
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a4 == 0;
        if (v7 || a1->f0xbb9_8 != 0) {
            if (v7) {
                v8 = (void *)a1 + 3008;
                v3 = *(uint128_t *)v8;
                v4 = *(uint128_t *)((void *)a1 + 48);
                v9 = v_fsub32x4(v3, v4);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                    a1->f0xbb9_8 = 1;
                    *(uint128_t *)v8 = *(uint128_t *)((void *)a1 + 2784);
                    return;
                }
            } else {
                v3 = *(uint128_t *)((void *)a1 + 3024);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
                    v3 = *(uint128_t *)((void *)a1 + 3008);
                }
                v4 = *(uint128_t *)((void *)a1 + 48);
            }
            v5 = a1->f0x14_8;
            v6 = a1->f0x13_8;
        } else {
            v3 = *(uint128_t *)((void *)a1 + 2784);
            v4 = *(uint128_t *)((void *)a1 + 3008);
            v5 = 0;
            v6 = 0;
        }
    }
    v12 = a1->f0xb5c_f32;
    v13 = f32_unordered(v12, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v12, 0.0f) || v13), 0)) {
        v3 = v_shuffle32x4(v3, (uint128_t)as_u32(v12 + as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))), 0, 1, 4, 3);
        v4 = v_shuffle32x4(v4, (uint128_t)as_u32(v12 + as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))), 0, 1, 4, 3);
    }
    sub_144e2cc80(local_d8);
    *(uint64_u *)local_324 = 0xffffffffffffffff;
    *(uint8_t *)&local_d8[72] = 4;
    *(uint16_u *)&local_324[9] = 0;
    *(uint8_t *)&local_324[8] = v6 == 0 ? (uint32_t)v5 : 1;
    if (v2) {
        *(uint32_u *)&local_324[4] = a1->f0x18_32;
        *(uint8_t *)&local_324[8] = 1;
    }
    v14 = a1->f0xbbe_8;
    v15 = v14 & a4;
    if (v15 == 1 && *(int32_u *)(a1->f0xda0_64 + 4) >= 1) {
        *(uint8_t *)&local_324[8] = 1;
    }
    local_e8 = v3;
    sub_140514800(local_d8, &local_e8);
    v16 = a1->f0xbb0_32;
    if (!(v16 != 1)) {
        if ((v14 & v1) == 0) {
            if (a1->f0xb71_8 != 0) {
                if (a4 != 0) goto L_140514050;
            } else {
                if (((a4 ^ 1) | v14) == 0) goto L_140514050;
                if (v15 != 0) {
                    v24 = (struct s_140513ef0_32 *)a1->f0xda0_64;
                    if ((int32_t)v24->f0x4_32 >= 1) {
                        sub_145149940((void *)v24 + 16, &local_318, 0);
                        local_118 = v4;
                        local_128 = v3;
                        sub_140515710(a1, local_138, &local_128, &local_118, &local_318);
                        v25 = local_318;
                        local_148 = v3;
                        local_158 = v25;
                        sub_140514830(a1, &local_308, &local_158, &local_148, local_138, 1);
                        v26 = (uint64_t)&local_308;
                        v17 = *(uint128_t *)v26;
                        goto L_b21;
                    }
                }
            }
            local_168 = v4;
            local_178 = v3;
            sub_140515480(a1, &local_318, &local_178, &local_168, 0, 1);
            v27 = (uint64_t)&local_318;
            v17 = *(uint128_t *)v27;
            goto L_b21;
        }
    L_140514050:
        if (a1->f0xb67_8 == 1 && (a1->f0xb72_8 != 1 || a1->f0xb71_8 == 1) && a1->f0xbb9_8 == 1) {
            if (__builtin_expect(!!(a1->f0xb71_8 != 0), 0)) {
                local_f8 = v4;
                local_108 = v3;
                sub_140514d00(a1, &local_318, a2, &local_108, &local_f8);
                v17 = local_318;
                goto L_b21;
            }
        }
        if (a1->f0x4_32 == 0) {
            v17 = u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd);
        } else {
            v28 = v_fsub32x4(v4, v3);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmul32x4(v28, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), u128(0x3c23d70b00000000, 0x3c23d70b3c23d70b));
        }
    } else {
        if (v16 != 2) {
            v17 = u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd);
        } else {
            v18 = (struct s_140513ef0_32 *)a1->f0xda0_64;
            v19 = v18->f0x4_32;
            if (v19 < 1) {
                v17 = u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd);
            } else {
                v20 = (void *)v18 + (int64_t)v19 * 80 - 64;
                sub_145149940(v20, &local_318, 0);
                local_188 = v4;
                local_198 = v3;
                sub_140515480(a1, &local_308, &local_198, &local_188, &local_318, 0);
                v17 = local_308;
                v21 = local_318;
                v22 = *(uint32_u *)((void *)a1 + (uint64_t)(a1->f0xdac_32 - 1) * 12 + 3508);
                local_1c8 = v3;
                local_1b8 = v21;
                local_1a8 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint32_u *)local_324 = v22;
                sub_140514830(a1, local_1d8, &local_1c8, &local_1b8, &local_1a8, 0);
                local_1e8 = v3;
                sub_140514a60(&local_308, a3, &local_1e8, local_1d8, v22, 0);
                v23 = local_308;
                sub_145149940(v20, &local_308, 3);
                local_1f8 = v_fadd32x4(v23, local_308);
                ((void (*)(FD_ANYARGS))sub_1411c7780)(v20, &local_1f8, 3);
            }
        }
    }
L_b21:
    if (a1->f0x4_32 != 0) {
        v33 = a1->f0xbb0_32;
        local_208 = v17;
        local_218 = v4;
        sub_145149940(local_d8, local_228, 0);
        sub_140514830(a1, &local_318, local_228, &local_218, &local_208, v33 == 1);
        v17 = local_318;
    }
    v34 = a1->f0xb88_32;
    local_238 = v17;
    sub_145149940(local_d8, local_248, 0);
    sub_140514a60(&local_318, a3, local_248, &local_238, v34, 1);
    v35 = local_318;
    local_258 = v_fadd32x4(v35, v3);
    sub_1405147d0(local_d8, &local_258);
    if ((uint8_t)sub_140514990(a1, local_d8, local_324) == 0) {
        return;
    }
    if (a1->f0xbb0_32 == 1 && (a1->f0xbbe_8 & 1) != 0 && a4 != 0) {
        v36 = (struct s_140513ef0_32 *)a1->f0xda0_64;
        if ((int32_t)v36->f0x4_32 >= 2) {
            v37 = (void *)v36 + 16;
            local_278 = v3;
            local_268 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_145149940(v37, local_288, 0);
            sub_140514830(a1, &local_318, local_288, &local_278, &local_268, 1);
            v38 = local_318;
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
            v44 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v41)) & as_u32(as_f32((uint32_t)v43) * as_f32((uint32_t)v41))), 0.35f));
            local_298 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41), v_fmul32x4(v43, v38), u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd)), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v3);
            sub_1411c7780(v37, &local_298);
            local_2a8 = v3;
            sub_1411c77b0(v37, &local_2a8);
        }
    }
    if (__builtin_expect(!!((a1->f0xbb9_8 | a4) != 0), 1)) {
        return;
    }
    v45 = (struct s_140513ef0_32 *)a1->f0xda0_64;
    v46 = v45->f0x4_32;
    if (v46 < 2) {
        return;
    }
    local_2c8 = v3;
    v47 = (void *)v45 + (int64_t)v46 * 80 - 144;
    local_2b8 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145149940(v47, local_2d8, 0);
    sub_140514830(a1, &local_318, local_2d8, &local_2c8, &local_2b8, 1);
    v48 = local_318;
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52);
    v54 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)) & as_u32(as_f32((uint32_t)v53) * as_f32((uint32_t)v51))), 0.35f));
    local_2e8 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v53, v48), u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd)), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v3);
    sub_1411c7780(v47, &local_2e8);
    local_2f8 = v3;
    sub_1411c77b0(v47, &local_2f8);
    return;
}

uint64_t sub_1405147d0(struct s_144e2cd70_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_1452e73e0(a1, 1, &local_18, 1);
}

void sub_140514800(struct s_144e2cd70_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1452e73e0(a1, 0, &local_18, 1);
    return;
}

void sub_140514830(struct s_140514830_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a5;
    v3 = *(uint32_u *)((void *)a1 + (a6 == 0 ? ((uint64_t)((uint32_t)a1->f0xb71_8 & 1) << 3) + 2600 : 2604));
    local_28 = *(uint128_t *)a4;
    local_18 = v1;
    local_38 = v2;
    sub_1405148b0(a2, &local_18, &local_28, &local_38, v3);
    return;
}

void sub_1405148b0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = a5;
    v13 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & (uint32_t)v_fmul32x4(v11, v9);
    *(uint128_t *)a1 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v11, v1), v_fmin_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    return;
}

int8_t sub_140514990(struct s_140514990_0 *a1, void *a2, struct s_140514990_2 *a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5, *v9, *v10, *v11;
    v256_t v6, v7;
    uint32_t v8;

    v1 = a1->f0xda0_64;
    v2 = v1 + 4;
    v3 = *(uint32_u *)v2;
    if (v3 <= 31) {
        *(uint32_u *)v2 = v3 + 1;
        v4 = v1 + (uint64_t)(uint32_t)v3 * 80;
        v5 = (void *)(v4 + 16);
        sub_144e2cc80(v5);
        *(uint8_t *)(v4 + 88) = 4;
        v6 = *(v256_u *)a2;
        v7 = *(v256_u *)(a2 + 48);
        *(v256_u *)(v4 + 48) = *(v256_u *)(a2 + 32);
        *(v256_u *)v5 = v6;
        *(v256_u *)(v4 + 64) = v7;
        v8 = a1->f0xdac_32;
        a1->f0xdac_32 = v8 + 1;
        v9 = (void *)a1 + (uint64_t)v8 * 12;
        v10 = v9 + 3504;
        *(uint64_u *)v10 = 0xffffffffffffffff;
        v11 = v9 + 3512;
        *(uint16_u *)v11 = 0;
        *(uint8_t *)(v9 + 3514) = 0;
        *(uint32_u *)v11 = a3->f0x8_32;
        *(uint64_u *)v10 = a3->f0x0_64;
    }
    return v3 < 32;
}

void sub_140514a60(void *a1, struct s_1452e7400_0 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v15;
    uint8_t v2, v3, v16;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v17, v18, v19;
    float v6, v7, v8, v14, v20, v21, v22, v24;
    bool v23;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a5;
    v2 = *(uint8_t *)&g_14a94fcc0;
    v3 = a6;
    local_e8 = 0;
    v4 = *(uint128_t *)a4;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6));
    local_b8 = *(uint128_t *)a4;
    local_c8 = *(uint128_t *)a3;
    if (__builtin_expect(!!((uint8_t)sub_1452e7400(a2, &local_c8, &local_b8, v1, 0xffffffff, v3, v2, v8 + v8, &local_e8) == 0), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)a4;
        return;
    }
    v9 = local_e8;
    v10 = *(uint128_t *)a4;
    v11 = v_fsub32x4(v9, *(uint128_u *)a3);
    v12 = v_fmul32x4(v10, v10);
    v13 = v_fmul32x4(v11, v11);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v14 > 0.0009f) || !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v14)), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)a4;
        return;
    }
    v15 = as_u32(1.0f - *(float_u *)&g_14a94fcb4);
    for (;;) {
        if (!(as_f32(v15) >= 0.1f)) break;
        v16 = *(uint8_t *)&g_14a94fcc0;
        *(uint128_t *)a1 = *(uint128_t *)a4;
        v17 = v15;
        v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)a1);
        *(uint128_t *)a1 = v18;
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20));
        local_f8 = *(uint128_t *)a1;
        local_108 = *(uint128_t *)a3;
        v23 = (uint8_t)sub_1452e7400(a2, &local_108, &local_f8, v1, 0xffffffff, v3, v16, v22 + v22, local_d8) != 0;
        if (v23) {
            v24 = *(float_u *)&g_14a94fcb4;
        } else {
            v24 = 0.0f;
        }
        if (!v23) {
            return;
        }
        v15 = as_u32(as_f32(v15) - v24);
    }
    *(uint128_t *)a1 = v_fmul32x4(v_fsub32x4(v9, *(uint128_u *)a3), u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148));
    return;
}

void sub_140514d00(struct s_140514d00_0 *a1, void *a2, struct s_140514f70_1 *a3, void *a4, uint64_t a5)
{
    void *v1, *v14;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v15, v16, v17, v18, v21, v23, v24, v26;
    float v9, v19, v20, v22, v25;
    uint32_t v10, v12, v13;
    struct s_140514d00_32 *v11;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    local_68 = *(uint128_t *)v1;
    local_78 = *(uint128_t *)a4;
    if ((uint8_t)sub_140514f70(a1, a3, &local_78, &local_68, local_a8) == 0) {
        v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a4);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmul32x4(v2, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), u128(0x3b23d70b00000000, 0x3b23d70b3b23d70b));
    } else {
        v8 = sub_140515210(a1, a3);
        if (a1->f0xb28_8 != 1) {
            v9 = as_f32((uint32_t)v8);
            v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)local_a8);
            *(uint128_t *)a2 = v7;
            return;
        }
        v10 = a1->f0xb50_32;
        if (v10 == 0x1ffff) {
            v9 = as_f32((uint32_t)v8);
            v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)local_a8);
            *(uint128_t *)a2 = v7;
            return;
        }
        v11 = *(ptr_u *)&g_14abb6918;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v9 = as_f32((uint32_t)v8);
            v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)local_a8);
            *(uint128_t *)a2 = v7;
            return;
        }
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v9 = as_f32((uint32_t)v8);
            v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)local_a8);
            *(uint128_t *)a2 = v7;
            return;
        }
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) {
            v9 = as_f32((uint32_t)v8);
        } else {
            local_98 = *(uint128_t *)(v14 + v12 * v11->f0x8_32 + 112);
            sub_144dc3790(&local_98, &local_88);
            v15 = v_fsub32x4(local_88, *(uint128_u *)a4);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (*(float_u *)&g_14a94fcb8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                v18 = sub_144f7b090(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)sub_144f7b090(*(uint32_u *)local_a8, *(uint32_u *)&local_a8[4]));
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v21 = fmodf(v20 + v19, 6.2831855f);
                v22 = as_f32((uint32_t)v21) - v20;
                v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
                v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                v25 = f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23));
                v26 = insert128(v24, as_u32(v25), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v26), v25) < *(float_u *)&g_14a94fcbc), 0, 32), insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), a1->f0xa48_f32)), 0, 32), v8));
            } else {
                v9 = as_f32((uint32_t)v8);
            }
        }
        v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)local_a8);
    }
    *(uint128_t *)a2 = v7;
    return;
}

int8_t sub_140514f70(struct s_140514f70_0 *a1, struct s_140514f70_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29;
    int32_t v5, v10, v16, v27;
    struct s_140514f70_32 *v6;
    struct s_1450b0480_0 *v7;
    uint8_t v8, v17;
    struct s_140514f70_34 *v9;
    uint64_t v13;

    v1 = (void *)a5;
    v2 = sub_1406d8a90(a2->f0x9c_32);
    v3 = cosf(v2);
    v4 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4);
    v5 = a2->f0x9c_32;
    v6 = (struct s_140514f70_32 *)sub_144dd79f0(v5);
    v7 = (struct s_1450b0480_0 *)v6->f0x11e8_64;
    v8 = (v7 != NULL) & (uint8_t)sub_144e52860(v5);
    if (__builtin_expect(!!(v8 == 1), 0)) {
        if ((uint8_t)sub_1450b0480(v7, 128) != 0) {
            v9 = (struct s_140514f70_34 *)sub_1452503a0(a2->f0x9c_32);
            if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 277) {
                v10 = v9->f0x74c_32;
                v11 = cosf(v10);
                v12 = as_u128(sinf(v10)) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
                return 1;
            }
        }
    }
    v13 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if ((uint8_t)v13 == 0) {
            if ((uint8_t)sub_1450b0480(v7, 128) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450b0480(v7, 4096) != 0), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v14);
            if (0.45f > as_f32((uint32_t)v14)) {
                return 0;
            }
        }
    }
    v15 = *(uint128_t *)a4;
    v16 = movemask32x4(v_fcmp_oeq32x4(v15, 0));
    v17 = ~(uint8_t)v16;
    if (__builtin_expect(!!((v17 & 7) == 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v6->f0x1614_32) < 500), 0)) {
        return 0;
    }
    v18 = *(uint128_t *)a3;
    v19 = v_fsub32x4(v18, *(uint128_u *)((void *)a1 + 2784));
    v20 = v_fmul32x4(v19, v19);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 2.25f), 0)) {
        return 0;
    }
    v21 = v_fsub32x4(v15, v18);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), u128(0x3d4ccccd00000000, 0x3d4ccccd3d4ccccd));
    v27 = movemask32x4(v_fcmp_oeq32x4(v26, 0));
    if (__builtin_expect(!!((~(uint8_t)v27 & 7) == 0), 0)) {
        return 0;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > a1->f0xa68_f32;
}

float sub_140515210(struct s_140515210_0 *a1, struct s_140515210_1 *a2)
{
    uint128_t v1, v5, v6, v7, v8, v18;
    float v2, v11, v13, v14, v15, v16;
    uint8_t v3, v9;
    uint32_t v4;
    struct s_140515210_32 *v10;
    void *v12;
    struct s_140515210_33 *v17;
    uint8_t local_4c[4];

    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v1);
    v2 = *(float_u *)&g_14a94fc98;
    v3 = a1->f0xb7a_8 | a1->f0xb6e_8;
    if (v2 > as_f32((uint32_t)v1)) {
        v4 = *(uint32_u *)&g_14a94fc90;
        v5 = *(uint32_u *)&g_14a94fc94;
        v6 = (uint128_t)as_u32(v2);
        v7 = *(uint32_u *)&g_14a94fc8c;
    } else {
        v4 = *(uint32_u *)&g_14a94fc7c;
        v5 = *(uint32_u *)&g_14a94fc84;
        v6 = *(uint32_u *)&g_14a94fc88;
        v7 = *(uint32_u *)&g_14a94fc78;
    }
    v8 = sub_14541e760(v1, v5, v6, v7, v4, 0);
    v9 = v3 & 1;
    if (v9 != 0) {
        v8 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), *(float_u *)&g_14a94fc80)), 0, 32);
    }
    if (__builtin_expect(!!(a1->f0xb71_8 != 0), 0)) {
        if (0.02f > as_f32((uint32_t)v1)) {
            return as_f32((uint32_t)0x3fc00000);
        }
    } else {
        v10 = (struct s_140515210_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v10 != NULL) {
            if (__builtin_expect(!!(v10->f0x148d_8 != 0 || v10->f0x1488_8 == 1), 0)) {
                sub_140610760(v10);
            }
            v11 = as_f32((uint32_t)sub_144e2d5a0((void *)v10 + 5264, a2, local_4c, 0, 0));
            if (__builtin_expect(!!(!(1.0f >= v11)), 0)) {
                if (1.5f >= v11) {
                    v12 = (void *)v10 + 5244;
                } else if (!(2.0f >= v11)) {
                    v12 = (void *)v10 + 5252;
                } else {
                    v12 = (void *)v10 + 5248;
                }
            } else {
                v12 = (void *)v10 + 5240;
            }
            v13 = *(float_u *)v12;
            v14 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
            v15 = f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1));
            if (__builtin_expect(!!(!(v15 > 0.0f)), 0)) {
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f < v14) & 0x7f800000);
            } else if (!(v14 > 0.0f)) {
                v16 = as_f32(0x7f800000);
            } else {
                v16 = v15 / v14;
            }
            v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v16)), 0, 32);
        }
    }
    if (v9 == 0) {
        v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) * a1->f0xb9c_f32), 0, 32);
    }
    v17 = (struct s_140515210_33 *)sub_144fa1860(a2->f0x9c_32);
    if (v17 == NULL) {
        if (a1->f0xc4c_32 < 2) {
            if (a1->f0xb28_8 == 0) {
                return as_f32((uint32_t)v8);
            }
            v18 = a1->f0xa3c_32;
            return as_f32((uint32_t)insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v8))), 0, 32));
        }
    } else if ((v17->f0xe59_8 & 0x10) != 0 || a1->f0xc4c_32 <= 1) {
        if (a1->f0xb28_8 == 0) {
            return as_f32((uint32_t)v8);
        }
        v18 = a1->f0xa3c_32;
        return as_f32((uint32_t)insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v8))), 0, 32));
    }
    v18 = 0x3e4ccccd;
    return as_f32((uint32_t)insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v8))), 0, 32));
}

void sub_140515480(struct s_140515480_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t v5, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = (void *)a5;
    if (__builtin_expect(!!(a1->f0xb04_f32 >= 0.0f), 0)) {
        v3 = 2624;
    } else if (a1->f0xb28_8 != 0) {
        v3 = 2620;
    } else {
        v3 = ((uint64_t)a1->f0xb71_8 << 2) + 2612;
    }
    v4 = *(uint128_t *)a3;
    v5 = *(uint32_u *)((void *)a1 + v3);
    v6 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 2656);
    local_18 = v4;
    local_28 = *(uint128_t *)a4;
    sub_140515520(a2, &local_18, &local_28, v2, v5, v6);
    return;
}

void sub_140515520(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v6, v7, v14, v15, v16, v18, v19;
    uint32_t v2;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v13, v17, v20, v21, v22, v23, v24, v25;
    uint64_t v12;

    v1 = as_f32(a6);
    v2 = a5;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a3, v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (1e-6f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6))) {
        v8 = 0;
    } else {
        if (a4 != NULL) {
            v9 = v_fsub32x4(v3, *(uint128_u *)a4);
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(0.0001f > as_f32((uint32_t)v11))) {
                v12 = *(uint64_u *)atan2f;
                v13 = ((fn_t)v12)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3), v11, 0.0001f);
                v14 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v12))(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
                v15 = as_f32((uint32_t)v13) - v14;
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v17 = fmodf(v16 + v15, 6.2831855f);
                v18 = as_f32((uint32_t)v17) - v16;
                v19 = f32_fma(v1, as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32))), v14);
                v20 = cosf(v19);
                v21 = as_u128(sinf(v19)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v8 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 4, -1, -1), v21, 0, 1, -1, 4), v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0));
                *(uint128_t *)a1 = v8;
                return;
            }
        }
        v22 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v8 = v_fmul32x4(v_fmul32x4(v4, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    }
    *(uint128_t *)a1 = v8;
    return;
}

void sub_140515710(struct s_140515710_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint8_t v2;
    float v3, v15, v16, v18, v21;
    uint32_t v4, v6, v7, v23;
    struct s_140515710_32 *v5;
    uint128_t v9, v10, v11, v12, v13, v14, v17, v19, v20, v22, v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = a1->f0xb28_8;
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0xb04_f32 >= 0.0f), 1)) {
            v3 = a1->f0xa40_f32;
        } else if (v2 == 0) {
            if (a1->f0xb71_8 != 1) {
                v3 = a1->f0xa34_f32;
            } else {
                v3 = a1->f0xa38_f32;
            }
        } else {
            v3 = a1->f0xa3c_f32;
        }
    } else {
        v3 = a1->f0xa44_f32;
        v4 = a1->f0xb50_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        local_88 = *(uint128_t *)(v8 + v6 * v5->f0x8_32 + 112);
                        sub_144dc3790(&local_88, &local_78);
                        v9 = *(uint128_t *)v1;
                        v10 = v_fsub32x4(local_78, v9);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (__builtin_expect(!!(*(float_u *)&g_14a94fcb8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0)) {
                            v13 = v_fsub32x4(*(uint128_t *)a3, v9);
                            v14 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                            v15 = as_f32((uint32_t)v14) - as_f32((uint32_t)sub_144f7b090(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3)));
                            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v17 = fmodf(v16 + v15, 6.2831855f);
                            v18 = as_f32((uint32_t)v17) - v16;
                            v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
                            v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v21 = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19));
                            v22 = insert128(v20, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v3 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v22), v21) < *(float_u *)&g_14a94fcbc), 0, 32), (uint128_t)as_u32(f32_min_x86(v3, a1->f0xa48_f32)), (uint128_t)as_u32(v3)));
                        }
                    }
                }
            }
        }
    }
    v23 = a1->f0xa60_32;
    local_a8 = *(uint128_t *)a4;
    v24 = *(uint128_t *)a3;
    local_98 = v24;
    sub_140515520(a2, &local_98, &local_a8, v1, v3, v23);
    return;
}
