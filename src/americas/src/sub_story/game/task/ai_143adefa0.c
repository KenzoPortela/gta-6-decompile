#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143adefa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_14031cb00.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/task/ai_1453ef260.h"

void sub_143adefa0(struct s_143adefa0_0 *a1, struct s_143adefa0_1 *a2, struct s_143adefa0_2 *a3)
{
    uint32_t v1, v2, v3, v12, v15, v45, v50, v56, v69, v70, v71, v72;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v49, v53, v54, v55,
        v58, v62, v63, v64, v65, v66, v67, v68;
    struct s_144eae720_0 *v10;
    uint64_t v13;
    struct s_144edb2c0_0 *v16;
    float v43, v44, v46, v47, v48, v51, v52, v60;
    void *v57, *v59;
    struct s_140b8c740_0 *v61;
    uint8_t local_2a8[48];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[144];

    if (a3 == NULL) {
        v1 = ((uint32_t)a1->f0x3_8 << 24) | 2;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140860a30(a3) != 0), 0)) {
            v2 = a2->f0x44_32;
            v3 = a3->f0x14_32;
            v4 = cosf(v2);
            v5 = sinf(v2);
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                v7 = v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 4, -1, -1), v6, 0, 1, -1, 4);
                *(uint128_t *)&local_2a8[32] = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                v8 = (uint64_t)v_fmul32x4(v7, v7);
                v9 = v_shuffle64x2(v8, v8, 0, 0);
                v10 = (void *)a3 + 24;
                v11 = 0x7f7fffff;
                v12 = v3;
                v13 = 0;
                v14 = 0x7f7fffff;
                v15 = v3;
                do {
                    v16 = (struct s_144edb2c0_0 *)sub_144eae720(v10);
                    if (v16 != NULL) {
                        sub_144edb2c0(v16, local_188, 0);
                        v17 = *(uint128_t *)(a2->f0x0_64 + 112);
                        local_268 = v17;
                        sub_144dc3790(&local_268, &local_248);
                        v18 = *(uint128_t *)local_188;
                        v19 = local_248;
                        local_278 = v17;
                        v20 = v_fsub32x4(v19, v18);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v11))), 0, 32);
                        v12 = as_f32((uint32_t)v11) > as_f32((uint32_t)v23) ? (uint32_t)v13 : v12;
                        sub_144dc3790(&local_278, &local_258);
                        v25 = v_fsub32x4(v18, local_258);
                        v26 = v_fmul32x4(v25, v25);
                        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
                        v29 = rsqrtps(v28);
                        v30 = v_fmul32x4(v25, v7);
                        v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
                        v35 = v_fmul32x4(v32, v32);
                        v36 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v37 = rsqrtps(v34);
                        v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v34);
                        v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v36), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36));
                        v40 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7)), *(uint128_u *)&local_2a8[16], v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), *(uint128_u *)&local_2a8[32])));
                        v41 = v_select32x4(v_shuffle64x2(v40, v40, 1, 3), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v43 = f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14));
                        v44 = f32_max_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v41));
                        v11 = v24;
                        v14 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v44 < v43), 0, 32), v41, v14);
                        v15 = v43 > v44 ? (uint32_t)v13 : v15;
                    }
                    v45 = a3->f0x14_32;
                    v13 = v13 + 1;
                    v10 = (void *)v10 + 40;
                } while (v13 < v45);
                if (v12 < v45 && v15 < v45) {
                    v46 = a2->f0x3c_f32;
                    v47 = a2->f0x34_f32;
                    v48 = as_f32((uint32_t)v14) * 57.295776f;
                    v49 = insert128(v14, as_u32(v48), 0, 32);
                    v50 = a2->f0x40_32;
                    v51 = v46 * v46;
                    v52 = v47 * v47;
                    if (!(v51 > as_f32((uint32_t)v11))) {
                        v53 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v54 = v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)v50, 0, 4, 2, 3);
                        v55 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v11, insert128(v53, as_u32(f32_max_x86(as_f32((uint32_t)v53), v48)), 0, 32), 0, 4, 2, 3), v54), v_shuffle32x4(v54, (uint128_t)as_u32(v51 - v52), 4, 1, 2, 3));
                        if (0.0f > as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) * 0.5f) {
                            v56 = ((uint32_t)a1->f0x3_8 << 24) | 4;
                            goto L_b36;
                        }
                    }
                    v57 = (void *)a2->f0x8_64;
                    if (v57 == NULL) {
                        local_1b8 = *(uint128_t *)(a2->f0x0_64 + 112);
                        sub_144dc3790(&local_1b8, local_2a8);
                    } else {
                        *(uint128_t *)local_2a8 = *(uint128_t *)(v57 + 48);
                    }
                    v58 = *(uint128_t *)local_2a8;
                    v59 = (void *)a3 + 4608;
                    *(uint128_t *)local_188 = v58;
                    if ((uint8_t)sub_1453ef260(v59, local_188) == 0) {
                        local_198 = *(uint128_t *)((void *)a3 + 4704);
                        sub_140b8b9d0(v59, &local_248);
                        sub_140b8ba40(local_188, &local_248, &local_198);
                        local_1c8 = v58;
                        if ((uint8_t)sub_145245ce0(local_188, &local_1c8) == 0) {
                            v60 = a2->f0x30_f32;
                            if (v60 != -1.0f) {
                                local_1d8 = v58;
                                if (__builtin_expect(!!((uint8_t)sub_14031cb00(local_188, &local_1d8, v60) != 0), 1)) {
                                    v56 = ((uint32_t)a1->f0x3_8 << 24) | 8;
                                    goto L_b36;
                                }
                            }
                            sub_1400ef2e0(a3->f0x1270_32, a3->f0x12c5_8, &local_248, (void *)a3 + 4688);
                            v61 = (struct s_140b8c740_0 *)a2->f0x10_64;
                            if (v61 != NULL) {
                                v62 = *(uint128_t *)((void *)a2 + 32);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v62, 0)) & 7) != 0) {
                                    local_1e8 = *(uint128_t *)(a2->f0x0_64 + 112);
                                    sub_144dc3790(&local_1e8, &local_1a8);
                                    v63 = v_fsub32x4(local_248, local_1a8);
                                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = rsqrtps(v66);
                                    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fmul32x4(v62, v63));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) >= 0.0f) {
                                        v69 = 7;
                                        v56 = ((uint32_t)a1->f0x3_8 << 24) | v69;
                                        goto L_b36;
                                    }
                                    local_1f8 = *(uint128_t *)&local_188[128];
                                    if ((uint8_t)sub_140b8c740(v61, local_188, &local_1f8) != 0) {
                                        v70 = 6;
                                        v56 = ((uint32_t)a1->f0x3_8 << 24) | v70;
                                        goto L_b36;
                                    }
                                }
                            }
                            if (v47 != -1.0f) {
                                local_208 = v58;
                                if ((uint8_t)sub_14031cb00(local_188, &local_208, v47) != 0) {
                                    v71 = 5;
                                } else {
                                    v71 = 3;
                                }
                                v56 = ((uint32_t)a1->f0x3_8 << 24) | v71;
                            } else {
                                v72 = 3;
                                v56 = ((uint32_t)a1->f0x3_8 << 24) | v72;
                            }
                        } else {
                            v56 = ((uint32_t)a1->f0x3_8 << 24) | 9;
                        }
                    } else {
                        v56 = ((uint32_t)a1->f0x3_8 << 24) | 0xa;
                    }
                L_b36:
                    a1->f0x0_32 = v56;
                    a1->f0x4_32 = v11;
                    a1->f0x8_f32 = v48;
                    a1->f0xc_f32 = v51;
                    a1->f0x10_f32 = v52;
                    a1->f0x14_32 = v50;
                    return;
                }
            }
        }
        v1 = ((uint32_t)a1->f0x3_8 << 24) | 4;
    }
    a1->f0x0_32 = v1;
    *(uint64_u *)&a1->f0x4_32 = 0x433400007f7fffff;
    *(uint64_u *)((void *)a1 + 12) = 0x42c8000040800000;
    a1->f0x14_32 = 0x42b40000;
    return;
}

