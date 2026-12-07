#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14531efe0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dac60.h"
#include "americas/src/sub_story/game/physics/physics_144806640.h"
#include "americas/src/sub_story/game/physics/physics_1448068d0.h"
#include "americas/src/sub_story/game/physics/physics_144806bd0.h"
#include "americas/src/sub_story/game/physics/physics_144806ef0.h"
#include "americas/src/sub_story/game/physics/physics_144807000.h"
#include "americas/src/sub_story/game/physics/physics_144807300.h"
#include "americas/src/sub_story/game/physics/physics_1448076b0.h"
#include "americas/src/sub_story/game/physics/physics_1448079b0.h"
#include "americas/src/sub_story/game/physics/physics_144807c50.h"
#include "americas/src/sub_story/game/physics/physics_144807f60.h"

int32_t sub_14531efe0(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v7;
    uint32_t v6;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    local_6c = as_u32(a4);
    local_38 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)v2;
    local_58 = *(uint128_t *)v3;
    local_68 = *(uint128_t *)v4;
    return sub_14531f0a0((uint32_t)a1, a2, a3, &local_6c, &local_68, &local_58, &local_48, &local_38, v5, v6, v7);
}

int32_t sub_14531f0a0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    struct s_14531f0a0_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v42, v43, v44, v45, v46;
    uint64_t v3, v11;
    void *v5, *v6, *v7, *v8;
    uint128_t v21, v22, v23, v24, v38, v39, v40, v41;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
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
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14531f0a0_32 *)a9;
    v2 = *(uint32_u *)a4;
    v3 = a11;
    v4 = a10;
    v5 = (void *)a8;
    v6 = (void *)a7;
    v7 = (void *)a6;
    v8 = (void *)a5;
    v9 = v1->f0xc_32;
    if (__builtin_expect(!!(v9 != 2), 0)) {
        if (__builtin_expect(!!(v9 > 15), 1)) {
            return 0;
        }
        switch ((uint64_t)v9) {
        case 0:
            v10 = v1->f0x0_32;
            local_68 = *(uint128_t *)v8;
            local_58 = *(uint128_t *)v6;
            v11 = sub_14531ff10((uint32_t)a1, a2, a3, a4, &local_68, &local_58, v10, v4, v3);
            break;
        case 1:
            v12 = v1->f0x0_32;
            v13 = v1->f0x4_32;
            local_78 = *(uint128_t *)v5;
            local_88 = *(uint128_t *)v6;
            local_98 = *(uint128_t *)v7;
            local_a8 = *(uint128_t *)v8;
            v11 = sub_145320060((uint32_t)a1, a2, a3, a4, &local_a8, &local_98, &local_88, &local_78, v12, v13, v4, v3);
            break;
        case 2: case 14:
            v11 = 0;
            break;
        case 3:
            v14 = v1->f0x0_32;
            v15 = v1->f0x4_32;
            local_138 = *(uint128_t *)v5;
            local_148 = *(uint128_t *)v6;
            local_158 = *(uint128_t *)v7;
            local_168 = *(uint128_t *)v8;
            v11 = sub_1448068d0((uint32_t)a1, a2, a3, v2, &local_168, &local_158, &local_148, &local_138, v14, v15, v4, v3);
            break;
        case 4:
            v16 = v1->f0x0_32;
            v17 = v1->f0x4_32;
            local_178 = *(uint128_t *)v5;
            local_188 = *(uint128_t *)v6;
            local_198 = *(uint128_t *)v7;
            local_1a8 = *(uint128_t *)v8;
            v11 = sub_1405dac60((uint32_t)a1, a2, a3, v2, &local_1a8, &local_198, &local_188, &local_178, v16, v17, v4, v3);
            break;
        case 5:
            v18 = v1->f0x8_32;
            v19 = v1->f0x0_32;
            v20 = v1->f0x4_32;
            local_1b8 = *(uint128_t *)v5;
            local_1c8 = *(uint128_t *)v6;
            local_1d8 = *(uint128_t *)v7;
            local_1e8 = *(uint128_t *)v8;
            v11 = sub_144806bd0((uint32_t)a1, a2, a3, v2, &local_1e8, &local_1d8, &local_1c8, &local_1b8, v19, v20, v18, v4, v3);
            break;
        case 6:
            v21 = *(uint128_t *)v6;
            v22 = *(uint128_t *)v7;
            v23 = *(uint128_t *)v1;
            local_3a8 = *(uint128_t *)v8;
            v24 = *(uint128_t *)v5;
            local_3b8 = v22;
            local_3c8 = v21;
            local_3d8 = v24;
            local_3e8 = v23;
            v11 = sub_14531fc40((uint32_t)a1, a2, a3, v2, &local_3a8, &local_3b8, &local_3c8, &local_3d8, &local_3e8, v4, v3);
            break;
        case 7:
            v25 = v1->f0x0_32;
            local_1f8 = *(uint128_t *)v6;
            local_208 = *(uint128_t *)v8;
            v11 = sub_144806ef0((uint32_t)a1, a2, a3, v2, &local_208, &local_1f8, v25, v4, v3);
            break;
        case 8:
            v26 = v1->f0x0_32;
            v27 = v1->f0x4_32;
            local_218 = *(uint128_t *)v5;
            local_228 = *(uint128_t *)v6;
            local_238 = *(uint128_t *)v7;
            local_248 = *(uint128_t *)v8;
            v11 = sub_144807000((uint32_t)a1, a2, a3, v2, &local_248, &local_238, &local_228, &local_218, v26, v27, v4, v3);
            break;
        case 9:
            v28 = v1->f0x8_32;
            v29 = v1->f0x0_32;
            v30 = v1->f0x4_32;
            local_258 = *(uint128_t *)v5;
            local_268 = *(uint128_t *)v6;
            local_278 = *(uint128_t *)v7;
            local_288 = *(uint128_t *)v8;
            v11 = sub_144807300((uint32_t)a1, a2, a3, v2, &local_288, &local_278, &local_268, &local_258, v29, v30, v28, v4, v3);
            break;
        case 10:
            v31 = v1->f0x0_32;
            v32 = v1->f0x4_32;
            local_2a8 = *(uint128_t *)v6;
            local_298 = *(uint128_t *)v5;
            local_2b8 = *(uint128_t *)v7;
            local_2c8 = *(uint128_t *)v8;
            v11 = sub_1448076b0((uint32_t)a1, a2, a3, v2, &local_2c8, &local_2b8, &local_2a8, &local_298, v31, v32, v4, v3);
            break;
        case 11:
            v33 = v1->f0x0_32;
            v34 = v1->f0x4_32;
            local_2d8 = *(uint128_t *)v5;
            local_2e8 = *(uint128_t *)v6;
            local_2f8 = *(uint128_t *)v7;
            local_308 = *(uint128_t *)v8;
            v11 = sub_1448079b0((uint32_t)a1, a2, a3, v2, &local_308, &local_2f8, &local_2e8, &local_2d8, v33, v34, v4, v3);
            break;
        case 12:
            v35 = v1->f0x8_32;
            v36 = v1->f0x0_32;
            v37 = v1->f0x4_32;
            local_318 = *(uint128_t *)v5;
            local_328 = *(uint128_t *)v6;
            local_338 = *(uint128_t *)v7;
            local_348 = *(uint128_t *)v8;
            v11 = sub_144807c50((uint32_t)a1, a2, a3, v2, &local_348, &local_338, &local_328, &local_318, v36, v37, v35, v4, v3);
            break;
        case 13:
            v38 = *(uint128_t *)v6;
            v39 = *(uint128_t *)v7;
            v40 = *(uint128_t *)v1;
            v41 = *(uint128_t *)v5;
            local_378 = v38;
            local_358 = *(uint128_t *)v8;
            local_368 = v39;
            local_388 = v41;
            local_398 = v40;
            v11 = sub_144807f60((uint32_t)a1, a2, a3, v2, &local_358, &local_368, &local_378, &local_388, &local_398, v4, v3);
            break;
        case 15:
            v42 = v1->f0x0_32;
            v43 = v1->f0x4_32;
            local_108 = *(uint128_t *)v6;
            local_f8 = *(uint128_t *)v5;
            local_128 = *(uint128_t *)v8;
            local_118 = *(uint128_t *)v7;
            v11 = sub_144806640((uint32_t)a1, a2, a3, v2, &local_128, &local_118, &local_108, &local_f8, v42, v43, v4, v3);
            break;
        default:
            __unreachable();
        }
    } else {
        v44 = v1->f0x8_32;
        v45 = v1->f0x0_32;
        v46 = v1->f0x4_32;
        local_b8 = *(uint128_t *)v5;
        local_c8 = *(uint128_t *)v6;
        local_d8 = *(uint128_t *)v7;
        local_e8 = *(uint128_t *)v8;
        v11 = sub_14531f880((uint32_t)a1, a2, a3, v2, &local_e8, &local_d8, &local_c8, &local_b8, v45, v46, v44, v4, v3);
    }
    return v11;
}

