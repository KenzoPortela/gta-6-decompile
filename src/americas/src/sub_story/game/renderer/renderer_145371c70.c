#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"

float sub_145371c70(void *a1, struct s_145371c70_1 *a2)
{
    uint128_t v1, v3, v14, v15, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v39, v42, v43, v44, v46, v47, v48, v49, v50, v51;
    void *v2;
    int32_t v4, v8, v10, v11, v13;
    uint64_t v5, v7, v16, v24, v25, v26, v38, v40, v41;
    uint8_t v6;
    uint32_t v9, v12;
    float v17, v37, v45;
    uint8_t local_2e8[40];
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[32];
    uint8_t local_1c8[128];
    uint8_t local_148[64];
    uint8_t local_c8[64];

    v1 = *(uint128_t *)a1;
    *(uint128_t *)local_258 = 0;
    v2 = a1 + 32;
    local_298 = *(uint128_t *)v2;
    local_288 = v1;
    sub_145372160(&local_288, &local_298, local_258);
    local_2a8 = *(uint128_t *)local_258;
    if ((uint32_t)sub_144e3bfd0(a2, &local_2a8) != 0) {
        *(uint128_t *)local_148 = *(uint128_t *)a1;
        *(uint128_t *)&local_148[16] = *(uint128_t *)(a1 + 16);
        *(uint128_t *)&local_148[32] = *(uint128_t *)v2;
        v3 = *(uint128_t *)(a1 + 48);
        local_2c0 = 0;
        *(uint128_t *)&local_148[48] = v3;
        local_2b8 = *(uint128_t *)((void *)a2 + 1376);
        sub_1453721d0(&local_2b8, local_148, 4, local_1c8, &local_2c0);
        v4 = local_2c0;
        if (v4 < 3) {
            v5 = 4;
            v6 = 0;
            v7 = (uint64_t)local_148;
        } else {
            local_2c0 = 0;
            local_2b8 = *(uint128_t *)((void *)a2 + 1392);
            sub_1453721d0(&local_2b8, local_1c8, (uint32_t)v4, local_148, &local_2c0);
            v8 = local_2c0;
            if (v8 < 3) {
                v9 = v4;
                v6 = 0;
                v5 = v9;
                v7 = (uint64_t)local_1c8;
            } else {
                local_2c0 = 0;
                local_2b8 = *(uint128_t *)((void *)a2 + 1408);
                sub_1453721d0(&local_2b8, local_148, (uint32_t)v8, local_1c8, &local_2c0);
                v10 = local_2c0;
                if (v10 < 3) {
                    v5 = (uint32_t)v8;
                    v6 = 0;
                    v7 = (uint64_t)local_148;
                } else {
                    local_2c0 = 0;
                    local_2b8 = *(uint128_t *)((void *)a2 + 1424);
                    sub_1453721d0(&local_2b8, local_1c8, (uint32_t)v10, local_148, &local_2c0);
                    v11 = local_2c0;
                    if (__builtin_expect(!!(v11 < 3), 0)) {
                        v12 = v10;
                        v6 = 0;
                        v5 = v12;
                        v7 = (uint64_t)local_1c8;
                    } else {
                        local_2c0 = 0;
                        local_2b8 = *(uint128_t *)((void *)a2 + 1440);
                        sub_1453721d0(&local_2b8, local_148, (uint32_t)v11, local_1c8, &local_2c0);
                        v13 = local_2c0;
                        if (v13 < 3) {
                            v5 = (uint32_t)v11;
                            v6 = 0;
                            v7 = (uint64_t)local_148;
                        } else {
                            v6 = 1;
                            v5 = (uint32_t)v13;
                            v7 = (uint64_t)local_1c8;
                        }
                    }
                }
            }
        }
        v14 = a2->f0x720_64;
        local_2bc = 0x461c4000;
        local_268 = *(uint128_t *)((void *)a2 + 240);
        v15 = v_fround_rtz32x4(v_fadd32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v16 = sub_145241d60(a1, &local_268, &local_2bc);
        if (__builtin_expect(!!(v6 != 0), 1)) {
            if ((uint8_t)v16 != 0) {
                v17 = as_f32(local_2bc);
                if (!(v17 > a2->f0x6d0_f32)) goto L_b22;
            }
            sub_144f1d350(a2, local_c8);
            v18 = *(uint128_t *)local_c8;
            v19 = *(uint128_t *)&local_c8[16];
            v20 = *(uint128_t *)&local_c8[32];
            v21 = *(uint128_t *)&local_c8[48];
            v22 = v_shuffle32x4(v_shuffle32x4(v15, 0x3f800000, 0, 1, 4, 3), v15, 0, 1, 2, 4);
            v23 = v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v24 = 0;
            v25 = 0xffffffffffffffff;
            for (;;) {
                v26 = v7 + v24;
                v27 = *(uint32_u *)(v26 + 4);
                v28 = *(uint32_u *)v26;
                v29 = *(uint32_u *)(v26 + 8);
                v30 = v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21)));
                v31 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
                v32 = rcpps(v31);
                v33 = *(uint32_u *)(v26 + 12);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v30);
                *(uint128_t *)(local_2e8 + v24 + 160) = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v34, v23), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v23), v34), 0), v22);
                if (v25 - (uint32_t)v5 != -2) {
                    v24 = v24 + 16;
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
            v35 = *(uint128_t *)&local_258[16];
            if (__builtin_expect(!!(v25 == -1), 0)) {
                v36 = v35;
                v37 = 0.0f;
            } else {
                v38 = (uint64_t)((uint32_t)v5 - 1 + ((uint32_t)(v5 - 1) == 0)) << 4;
                v37 = 0.0f;
                v39 = v35;
                v40 = 0;
                do {
                    v41 = (uint64_t)local_2e8 + v40;
                    v42 = *(uint128_t *)(v41 + 176);
                    v40 = v40 + 16;
                    v37 = f32_fma(-as_f32((uint32_t)v42), as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v39), *(float_u *)(v41 + 180), v37));
                    v39 = v42;
                } while (v38 != v40);
                v36 = *(uint128_t *)(local_2e8 + v38 + 160);
            }
            v43 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 6, 7), v36);
            v44 = insert128(v43, as_u32((as_f32((uint32_t)v43) + v37 - as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3))) * 0.5f), 0, 32);
            v45 = as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000)));
            return f32_max_x86(v45, as_f32((uint32_t)v44));
        }
        if ((uint8_t)v16 == 0) {
            v44 = 0;
            v45 = as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000)));
            return f32_max_x86(v45, as_f32((uint32_t)v44));
        }
        v17 = as_f32(local_2bc);
    L_b22:
        if (!(0.25f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))) {
            v44 = 0;
            v45 = as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000)));
            return f32_max_x86(v45, as_f32((uint32_t)v44));
        }
        sub_145241d20(a1, &local_278);
        v46 = local_278;
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), v46), *(uint128_u *)((void *)a2 + 224)), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v44 = insert128(v51, as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v15) * f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), 0.5f, 0.5f)), 0, 32);
        v45 = as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000)));
        return f32_max_x86(v45, as_f32((uint32_t)v44));
    }
    return 0.0f;
}