void sub_143adf650(struct s_143adf650_0 *a1, struct s_143adefa0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_143adf650_32 *v1;
    uint32_t v2;
    struct s_143adefa0_2 *v3;

    v1 = (struct s_143adf650_32 *)a5;
    if (__builtin_expect(!!(v1->f0x10_8 != 1), 1)) {
        if (v1->f0x8_64 == 0) {
            v2 = ((uint32_t)a1->f0x3_8 << 24) | 2;
        } else {
            v3 = (struct s_143adefa0_2 *)sub_14528cc50(v1);
            if (v3 == NULL) {
                a1->f0x0_32 = ((uint32_t)a1->f0x3_8 << 24) | 4;
                *(uint64_u *)((void *)a1 + 4) = 0x433400007f7fffff;
                *(uint64_u *)((void *)a1 + 12) = 0x42c8000040800000;
                a1->f0x14_32 = 0x42b40000;
                return;
            }
            if (__builtin_expect(!!(v1 == a3), 1)) {
                v2 = ((uint32_t)a1->f0x3_8 << 24) | 0xc;
            } else {
                if (v1 != a4) {
                    sub_143adefa0(a1, a2, v3); return;
                }
                v2 = ((uint32_t)a1->f0x3_8 << 24) | 0xb;
            }
        }
    } else {
        v2 = ((uint32_t)a1->f0x3_8 << 24) + 1;
    }
    a1->f0x0_32 = v2;
    *(uint64_u *)((void *)a1 + 4) = 0x433400007f7fffff;
    *(uint64_u *)((void *)a1 + 12) = 0x42c8000040800000;
    a1->f0x14_32 = 0x42b40000;
    return;
}