int32_t sub_14531f880(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13)
{
    void *v1, *v4, *v5, *v6, *v53;
    struct s_14531f880_32 *v2;
    int32_t v3;
    float v7, v8, v9, v11, v12, v13, v14, v15, v16, v32, v33, v48, v49;
    uint32_t v10;
    uint64_t v17, v20, v21;
    uint128_t v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v50, v51, v52;
    bool v22;

    v1 = (void *)a7;
    v2 = (struct s_14531f880_32 *)a8;
    v3 = a12;
    v4 = (void *)a13;
    v5 = (void *)a5;
    v6 = (void *)a6;
    v7 = as_f32(a11);
    v8 = as_f32(a9);
    v9 = as_f32(a10);
    if (a1 < 1) {
        v10 = 0;
    } else {
        v12 = v8 + a4;
        v11 = v9 + a4;
        v13 = v11 + v7;
        v14 = as_f32((uint32_t)((uint128_t)as_u32(v12 + v7) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v15 = as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v16 = (v9 - v8) * 0.5f * (1.0f / v7);
        v17 = 0;
        v18 = *(uint128_t *)v6;
        v19 = *(uint128_t *)v5;
        v20 = 0;
        v10 = 0;
        v21 = 1;
        do {
            v22 = 0.0f >= v7;
            if (__builtin_expect(!!(!v22), 0)) {
                v23 = v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                v25 = v_fsub32x4(*(uint128_t *)(a2 + v17), v19);
                v26 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
                v27 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
                v28 = v_fadd32x4(v27, v27);
                v29 = v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v25), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v24)));
                v30 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v30) > v13) && !(v14 > as_f32((uint32_t)v30))), 0)) {
                    if (as_f32((uint32_t)v30) > v7) {
                        v31 = insert128(v30, as_u32(as_f32((uint32_t)v30) - v7), 0, 32);
                        v32 = v11;
                    } else {
                        v33 = as_f32((uint32_t)v30) + v7;
                        v31 = insert128(v30, as_u32(v33), 0, 32);
                        if (!(v15 > as_f32((uint32_t)v30))) {
                            v31 = 0;
                            v32 = f32_fma(v33, v16, v12);
                        } else {
                            v32 = v12;
                        }
                    }
                    v34 = v_shuffle32x4(v29, v31, 0, 4, 2, 3);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (v32 * v32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) goto L_14531fb36;
                }
            }
            if (!v22) {
                v37 = *(uint128_t *)v2;
                v38 = v_fsub32x4(*(uint128_t *)(a3 + v17), *(uint128_u *)v1);
                v39 = v_shuffle32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37, 0, 1, 2, 7);
                v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                v41 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
                v42 = v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
                v43 = v_fadd32x4(v42, v42);
                v44 = v2->f0xc_32;
                v45 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v38), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
                v46 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
                if (as_f32((uint32_t)v46) > v13 || v14 > as_f32((uint32_t)v46)) goto L_b8;
                if (as_f32((uint32_t)v46) > v7) {
                    v47 = insert128(v46, as_u32(as_f32((uint32_t)v46) - v7), 0, 32);
                    v48 = v11;
                } else {
                    v49 = as_f32((uint32_t)v46) + v7;
                    v47 = insert128(v46, as_u32(v49), 0, 32);
                    if (!(v15 > as_f32((uint32_t)v46))) {
                        v47 = 0;
                        v48 = f32_fma(v49, v16, v12);
                    } else {
                        v48 = v12;
                    }
                }
                v50 = v_shuffle32x4(v45, v47, 0, 4, 2, 3);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                if (!(v48 * v48 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))))) goto L_b8;
            L_14531fb36:
                v53 = v4 + (int64_t)(int32_t)v10 * 24;
                *(uint64_u *)v53 = v20 | 0xffffffff00000001;
                *(uint16_u *)(v53 + 8) = 0;
                *(uint64_u *)(v53 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v53 + 20) = 0xffff;
                v10 = v10 + 1;
                v18 = *(uint128_t *)v6;
                v19 = *(uint128_t *)v5;
            }
        L_b8:
            if (v21 >= (uint32_t)a1) {
                return v10;
            }
            v17 = v17 + 16;
            v20 = v20 + 0x10000;
            v21 = v21 + 1;
        } while ((int32_t)v10 < v3);
    }
    return v10;
}

