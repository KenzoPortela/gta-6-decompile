#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ff0.h"
#include "americas/src/sub_story/game/system/system_1411fcdb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"

void sub_1455035a0(struct s_1455035a0_0 *a1, struct s_1455035a0_1 *a2, float a3)
{
    struct s_1455035a0_32 *v1;
    float v2, v3, v4, v5, v18, v19, v22, v55, v56, v58, v59;
    uint32_t v6, v8, v9, v10, v16;
    void *v7, *v15;
    uint64_t v11, v12, v13, v14, v52;
    uint128_t v17, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54;
    struct s_1455035a0_34 *v57;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[68];

    if (a2->f0x714_8 != 1) {
        return;
    }
    v1 = (struct s_1455035a0_32 *)a1->f0x758_64;
    v2 = f32_round_trunc(f32_fma(a2->f0x200_f32, 2.0f, 0.5f));
    v3 = v1->f0x19a90_f32 - v1->f0x19a88_f32 + f32_round_trunc(f32_fma(-2.0f, a2->f0x214_f32, 0.5f));
    v4 = v2 + (v1->f0x19a84_f32 - v1->f0x19a8c_f32);
    if (v1->f0x19a9d_8 != 1) {
        v5 = 0.0f;
    } else {
        v6 = a1->f0x7d0_32;
        v7 = (void *)a1->f0x7d8_64;
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)(v6 & 0xfffffff) * 1424;
        v12 = (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf) * 88;
        if (v12 != v11) {
            v13 = v11 + 16;
            v14 = v12 + 16;
            for (;;) {
                v15 = v7 + v14;
                if (*(uint8_t *)(v15 + 74) == 0 && *(uint8_t *)(v15 + 75) != 1) {
                    v5 = -10.0f;
                    break;
                }
                if (v9 == v8) {
                    v16 = v8;
                } else {
                    v16 = v9 + 1;
                    for (;;) {
                        if (v16 >= v8) {
                            if (v16 == v8) {
                                v16 = v8;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v16 >> 4) * 1424 + (v16 & 0xf)))) break;
                        v16 = v16 + 1;
                    }
                }
                v14 = (uint64_t)(v16 >> 4) * 1424 + (v16 & 0xf) * 88 + 16;
                if (v14 == v13) {
                    v5 = 0.0f;
                    break;
                }
                v9 = v16;
            }
        } else {
            v5 = 0.0f;
        }
    }
    local_1a0 = (uint64_t)a1;
    v17 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(sub_1401ec990((void *)a1 + 2064) + 8), v5));
    v18 = v3 * 0.25f;
    v19 = v4 * 0.25f;
    v20 = v_shuffle32x4(v17, v17, -1, -1, 4, -1);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v2 - v19;
    local_108 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x3f800000, 0x0), 4, 5, 6, 3);
    sub_1411fcf00(a2, v19, v18, local_f8, local_178);
    v23 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)local_f8);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = *(uint128_t *)local_f8;
    local_118 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    local_128 = v28;
    sub_1407f3ff0(&local_108, &local_198, &local_128, &local_118, local_188);
    v29 = *(uint128_t *)local_188;
    sub_1411fcf00(a2, v22, v18, local_f8, local_178);
    v30 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)local_f8);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = *(uint128_t *)local_f8;
    local_118 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    local_128 = v35;
    sub_1407f3ff0(&local_108, &local_198, &local_128, &local_118, local_188);
    v36 = *(uint128_t *)((void *)a2 + 208);
    v37 = *(uint128_t *)((void *)a2 + 192);
    v38 = *(uint128_t *)local_188;
    v39 = v_fmul32x4(v36, v36);
    v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = rsqrtps(v41);
    v43 = v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v36);
    v44 = v_fmul32x4(v37, v37);
    v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rsqrtps(v46);
    v48 = (uint128_t)as_u32(a3);
    v49 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 240));
    *(uint64_u *)local_178 = v29;
    v50 = v_fcmp_olt32x4(0, v46) & v_fmul32x4(v_fmul32x4(v37, u128(0x45fa000045fa0000, 0x45fa000045fa0000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
    v51 = v_fsub32x4(v49, v50);
    v52 = v_fadd32x4(v49, v50);
    *(uint64_u *)local_f8 = v52;
    v53 = v_fmul32x4(v43, u128(0xc5fa0000c5fa0000, 0xc5fa0000c5fa0000));
    local_138 = v_fadd32x4(v29, v53);
    local_148 = v51;
    if ((uint8_t)sub_145202c80(local_188, &local_198, local_178, &local_138, local_f8, &local_148, 0) == 0) {
        v54 = (uint128_t)as_u32(v22);
    } else {
        v55 = *(float_u *)local_188;
        if (!(v55 >= 0.0f)) {
            v54 = (uint128_t)as_u32(v22);
        } else if (!(1.0f >= v55)) {
            v54 = (uint128_t)as_u32(v22);
        } else {
            v56 = as_f32(local_198);
            if (!(v56 >= 0.0f) || !(1.0f >= v56)) {
                v54 = (uint128_t)as_u32(v22);
            } else {
                v54 = v_fmuladd32x4(v53, v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), v29);
            }
        }
    }
    *(uint64_u *)local_f8 = v52;
    *(uint64_u *)local_178 = v38;
    local_158 = v_fadd32x4(v38, v53);
    local_168 = v51;
    if ((uint8_t)sub_145202c80(local_188, &local_198, local_178, &local_158, local_f8, &local_168, 0) == 0) {
        v57 = (struct s_1455035a0_34 *)local_1a0;
    } else {
        v58 = *(float_u *)local_188;
        v57 = (struct s_1455035a0_34 *)local_1a0;
        if (v58 >= 0.0f) {
            if (1.0f >= v58) {
                v59 = as_f32(local_198);
                if (v59 >= 0.0f && 1.0f >= v59) {
                    v53 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v53, v38);
                }
            }
        }
    }
    *(uint128_t *)local_f8 = v29;
    *(uint128_t *)&local_f8[16] = v54;
    *(uint128_t *)&local_f8[32] = v53;
    *(uint32_u *)&local_f8[64] = 4;
    *(uint128_t *)&local_f8[48] = v38;
    sub_1411fcdb0(v57->f0x758_64, local_f8);
    return;
}