void sub_143adf720(struct s_143adf720_0 *a1, struct s_143adefa0_1 *a2)
{
    struct s_140004b40_0 *v1;
    uint8_t v2, v4, v27;
    void *v3, *v5, *v12;
    uint64_t v6, v7, v13, v15, v17, v18, v20, v22, v25, v26, v28, v29;
    uint32_t v8, v9, v11;
    int32_t v10, v16, v21, v24;
    uint128_t v14, v19;
    int64_t v23;
    uint8_t local_ea8[48];
    uint8_t local_e78[24];
    uint8_t local_e60[24];
    uint8_t local_e44[25];
    uint8_t local_e2b[3563];

    v1 = (void *)a1 + 6368;
    sub_140004b40(v1);
    if ((uint32_t)sub_140b8c1d0(a1) <= 63 && a1->f0x644_32 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v2 = a1->f0x1650_8;
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_140b8b550((void *)a1 + (uint64_t)v2 * 24 + 64);
    }
    v4 = a1->f0x1651_8;
    if (v4 == 255) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_140b8b550((void *)a1 + (uint64_t)v4 * 24 + 64);
    }
    v6 = 20;
    do {
        v7 = (uint64_t)local_ea8 + v6;
        *(uint64_u *)(v7 + 84) = 0x433400007f7fffff;
        *(uint64_u *)((void *)(v7 + 84) + 8) = 0x4120000040000000;
        *(uint32_u *)(v7 + 100) = 0x42b40000;
        v6 = v6 + 28;
    } while (v6 != 3604);
    *(uint32_u *)&local_e2b[3559] = 0;
    v8 = a1->f0x3c_32;
    v9 = a1->f0x644_32;
    v10 = v9 + v8;
    if (v8 == 0) {
        v11 = v9;
    } else {
        *(ptr_u *)&local_ea8[40] = v1;
        v12 = (void *)a1 + 64;
        v13 = 0;
        do {
            sub_143adf650(local_e60, a2, v3, v5, v12);
            v14 = *(uint128_u *)local_e60;
            v15 = *(uint64_u *)&local_e60[16];
            v16 = *(uint32_u *)&local_e2b[3559];
            v10 = v10 - (uint32_t)((int32_t)(*(uint32_u *)local_e60 << 8) < 513);
            *(uint32_u *)&local_e2b[3559] = v16 + 1;
            v17 = (uint64_t)local_ea8 + ((int64_t)v16 * 9 + (int64_t)v16 * 18 + v16);
            *(uint128_u *)(v17 + 100) = v14;
            *(uint64_u *)(v17 + 116) = v15;
            *(uint8_t *)(v17 + 124) = v13;
            *(uint8_t *)(v17 + 125) = 0;
            if (v13 > 254) break;
            v13 = v13 + 1;
            v12 = v12 + 24;
        } while (v13 < a1->f0x3c_32);
        v11 = a1->f0x644_32;
        v1 = *(ptr_u *)&local_ea8[40];
    }
    if (v11 != 0) {
        v18 = 0;
        do {
            sub_143adefa0(local_e78, a2, *(uint64_u *)((void *)a1 + (v18 << 3) + 1608));
            v20 = *(uint64_u *)&local_e78[16];
            v19 = *(uint128_u *)local_e78;
            v21 = *(uint32_u *)&local_e2b[3559];
            v10 = v10 - (uint32_t)((int32_t)(*(uint32_u *)local_e78 << 8) < 513);
            v22 = (uint64_t)local_ea8 + ((int64_t)v21 * 9 + (int64_t)v21 * 18 + v21);
            *(uint32_u *)&local_e2b[3559] = v21 + 1;
            *(uint128_u *)(v22 + 100) = v19;
            *(uint64_u *)(v22 + 116) = v20;
            *(uint8_t *)(v22 + 124) = v18;
            *(uint8_t *)(v22 + 125) = 1;
            if (v18 > 254) break;
            v18 = v18 + 1;
        } while (v18 < a1->f0x644_32);
    }
    v23 = *(int32_u *)&local_e2b[3559];
    sub_143adf9e0(local_e44, local_ea8 + (v23 * 9 + v23 * 18 + v23) + 100, v23);
    v24 = *(uint32_u *)&local_e2b[3559];
    if (v24 < 1) {
        sub_144d9dab0(v1);
        return;
    }
    v25 = (uint64_t)local_e2b;
    v26 = 0;
    for (;;) {
        if (v10 <= 64 && (int32_t)(*(uint32_u *)(v25 - 25) << 8) > 1024) break;
        v27 = *(uint8_t *)(v25 - 1);
        if (*(uint8_t *)v25 == 0) {
            sub_140b8b580(a1, v27);
        } else {
            sub_140b8b500(a1, v27);
        }
        v26 = v26 + 1;
        if ((uint32_t)v24 == v26) {
            v26 = (uint32_t)v24;
            break;
        }
        v10 = v10 - 1;
        v25 = v25 + 28;
    }
    v28 = *(uint32_u *)&local_e2b[3559];
    for (;;) {
        if ((int32_t)v28 <= (int32_t)v26) break;
        v28 = (uint32_t)v28 - 1;
        v29 = (uint64_t)local_ea8 + (v28 * 9 + v28 * 18 + v28);
        if (*(uint8_t *)(v29 + 125) == 1) {
            if ((uint8_t)sub_140b8bf60(a1, *(uint8_t *)(v29 + 124)) == 0) break;
        }
    }
    sub_144d9dab0(v1);
    return;
}