int32_t sub_14531fc40(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v44;
    int32_t v5;
    uint32_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v43;
    uint64_t v37, v38, v39;

    v1 = (void *)a9;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    v5 = a10;
    v6 = (void *)a11;
    v7 = (void *)a8;
    if (a1 < 1) {
        v8 = 0;
    } else {
        v9 = (uint128_t)as_u32(a4);
        v10 = *(uint128_t *)v7;
        v11 = *(uint128_t *)v4;
        v12 = v_fadd32x4(v10, v10);
        v13 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
        v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v16 = *(uint128_t *)v3;
        v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v18 = *(uint128_t *)v2;
        v19 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, v13, v_fmul32x4(v14, v12));
        v21 = v_fmuladd32x4(v15, v12, v_fmul32x4(v17, v13));
        v22 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v1);
        v23 = v_fmuladd32x4(v19, v15, v_fneg32x4(v_fmuladd32x4(v17, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v24 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
        v25 = v_shuffle32x4(v_shuffle32x4(v23, v21, 0, 5, 2, 3), v_shuffle32x4(v21, v20, 0, 5, 2, 3), 0, 4, 1, 5);
        v26 = v_fadd32x4(v16, v16);
        v27 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_fmuladd32x4(v27, v26, v_fmul32x4(v29, v24));
        v31 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v32 = v_fmuladd32x4(v31, v24, v_fmul32x4(v28, v26));
        v33 = v_fmuladd32x4(v31, v27, v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v34 = v_shuffle32x4(v_shuffle32x4(v33, v30, 0, 5, 2, 3), v_shuffle32x4(v30, v32, 0, 5, 2, 3), 0, 4, 1, 5);
        v35 = v_shuffle32x4(v32, v33, 0, -1, 5, -1);
        v36 = v_shuffle32x4(v20, v23, 0, -1, 5, -1);
        v37 = 0;
        v38 = 0;
        v8 = 0;
        v39 = 1;
        do {
            v40 = v_fsub32x4(*(uint128_t *)(a2 + v37), v18);
            v41 = (uint32_t)v40;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 0, 4, 1, 5)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v22)) & 7) == 0 || (v42 = v_fsub32x4(*(uint128_t *)(a3 + v37), v11), v43 = (uint32_t)v42, (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v23, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v36, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v25, v36, 0, 4, 1, 5)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v22)) & 7) == 0)), 0)) {
                v44 = v6 + (int64_t)(int32_t)v8 * 24;
                *(uint64_u *)v44 = v38 | 0xffffffff00000001;
                *(uint16_u *)(v44 + 8) = 0;
                *(uint64_u *)(v44 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v44 + 20) = 0xffff;
                v8 = v8 + 1;
            }
            if (v39 >= (uint32_t)a1) {
                return v8;
            }
            v37 = v37 + 16;
            v38 = v38 + 0x10000;
            v39 = v39 + 1;
        } while ((int32_t)v8 < v5);
    }
    return v8;
}

