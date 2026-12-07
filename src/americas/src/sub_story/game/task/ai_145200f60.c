#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/task/ai_142070830.h"
#include "americas/src/sub_story/game/peds/peds_1420721a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"

int8_t sub_145200f60(struct s_145200f60_0 *a1, struct s_145200f60_1 *a2, struct s_145200f60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t v1, v3, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v22, v23, v24, v34, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    void *v2, *v4, *v7, *v11, *v26;
    uint8_t v18, v60;
    float v19, v20, v28, v29, v30, v31, v37;
    uint32_t v21;
    uint64_t v25, v27, v47;
    int32_t v32, v33, v35, v36, v38, v39;
    uint8_t local_154[12];
    uint8_t local_148[122];

    a1->f0xe_64 = 0;
    a1->f0x8_64 = 0;
    v1 = a2->f0x0_32;
    v2 = (void *)a1 + 32;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a1 + 80;
    v5 = *(uint128_t *)v4;
    v6 = a2->f0x4_32;
    v7 = (void *)a1 + 48;
    v8 = *(uint128_t *)v7;
    v9 = a3->f0x0_32;
    v10 = a2->f0x8_32;
    v11 = (void *)a1 + 64;
    v12 = *(uint128_t *)v11;
    v13 = a3->f0x4_32;
    v14 = v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v5)));
    v15 = a3->f0x8_32;
    v16 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v5)));
    v17 = v_fcmp_olt32x4(v14, v16);
    v18 = movemask64x2(v_shuffle32x4(v17, v17, 0, 0, 5, 5));
    if ((v18 & 1) != 0) {
        v19 = as_f32((uint32_t)v14);
    } else {
        v19 = as_f32((uint32_t)v16);
    }
    if ((v18 & 2) != 0) {
        v20 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    } else {
        v20 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    }
    v21 = a8;
    v22 = v_shuffle64x2(v14, v14, 1, 2);
    v23 = v_shuffle64x2(v16, v16, 1, 2);
    v24 = v_fmax_x86_32x4(v16, v14);
    v25 = a7;
    v26 = (void *)a6;
    v27 = a5;
    v28 = f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v23));
    v29 = v28 + -1.0f;
    v30 = f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v22)) + 1.0f;
    v31 = f32_round_ceil(v19);
    v32 = f32_to_i32_trunc(f32_round_ceil(v20));
    v33 = f32_to_i32_trunc(v31);
    v34 = v_shuffle32x4(v_shuffle32x4(v24, insert128(v23, as_u32(v30), 0, 32), 0, 1, 4, 3), insert128(v22, as_u32(v29), 0, 32), 0, 1, 2, 4);
    v35 = f32_to_i32_trunc(f32_round_ceil(v29));
    *(uint16_u *)local_154 = v33;
    *(uint16_u *)&local_154[4] = v32;
    v36 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v24)));
    *(uint16_u *)&local_154[8] = v35;
    v37 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    *(uint16_u *)&local_154[2] = v36;
    v38 = f32_to_i32_trunc(f32_round_ceil(v37));
    v39 = f32_to_i32_trunc(f32_round_ceil(v30));
    *(uint16_u *)&local_154[6] = v38;
    *(uint16_u *)&local_154[10] = v39;
    v40 = v_sitof32x4(v_sext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)(uint32_t)v36, (uint16_t)v38, 16, 16), (uint16_t)v39, 32, 16), (uint16_t)v35, 48, 16)));
    if ((~v_shuffle32x4(v_fcmp_uge32x4(v40, v34), v_fcmp_olt32x4(v34, v40), 0, 1, 2, 7) & v_eq32x4(v34, v34) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if (v31 > v19) {
            *(uint16_u *)local_154 = v33 - 1;
        }
        if (__builtin_expect(!!((float)(int32_t)(int16_t)v32 > v20), 0)) {
            *(uint16_u *)&local_154[4] = v32 - 1;
        }
        if ((float)(int32_t)(int16_t)v35 > v29) {
            *(uint16_u *)&local_154[8] = v35 - 1;
        }
        if (as_f32((uint32_t)v24) > (float)(int32_t)(int16_t)v36) {
            *(uint16_u *)&local_154[2] = v36 + 1;
        }
        if (v37 > (float)(int32_t)(int16_t)v38) {
            *(uint16_u *)&local_154[6] = v38 + 1;
        }
        if (__builtin_expect(!!(v30 > (float)(int32_t)(int16_t)v39), 0)) {
            *(uint16_u *)&local_154[10] = v39 + 1;
        }
        *(uint64_u *)local_148 = v25;
        *(uint128_t *)&local_148[16] = v14;
        v41 = v_fsub32x4(v16, v14);
        *(uint128_t *)&local_148[32] = v16;
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
        *(uint32_u *)&local_148[96] = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)) & as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v44));
        *(uint128_t *)&local_148[48] = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v46, v41);
        *(float_u *)&local_148[88] = v28;
        *(float_u *)&local_148[92] = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v23));
        *(uint32_u *)&local_148[100] = 0x7f7fffff;
        *(uint32_u *)&local_148[104] = v21;
        *(uint8_t *)&local_148[112] = 0;
        *(ptr_u *)&local_148[80] = a1;
        *(uint8_t *)&local_148[113] = (uint8_t)(v27 >> 23) & 1;
        *(uint8_t *)&local_148[114] = ((uint8_t)v27 >> 3) & 1;
        *(uint8_t *)&local_148[115] = v26 != NULL;
        *(uint8_t *)&local_148[116] = (uint8_t)((uint32_t)v27 >> 25) & 1;
        *(uint8_t *)&local_148[117] = (uint8_t)((uint32_t)v27 >> 26) & 1;
        *(uint8_t *)&local_148[118] = (uint8_t)(v27 >> 36) & 1;
        *(uint8_t *)&local_148[119] = (uint8_t)(v27 >> 37) & 1;
        *(uint8_t *)&local_148[120] = (uint8_t)(v27 >> 38) & 1;
        *(uint8_t *)&local_148[121] = (uint8_t)(v27 >> 39) & 1;
        *(uint32_u *)&local_148[108] = 0;
        v47 = (uint64_t)local_148;
    } else {
        if (v31 > v19) {
            *(uint16_u *)local_154 = v33 - 1;
        }
        if ((float)(int32_t)(int16_t)v32 > v20) {
            *(uint16_u *)&local_154[4] = v32 - 1;
        }
        *(uint64_u *)local_148 = v25;
        *(uint128_t *)&local_148[16] = v14;
        v48 = v_fsub32x4(v16, v14);
        *(uint16_u *)&local_154[8] = v35 - 1;
        *(uint128_t *)&local_148[32] = v16;
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52);
        *(uint32_u *)&local_148[96] = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)) & as_u32(as_f32((uint32_t)v53) * as_f32((uint32_t)v51));
        *(uint128_t *)&local_148[48] = v_fcmp_olt32x4(0, v51) & v_fmul32x4(v53, v48);
        *(float_u *)&local_148[88] = v28;
        *(float_u *)&local_148[92] = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v23));
        *(uint32_u *)&local_148[100] = 0x7f7fffff;
        *(uint32_u *)&local_148[104] = v21;
        *(uint8_t *)&local_148[112] = 0;
        *(ptr_u *)&local_148[80] = a1;
        *(uint8_t *)&local_148[113] = (uint8_t)(v27 >> 23) & 1;
        *(uint8_t *)&local_148[114] = ((uint8_t)v27 >> 3) & 1;
        *(uint8_t *)&local_148[115] = v26 != NULL;
        *(uint8_t *)&local_148[116] = (uint8_t)((uint32_t)v27 >> 25) & 1;
        *(uint8_t *)&local_148[117] = (uint8_t)((uint32_t)v27 >> 26) & 1;
        *(uint8_t *)&local_148[118] = (uint8_t)(v27 >> 36) & 1;
        *(uint8_t *)&local_148[119] = (uint8_t)(v27 >> 37) & 1;
        *(uint8_t *)&local_148[120] = (uint8_t)(v27 >> 38) & 1;
        *(uint8_t *)&local_148[121] = (uint8_t)(v27 >> 39) & 1;
        *(uint32_u *)&local_148[108] = 0;
        v47 = (uint64_t)local_148;
    }
    sub_145201580(*(uint64_u *)(a1->f0x0_64 + 0x1ca040), local_154, a4, v47);
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        *(uint128_t *)v26 = *(uint128_t *)&local_148[64];
        v54 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)v4);
        v55 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)v2), 0, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)v7), 0, 0, 1, 2, 7);
        v57 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)v11), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
        *(uint128_t *)v26 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    }
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 1)) {
        v60 = 0;
    } else {
        v60 = *(uint8_t *)&local_148[112] ^ 1;
    }
    return v60 & 1;
}