void sub_143adf9e0(struct s_143ae07a0_0 *a1, struct s_143ae07a0_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v6, v18, v19, v20, v34, v49, v68, v115, v117, v118, v119, v127, v146, v152, v160,
        v169;
    struct s_143ae07a0_0 *v2, *v78, *v79, *v80, *v81, *v86, *v87, *v88, *v101, *v108, *v166, *v167, *v170,
        *v171, *v173;
    void *v3, *v8, *v10, *v12, *v14, *v17, *v21, *v23, *v25, *v26, *v28, *v30, *v33, *v35, *v37, *v39,
        *v40, *v42, *v44, *v47, *v50, *v51, *v53, *v55, *v57, *v59, *v62, *v64, *v65, *v67, *v70, *v73,
        *v75, *v77, *v83, *v85, *v90, *v92, *v94, *v96, *v98, *v100, *v103, *v105, *v107, *v110, *v112,
        *v114, *v123, *v129, *v131, *v132, *v134, *v136, *v138, *v139, *v140, *v141, *v143, *v154, *v156,
        *v157, *v159, *v162, *v164, *v165;
    uint128_t v7, v9, v11, v13, v15, v16, v22, v24, v27, v29, v31, v32, v36, v38, v41, v43, v45, v46,
        v52, v54, v56, v58, v60, v61, v63, v66, v69, v72, v74, v76, v82, v84, v89, v91, v93, v95, v97,
        v99, v102, v104, v106, v109, v111, v113, v124, v130, v133, v137, v142, v144, v148, v155, v158,
        v163, v168, v172;
    struct s_143ae07a0_0 *v48;
    struct s_143ae07a0_1 *v71;
    int64_t v116, v120, v121, v122, v125, v126, v128, v135, v145, v147, v149, v150, v151, v153, v161;
    uint8_t local_98[88];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 923), 0)) {
        *(uint64_u *)&local_98[56] = a3;
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 28;
                *(ptr_u *)&local_98[64] = v2;
                *(ptr_u *)&local_98[40] = a2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * 7905747460161236407) >> 1;
                v6 = v5 * 9 + v5 * 18;
                v2 = (void *)a1 + v5 + v6;
                if ((int64_t)v4 < 1121) {
                    if ((uint8_t)sub_143ae07a0(v2, a1) != 0) {
                        v7 = *(uint128_u *)v2;
                        v8 = (void *)v2 + 12;
                        *(uint128_t *)local_98 = v7;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v8;
                        v9 = *(uint128_u *)a1;
                        v10 = (void *)a1 + 12;
                        *(uint128_u *)v2 = v9;
                        *(uint128_u *)v8 = *(uint128_u *)v10;
                        *(uint128_u *)v10 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)a1 = *(uint128_t *)local_98;
                    }
                    if ((uint8_t)sub_143ae07a0(v3, v2) != 0) {
                        v11 = *(uint128_u *)v3;
                        v12 = (void *)a2 - 16;
                        *(uint128_t *)local_98 = v11;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v12;
                        v13 = *(uint128_u *)v2;
                        v14 = (void *)v2 + 12;
                        *(uint128_u *)v3 = v13;
                        *(uint128_u *)v12 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v2 = *(uint128_t *)local_98;
                        if ((uint8_t)sub_143ae07a0(v2, a1) != 0) {
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v14;
                            v15 = *(uint128_u *)v2;
                            *(uint128_t *)local_98 = v15;
                            v16 = *(uint128_u *)a1;
                            v17 = (void *)a1 + 12;
                            *(uint128_u *)v2 = v16;
                            *(uint128_u *)v14 = *(uint128_u *)v17;
                            *(uint128_u *)v17 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)a1 = *(uint128_t *)local_98;
                        }
                    }
                } else {
                    *(ptr_u *)&local_98[80] = v3;
                    v18 = (v4 >> 2) * 0x6db6db6db6db6db7 + 1;
                    v19 = v18 >> 3;
                    v20 = (v19 + (v18 & 0xfffffffffffffff8)) * 3;
                    v21 = (void *)a1 + v19 + v20;
                    if ((uint8_t)sub_143ae07a0(v21, a1) != 0) {
                        v22 = *(uint128_u *)v21;
                        v23 = v21 + 12;
                        *(uint128_t *)local_98 = v22;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v23;
                        v24 = *(uint128_u *)a1;
                        v25 = (void *)a1 + 12;
                        *(uint128_u *)v21 = v24;
                        *(uint128_u *)v23 = *(uint128_u *)v25;
                        *(uint128_u *)v25 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)a1 = *(uint128_t *)local_98;
                    }
                    v26 = (void *)a1 + v19 * 56;
                    if ((uint8_t)sub_143ae07a0(v26, v21) != 0) {
                        v27 = *(uint128_u *)v26;
                        v28 = v26 + 12;
                        *(uint128_t *)local_98 = v27;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v28;
                        v29 = *(uint128_u *)v21;
                        v30 = v21 + 12;
                        *(uint128_u *)v26 = v29;
                        *(uint128_u *)v28 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v21 = *(uint128_t *)local_98;
                        if ((uint8_t)sub_143ae07a0(v21, a1) != 0) {
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v30;
                            v31 = *(uint128_u *)v21;
                            *(uint128_t *)local_98 = v31;
                            v32 = *(uint128_u *)a1;
                            v33 = (void *)a1 + 12;
                            *(uint128_u *)v21 = v32;
                            *(uint128_u *)v30 = *(uint128_u *)v33;
                            *(uint128_u *)v33 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)a1 = *(uint128_t *)local_98;
                        }
                    }
                    *(ptr_u *)&local_98[48] = v21;
                    v34 = ((-v19 << 3) - v19) * 3;
                    *(uint64_u *)&local_98[72] = v34;
                    v35 = (void *)v2 + (v34 - v19);
                    if ((uint8_t)sub_143ae07a0(v2, v35) != 0) {
                        v36 = *(uint128_u *)v2;
                        v37 = (void *)v2 + 12;
                        *(uint128_t *)local_98 = v36;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v37;
                        v38 = *(uint128_u *)v35;
                        v39 = v35 + 12;
                        *(uint128_u *)v2 = v38;
                        *(uint128_u *)v37 = *(uint128_u *)v39;
                        *(uint128_u *)v39 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v35 = *(uint128_t *)local_98;
                    }
                    v40 = (void *)v2 + (v20 + v19);
                    if ((uint8_t)sub_143ae07a0(v40, v2) != 0) {
                        v41 = *(uint128_u *)v40;
                        v42 = v40 + 12;
                        *(uint128_t *)local_98 = v41;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v42;
                        v43 = *(uint128_u *)v2;
                        v44 = (void *)v2 + 12;
                        *(uint128_u *)v40 = v43;
                        *(uint128_u *)v42 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v2 = *(uint128_t *)local_98;
                        if ((uint8_t)sub_143ae07a0(v2, v35) != 0) {
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v44;
                            v45 = *(uint128_u *)v2;
                            *(uint128_t *)local_98 = v45;
                            v46 = *(uint128_u *)v35;
                            v47 = v35 + 12;
                            *(uint128_u *)v2 = v46;
                            *(uint128_u *)v44 = *(uint128_u *)v47;
                            *(uint128_u *)v47 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)v35 = *(uint128_t *)local_98;
                        }
                    }
                    v48 = *(ptr_u *)&local_98[80];
                    v49 = v19 << 1;
                    v50 = (void *)v48 - v19 + *(uint64_u *)&local_98[72];
                    v51 = (void *)v48 + (((-v49 << 3) - v49) * 3 - v49);
                    if ((uint8_t)sub_143ae07a0(v50, v51) != 0) {
                        v52 = *(uint128_u *)v50;
                        v53 = v50 + 12;
                        *(uint128_t *)local_98 = v52;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v53;
                        v54 = *(uint128_u *)v51;
                        v55 = v51 + 12;
                        *(uint128_u *)v50 = v54;
                        *(uint128_u *)v53 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v51 = *(uint128_t *)local_98;
                    }
                    if ((uint8_t)sub_143ae07a0(v48, v50) != 0) {
                        v56 = *(uint128_u *)v48;
                        v57 = (void *)v48 + 12;
                        *(uint128_t *)local_98 = v56;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v57;
                        v58 = *(uint128_u *)v50;
                        v59 = v50 + 12;
                        *(uint128_u *)v48 = v58;
                        *(uint128_u *)v57 = *(uint128_u *)v59;
                        *(uint128_u *)v59 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v50 = *(uint128_t *)local_98;
                        if ((uint8_t)sub_143ae07a0(v50, v51) != 0) {
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v59;
                            v60 = *(uint128_u *)v50;
                            *(uint128_t *)local_98 = v60;
                            v61 = *(uint128_u *)v51;
                            v62 = v51 + 12;
                            *(uint128_u *)v50 = v61;
                            *(uint128_u *)v59 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)v51 = *(uint128_t *)local_98;
                        }
                    }
                    if ((uint8_t)sub_143ae07a0(v2, *(uint64_u *)&local_98[48]) != 0) {
                        v63 = *(uint128_u *)v2;
                        v64 = (void *)v2 + 12;
                        v65 = *(ptr_u *)&local_98[48];
                        *(uint128_t *)local_98 = v63;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v64;
                        v66 = *(uint128_u *)v65;
                        v67 = v65 + 12;
                        *(uint128_u *)v2 = v66;
                        *(uint128_u *)v64 = *(uint128_u *)v67;
                        *(uint128_u *)v67 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v65 = *(uint128_t *)local_98;
                    }
                    v68 = sub_143ae07a0(v50, v2);
                    a2 = *(ptr_u *)&local_98[40];
                    if ((uint8_t)v68 != 0) {
                        v69 = *(uint128_u *)v50;
                        v70 = v50 + 12;
                        v71 = *(ptr_u *)&local_98[48];
                        *(uint128_t *)local_98 = v69;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v70;
                        v72 = *(uint128_u *)v2;
                        v73 = (void *)v2 + 12;
                        *(uint128_u *)v50 = v72;
                        *(uint128_u *)v70 = *(uint128_u *)v73;
                        *(uint128_u *)v73 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v2 = *(uint128_t *)local_98;
                        if ((uint8_t)sub_143ae07a0(v2, v71) != 0) {
                            v74 = *(uint128_u *)v2;
                            v75 = *(ptr_u *)&local_98[48];
                            *(uint128_t *)local_98 = v74;
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v73;
                            v76 = *(uint128_u *)v75;
                            v77 = v75 + 12;
                            *(uint128_u *)v2 = v76;
                            *(uint128_u *)v73 = *(uint128_u *)v77;
                            *(uint128_u *)v77 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)v75 = *(uint128_t *)local_98;
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v78 = (void *)v2 - 28;
                    if ((uint8_t)sub_143ae07a0(v78, v2) != 0) break;
                    if ((uint8_t)sub_143ae07a0(v2, v78) != 0) break;
                    v2 = v78;
                }
                v79 = (void *)a1 + (v6 + v5) + 28;
                while ((uint64_t)v79 < (uint64_t)a2) {
                    if ((uint8_t)sub_143ae07a0(v79, v2) != 0) break;
                    if ((uint8_t)sub_143ae07a0(v2, v79) != 0) break;
                    v79 = (void *)v79 + 28;
                }
                v80 = v79;
                v81 = v2;
                for (;;) {
                    if ((uint64_t)v79 < (uint64_t)a2) {
                        if ((uint8_t)sub_143ae07a0(v2, v79) == 0) {
                            if ((uint8_t)sub_143ae07a0(v79, v2) != 0) goto L_b54;
                            if (v79 != v80) {
                                v82 = *(uint128_u *)v80;
                                v83 = (void *)v80 + 12;
                                *(uint128_t *)local_98 = v82;
                                *(uint128_u *)&local_98[12] = *(uint128_u *)v83;
                                v84 = *(uint128_u *)v79;
                                v85 = (void *)v79 + 12;
                                *(uint128_u *)v80 = v84;
                                *(uint128_u *)v83 = *(uint128_u *)v85;
                                *(uint128_u *)v85 = *(uint128_u *)&local_98[12];
                                *(uint128_u *)v79 = *(uint128_t *)local_98;
                            }
                            v80 = (void *)v80 + 28;
                        }
                        v79 = (void *)v79 + 28;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v81 <= (uint64_t)a1) {
                        v86 = v81;
                    } else {
                        v86 = (void *)v81 - 28;
                        for (;;) {
                            if ((uint8_t)sub_143ae07a0(v86, v2) != 0) goto continue_b61;
                            v87 = (void *)v86 + 28;
                            if ((uint8_t)sub_143ae07a0(v2, v86) != 0) {
                                v86 = v87;
                                break;
                            }
                            v88 = (void *)v2 - 28;
                            if (v87 != v2) {
                                v89 = *(uint128_u *)v88;
                                v90 = (void *)v2 - 16;
                                *(uint128_t *)local_98 = v89;
                                *(uint128_u *)&local_98[12] = *(uint128_u *)v90;
                                v91 = *(uint128_u *)v86;
                                v92 = (void *)v86 + 12;
                                *(uint128_u *)v88 = v91;
                                *(uint128_u *)v90 = *(uint128_u *)v92;
                                *(uint128_u *)v92 = *(uint128_u *)&local_98[12];
                                *(uint128_u *)v86 = *(uint128_t *)local_98;
                            }
                            v2 = v88;
                        continue_b61:
                            if ((uint64_t)v86 <= (uint64_t)a1) break;
                            v86 = (void *)v86 - 28;
                        }
                        a2 = *(ptr_u *)&local_98[40];
                    }
                    if (v79 == a2 && v86 == a1) break;
                    if (v86 == a1) {
                        if (v80 != v79) {
                            v93 = *(uint128_u *)v2;
                            v94 = (void *)v2 + 12;
                            *(uint128_t *)local_98 = v93;
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v94;
                            v95 = *(uint128_u *)v80;
                            v96 = (void *)v80 + 12;
                            *(uint128_u *)v2 = v95;
                            *(uint128_u *)v94 = *(uint128_u *)v96;
                            *(uint128_u *)v96 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)v80 = *(uint128_t *)local_98;
                        }
                        v97 = *(uint128_u *)v2;
                        v98 = (void *)v2 + 12;
                        *(uint128_t *)local_98 = v97;
                        *(uint128_u *)&local_98[12] = *(uint128_u *)v98;
                        v99 = *(uint128_u *)v79;
                        v100 = (void *)v79 + 12;
                        *(uint128_u *)v2 = v99;
                        *(uint128_u *)v98 = *(uint128_u *)v100;
                        *(uint128_u *)v100 = *(uint128_u *)&local_98[12];
                        *(uint128_u *)v79 = *(uint128_t *)local_98;
                        v79 = (void *)v79 + 28;
                        v2 = (void *)v2 + 28;
                        v80 = (void *)v80 + 28;
                        v81 = a1;
                    } else {
                        v81 = (void *)v86 - 28;
                        if (v79 == a2) {
                            v101 = (void *)v2 - 28;
                            if (v86 != v2) {
                                v102 = *(uint128_u *)v81;
                                v103 = (void *)v86 - 16;
                                *(uint128_t *)local_98 = v102;
                                *(uint128_u *)&local_98[12] = *(uint128_u *)v103;
                                v104 = *(uint128_u *)v101;
                                v105 = (void *)v2 - 16;
                                *(uint128_u *)v103 = *(uint128_u *)v105;
                                *(uint128_u *)v81 = v104;
                                *(uint128_u *)v105 = *(uint128_u *)&local_98[12];
                                *(uint128_u *)v101 = *(uint128_t *)local_98;
                            }
                            v106 = *(uint128_u *)v101;
                            v107 = (void *)v2 - 16;
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v107;
                            *(uint128_t *)local_98 = v106;
                            v108 = (void *)v80 - 28;
                            v109 = *(uint128_u *)v108;
                            v110 = (void *)v80 - 16;
                            *(uint128_u *)v107 = *(uint128_u *)v110;
                            *(uint128_u *)v101 = v109;
                            *(uint128_u *)v110 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)v108 = *(uint128_t *)local_98;
                            v2 = v101;
                            v80 = v108;
                        } else {
                            v111 = *(uint128_u *)v79;
                            v112 = (void *)v79 + 12;
                            *(uint128_t *)local_98 = v111;
                            *(uint128_u *)&local_98[12] = *(uint128_u *)v112;
                            v113 = *(uint128_u *)v81;
                            v114 = (void *)v86 - 16;
                            *(uint128_u *)v79 = v113;
                            *(uint128_u *)v112 = *(uint128_u *)v114;
                            *(uint128_u *)v114 = *(uint128_u *)&local_98[12];
                            *(uint128_u *)v81 = *(uint128_t *)local_98;
                            v79 = (void *)v79 + 28;
                        }
                    }
                }
                v115 = *(uint64_u *)&local_98[56];
                v116 = *(uint64_u *)&local_98[64] - (uint64_t)v80;
                v117 = (v115 >> 2) + (v115 >> 1);
                *(uint64_u *)&local_98[56] = v117;
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= v116) {
                    sub_143adf9e0(v80, a2, v117);
                    a2 = v2;
                } else {
                    sub_143adf9e0(a1, v2, v117);
                    v2 = a2;
                    a1 = v80;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 924) goto L_b1;
            } while (*(uint64_u *)&local_98[56] != 0);
        }
        *(ptr_u *)&local_98[40] = a2;
        v118 = (v1 >> 2) * 0x6db6db6db6db6db7;
        v119 = v118 - 1;
        *(uint64_u *)&local_98[56] = v119;
        v120 = v119 >> 1;
        *(ptr_u *)&local_98[64] = (void *)a1 + (v118 + (v119 * 9 + v119 * 18) - 1);
        *(ptr_u *)&local_98[48] = (void *)a1 + (v120 * 9 + v120 * 18) + v120;
        v121 = v118 >> 1;
        for (;;) {
            v122 = v121 - 1;
            v123 = (void *)a1 + (v121 + (v122 * 9 + v122 * 18) - 1);
            v124 = *(uint128_u *)v123;
            *(uint128_u *)&local_98[12] = *(uint128_u *)(v123 + 12);
            *(uint128_t *)local_98 = v124;
            if (v121 > v120) {
                v125 = v122;
            } else {
                v126 = v122;
                do {
                    v127 = v126 << 1;
                    v125 = v127 + 1;
                    v128 = v127 + 2;
                    if ((uint8_t)sub_143ae07a0((void *)a1 + (v128 * 9 + v128 * 18 + v127 + 2), (void *)a1 + (v125 * 9 + v125 * 18 + v127 + 1)) == 0) {
                        v125 = v128;
                    }
                    v129 = (void *)a1 + (v125 * 9 + v125 * 18 + v125);
                    v130 = *(uint128_u *)(v129 + 12);
                    v131 = (void *)a1 + (v126 * 9 + v126 * 18 + v126);
                    *(uint128_u *)v131 = *(uint128_u *)v129;
                    *(uint128_u *)(v131 + 12) = v130;
                    v126 = v125;
                } while (v126 < v120);
            }
            if (((uint8_t)v118 & 1) == 0 && v125 == v120) {
                v132 = *(ptr_u *)&local_98[64];
                v125 = *(uint64_u *)&local_98[56];
                v133 = *(uint128_u *)v132;
                v134 = *(ptr_u *)&local_98[48];
                *(uint128_u *)(v134 + 12) = *(uint128_u *)(v132 + 12);
                *(uint128_u *)v134 = v133;
            }
            if (v125 >= v121) {
                for (;;) {
                    v135 = (v125 - 1) >> 1;
                    v136 = (void *)a1 + (v135 * 9 + v135 * 18) + v135;
                    if ((uint8_t)sub_143ae07a0(v136, local_98) == 0) break;
                    v138 = (void *)a1 + (v125 * 9 + v125 * 18 + v125);
                    v137 = *(uint128_u *)v136;
                    *(uint128_u *)(v138 + 12) = *(uint128_u *)(v136 + 12);
                    *(uint128_u *)v138 = v137;
                    if (v135 < v121) {
                        v125 = v135;
                        break;
                    }
                    v125 = v135;
                }
            }
            v139 = (void *)a1 + (v125 * 9 + v125 * 18 + v125);
            *(uint128_u *)(v139 + 12) = *(uint128_u *)&local_98[12];
            *(uint128_u *)v139 = *(uint128_t *)local_98;
            if (v121 > 1) {
                v121 = v122;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)(*(uint64_u *)&local_98[40] - (uint64_t)a1) < 29), 1)) {
            return;
        }
        for (;;) {
            v140 = *(ptr_u *)&local_98[40];
            v141 = v140 - 28;
            v142 = *(uint128_u *)v141;
            v143 = v140 - 16;
            v144 = *(uint128_u *)v143;
            *(ptr_u *)&local_98[40] = v141;
            v145 = (uint64_t)v141 - (uint64_t)a1;
            v146 = (v145 >> 2) * 7905747460161236407;
            *(uint128_t *)local_98 = v142;
            *(uint128_u *)&local_98[12] = v144;
            v147 = v146 - 1;
            v148 = *(uint128_u *)a1;
            v149 = v147 >> 1;
            *(uint128_u *)v143 = *(uint128_u *)((void *)a1 + 12);
            *(uint128_u *)v141 = v148;
            if (v149 < 1) {
                v150 = 0;
            } else {
                v151 = 0;
                do {
                    v152 = v151 << 1;
                    v150 = v152 + 1;
                    v153 = v152 + 2;
                    if ((uint8_t)sub_143ae07a0((void *)a1 + (v153 * 9 + v153 * 18 + v152 + 2), (void *)a1 + (v150 * 9 + v150 * 18 + v152 + 1)) == 0) {
                        v150 = v153;
                    }
                    v154 = (void *)a1 + (v150 * 9 + v150 * 18 + v150);
                    v155 = *(uint128_u *)(v154 + 12);
                    v156 = (void *)a1 + (v151 * 9 + v151 * 18 + v151);
                    *(uint128_u *)v156 = *(uint128_u *)v154;
                    *(uint128_u *)(v156 + 12) = v155;
                    v151 = v150;
                } while (v151 < v149);
            }
            if (((uint8_t)v146 & 1) == 0 && v150 == v149) {
                v157 = (void *)a1 + (v147 * 9 + v147 * 18 + v147);
                v159 = (void *)a1 + (v149 * 9 + v149 * 18 + v149);
                v158 = *(uint128_u *)v157;
                *(uint128_u *)(v159 + 12) = *(uint128_u *)(v157 + 12);
                *(uint128_u *)v159 = v158;
                v150 = v147;
            }
            if (v150 < 1) goto continue_b112;
            for (;;) {
                v160 = v150 - 1;
                v161 = v160 >> 1;
                v162 = (void *)a1 + (v161 * 9 + v161 * 18) + v161;
                if ((uint8_t)sub_143ae07a0(v162, local_98) == 0) break;
                v164 = (void *)a1 + (v150 * 9 + v150 * 18 + v150);
                v163 = *(uint128_u *)v162;
                *(uint128_u *)(v164 + 12) = *(uint128_u *)(v162 + 12);
                *(uint128_u *)v164 = v163;
                if (v160 <= 1) {
                    v150 = 0;
                    break;
                }
                v150 = v161;
            }
        continue_b112:
            v165 = (void *)a1 + (v150 * 9 + v150 * 18 + v150);
            *(uint128_u *)(v165 + 12) = *(uint128_u *)&local_98[12];
            *(uint128_u *)v165 = *(uint128_t *)local_98;
            if (v145 <= 28) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v166 = (void *)a1 + 28;
    if (v166 == a2) {
        return;
    }
    v167 = a1;
    do {
        v168 = *(uint128_u *)v166;
        *(uint128_u *)&local_98[12] = *(uint128_u *)((void *)v166 + 12);
        *(uint128_t *)local_98 = v168;
        if (__builtin_expect(!!((uint8_t)sub_143ae07a0(local_98, a1) == 0), 0)) {
            v169 = sub_143ae07a0(local_98, (void *)v166 - 28);
            v170 = v166;
            v171 = v166;
            while ((uint8_t)v169 != 0) {
                v171 = (void *)v170 - 28;
                v172 = *(uint128_u *)v171;
                *(uint128_u *)((void *)v170 + 12) = *(uint128_u *)((void *)v170 - 16);
                *(uint128_u *)v170 = v172;
                v169 = sub_143ae07a0(local_98, (void *)v170 - 56);
                v170 = v171;
            }
        } else {
            sub_140301860(a1, v166, (void *)v167 + 56);
            v171 = a1;
        }
        v173 = (void *)v166 + 28;
        *(uint128_u *)((void *)v171 + 12) = *(uint128_u *)&local_98[12];
        *(uint128_u *)v171 = *(uint128_t *)local_98;
        v167 = v166;
        v166 = v173;
    } while (v166 != a2);
    return;
}

int8_t sub_143ae07a0(struct s_143ae07a0_0 *a1, struct s_143ae07a0_1 *a2)
{
    int32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (int32_t)(a1->f0x0_32 << 8) >> 8;
    v2 = (int32_t)(a2->f0x0_32 << 8) >> 8;
    if (v1 < v2) {
        return 1;
    }
    if (v1 != v2) {
        return 0;
    }
    v3 = a1->f0x4_f32;
    v4 = a1->f0xc_f32;
    if (v4 > v3) {
        v5 = 1.0f;
    } else {
        v6 = a1->f0x10_f32;
        v7 = a1->f0x8_f32;
        v8 = a1->f0x14_f32;
        v5 = ((v3 - v6) / (v4 - v6) + (v8 - f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) / v8) * 0.5f;
    }
    v9 = a2->f0x4_f32;
    v10 = a2->f0xc_f32;
    if (v10 > v9) {
        v11 = 1.0f;
    } else {
        v12 = a2->f0x10_f32;
        v13 = a2->f0x8_f32;
        v14 = a2->f0x14_f32;
        v11 = ((v9 - v12) / (v10 - v12) + (v14 - f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) / v14) * 0.5f;
    }
    return v11 > v5;
}