int32_t sub_14531ff10(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rbp;
    int32_t v1;
    void *v2, *v4, *v5, *v21;
    float v3, v9, v16, v17;
    uint32_t v6;
    uint64_t v7, v11, v12;
    uint128_t v8, v10, v13, v14, v15, v18, v19, v20;

    v1 = a8;
    v2 = (void *)a9;
    v3 = as_f32(a7);
    v4 = (void *)a5;
    v5 = (void *)a6;
    if (a1 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        v8 = *(uint128_t *)v4;
        v9 = *(float_u *)a4;
        v10 = *(uint128_t *)v5;
        v11 = 0;
        v6 = 0;
        v12 = 1;
        do {
            v13 = v_fsub32x4(*(uint128_t *)(a2 + v7), v8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v9 + v3;
            v17 = v16 * v16;
            if (__builtin_expect(!!(v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) || (v18 = v_fsub32x4(*(uint128_t *)(a3 + v7), v10), v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))), 0)) {
                rbp = v11 | 0xffffffff00000001;
                v21 = v2 + (int64_t)(int32_t)v6 * 24;
                *(uint64_u *)v21 = rbp;
                *(uint16_u *)(v21 + 8) = 0;
                *(uint64_u *)(v21 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v21 + 20) = 0xffff;
                v6 = v6 + 1;
                v8 = *(uint128_t *)v4;
                v9 = *(float_u *)a4;
                v10 = *(uint128_t *)v5;
            }
            if (v12 >= (uint32_t)a1) {
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((int32_t)v6 < v1);
            }
            v7 = v7 + 16;
            v11 = v11 + 0x10000;
            v12 = v12 + 1;
        } while ((uint8_t)rbp != 0);
    }
    return v6;
}