void sub_145201580(struct s_145201580_0 *a1, struct s_145201580_1 *a2, uint64_t a3, struct s_145201580_3 *a4)
{
    int32_t v1, v5, v13;
    void *v2, *v8, *v14;
    uint64_t v3, v11, v12;
    struct s_145201580_32 *v4;
    struct s_145201580_33 *v6;
    struct s_1452017b0_0 *v7;
    struct s_145201580_34 *v9;
    uint8_t v10;
    int64_t v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        v6 = (struct s_145201580_33 *)v4->f0x18_64;
        if (v6 != NULL) {
            if ((int16_t)v4->f0xc_16 < (int16_t)a2->f0x2_16) {
                if ((int16_t)v4->f0x10_16 < (int16_t)a2->f0x6_16) {
                    if ((int16_t)v4->f0x14_16 < (int16_t)a2->f0xa_16) {
                        if (__builtin_expect(!!((int16_t)a2->f0x0_16 < (int16_t)v4->f0xe_16), 0)) {
                            if (__builtin_expect(!!((int16_t)a2->f0x4_16 < (int16_t)v4->f0x12_16), 0)) {
                                if ((int16_t)a2->f0x8_16 < (int16_t)v4->f0x16_16) {
                                    do {
                                        if (v6->f0x10_8 != 1 || (int16_t)v6->f0x4_16 >= (int16_t)a2->f0x2_16 || (int16_t)v6->f0x8_16 >= (int16_t)a2->f0x6_16 || (int16_t)v6->f0xc_16 >= (int16_t)a2->f0xa_16 || (int16_t)a2->f0x0_16 >= (int16_t)v6->f0x6_16 || (int16_t)a2->f0x4_16 >= (int16_t)v6->f0xa_16 || (int16_t)a2->f0x8_16 >= (int16_t)v6->f0xe_16) goto continue_b22;
                                        v7 = (struct s_1452017b0_0 *)v6->f0x18_64;
                                        if (__builtin_expect(!!(a3 != (uint64_t)sub_1452017b0), 0)) {
                                            if (__builtin_expect(!!(a3 == (uint64_t)sub_1420721a0), 1)) {
                                                v8 = *(ptr_u *)a4->f0x50_64;
                                                if (v8 == NULL) {
                                                    v9 = NULL;
                                                } else {
                                                    v9 = *(ptr_u *)((uint64_t)v8 + 0x1da6e8);
                                                }
                                                v10 = v9->f0x15c_8 & 2;
                                                local_50 = (uint64_t)v9;
                                                if (v10 != 0) {
                                                    local_48 = (uint64_t)a4;
                                                    if ((uint8_t)sub_1452017b0(v7, a4) != 0) goto continue_b22;
                                                }
                                                v11 = v9->f0x148_64;
                                                if (v11 != 0) {
                                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(v7, v9, a4->f0x0_64, a3)   != 0) {
                                                        a4->f0x70_8 = 0;
                                                        goto continue_b22;
                                                    }
                                                }
                                                if ((v9->f0x15c_8 & 2) == 0) goto continue_b22;
                                                return;
                                            }
                                            v12 = ((fn_t)a3)(v7, a4);
                                        } else {
                                            v12 = sub_1452017b0(v7, a4);
                                        }
                                        if ((uint8_t)v12 == 0) {
                                            return;
                                        }
                                    continue_b22:
                                        v6 = (struct s_145201580_33 *)v6->f0x30_64;
                                    } while (v6 != NULL);
                                    v5 = a1->f0x8_32;
                                }
                            }
                        }
                    }
                }
            }
        }
        v4 = (struct s_145201580_32 *)v4->f0x28_64;
        if (v4 != NULL) continue;
        v13 = v3 + 1;
        if (v13 >= v5) continue;
        v14 = (void *)a1->f0x0_64;
        v15 = (int64_t)v13 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v14 + (v15 << 3) - 8);
            if (v4 != NULL) break;
            if (v15 < v5) {
                v15 = v15 + 1;
            } else {
                break;
            }
        }
        v3 = v15 - 1;
    } while (v4 != NULL);
    return;
}