void sub_145372160(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a3 = v_shuffle32x4(v_fsub32x4(v1, v2), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), 0, 1, 2, 7);
    return;
}

void sub_1453721d0(struct s_1453721d0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v17, v18;
    uint32_t v7, v14;
    uint64_t v8;
    bool v15;
    int32_t v16, v19;

    v1 = (void *)a5;
    v2 = a1->f0xc_32;
    v3 = *(uint128_t *)(a2 + ((uint64_t)(uint32_t)(a3 - 1) << 4));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v7 = (v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v8 = (uint32_t)a3;
    do {
        v9 = *(uint128_t *)a2;
        v10 = a1->f0xc_32;
        v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v14 = movemask32x4(v_fcmp_uge32x4(0, v13));
        v15 = v14 == 0;
        if (__builtin_expect(!!(v7 != v15), 0)) {
            v16 = *(uint32_u *)v1;
            v17 = v_fsub32x4(v13, v6);
            *(uint32_u *)v1 = v16 + 1;
            v18 = rcpps(v17);
            *(uint128_t *)(a4 + ((int64_t)v16 << 4)) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v13, v3))), 0x3f800000, 0, 1, 2, 4);
        }
        if ((uint8_t)v14 == 0) {
            v19 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v19 + 1;
            *(uint128_t *)(a4 + ((int64_t)v19 << 4)) = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        }
        a2 = a2 + 16;
        v7 = v15;
        v3 = v9;
        v6 = v13;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