int32_t sub_145320060(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    float v1, v6, v10, v13, v17, v21, v22;
    void *v2, *v5, *v7, *v8, *v46;
    struct s_145320060_32 *v3;
    int32_t v4;
    uint32_t v9;
    uint64_t v11, v15, v16;
    uint128_t v12, v14, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;

    v1 = as_f32(a9);
    v2 = (void *)a7;
    v3 = (struct s_145320060_32 *)a8;
    v4 = a11;
    v5 = (void *)a12;
    v6 = as_f32(a10);
    v7 = (void *)a5;
    v8 = (void *)a6;
    if (a1 < 1) {
        v9 = 0;
    } else {
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v11 = 0;
        v12 = *(uint128_t *)v8;
        v13 = *(float_u *)a4;
        v14 = *(uint128_t *)v7;
        v15 = 0;
        v9 = 0;
        v16 = 1;
        do {
            v17 = v13 + v1;
            v18 = v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v20 = v_fsub32x4(*(uint128_t *)(a2 + v11), v14);
            v21 = v17 * v17;
            v22 = v17 + v6;
            v23 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
            v24 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
            v25 = v_fadd32x4(v24, v24);
            v26 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v19)), v_fmuladd32x4(v25, v_shuffle32x4(v12, v12, 3, 3, 7, 7), v20));
            v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
            if (!(as_f32((uint32_t)v27 & 0x7fffffff) > v22)) {
                if (as_f32((uint32_t)v27) > v6) {
                    v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) - v6), 0, 32);
                } else if (v10 > as_f32((uint32_t)v27)) {
                    v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) + v6), 0, 32);
                } else {
                    v28 = 0;
                }
                v29 = v_shuffle32x4(v26, v28, 0, 4, 2, 3);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if (v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) goto L_1453202db;
            }
            v32 = *(uint128_t *)v3;
            v33 = v_fsub32x4(*(uint128_t *)(a3 + v11), *(uint128_u *)v2);
            v34 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v36 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
            v37 = v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
            v38 = v_fadd32x4(v37, v37);
            v39 = v3->f0xc_32;
            v40 = v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
            v41 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
            if (!(as_f32((uint32_t)v41 & 0x7fffffff) > v22)) {
                if (as_f32((uint32_t)v41) > v6) {
                    v42 = insert128(v41, as_u32(as_f32((uint32_t)v41) - v6), 0, 32);
                } else if (v10 > as_f32((uint32_t)v41)) {
                    v42 = insert128(v41, as_u32(as_f32((uint32_t)v41) + v6), 0, 32);
                } else {
                    v42 = 0;
                }
                v43 = v_shuffle32x4(v40, v42, 0, 4, 2, 3);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if (!(v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) goto L_b10;
            L_1453202db:
                v46 = v5 + (int64_t)(int32_t)v9 * 24;
                *(uint64_u *)v46 = v15 | 0xffffffff00000001;
                *(uint16_u *)(v46 + 8) = 0;
                *(uint64_u *)(v46 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v46 + 20) = 0xffff;
                v9 = v9 + 1;
                v12 = *(uint128_t *)v8;
                v13 = *(float_u *)a4;
                v14 = *(uint128_t *)v7;
            }
        L_b10:
            if (v16 >= (uint32_t)a1) {
                return v9;
            }
            v11 = v11 + 16;
            v15 = v15 + 0x10000;
            v16 = v16 + 1;
        } while ((int32_t)v9 < v4);
    }
    return v9;
}
