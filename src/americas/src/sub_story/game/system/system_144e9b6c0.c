#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

int32_t sub_144e9b6c0(struct s_144e9b6c0_0 *a1, struct s_144e9b6c0_1 *a2, uint64_t a3, float a4)
{
    uint64_t v1, v3;
    float v2;
    uint128_t local_48;
    uint8_t local_38[12];
    uint128_t local_28;
    uint8_t local_18[12];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_f32 - a4;
    if (__builtin_expect(!!((a1->f0x10_8 & 4) != 0), 0)) {
        *(uint64_u *)local_38 = v1;
        *(float_u *)&local_38[8] = v2;
        local_48 = *(uint128_t *)a2;
        v3 = sub_14005f3d0(a1, &local_48, local_38, a3);
    } else {
        *(uint64_u *)local_18 = v1;
        *(float_u *)&local_18[8] = v2;
        local_28 = *(uint128_t *)a2;
        v3 = sub_144e9b730(a1, &local_28, local_18, a3);
    }
    return v3;
}

int32_t sub_144e9b730(struct s_144e9b730_0 *a1, struct s_144e9b730_1 *a2, struct s_144e9b730_2 *a3, uint64_t a4)
{
    float v1, v2, v5, v6, v7, v8, v32, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v71;
    uint128_t v3, v4, v15, v16, v17, v18, v19, v20, v38, v63, v64, v67, v68, v69, v70, v72;
    bool v9, v10;
    struct s_144e9b730_33 *v11;
    uint32_t v12, v14, v21, v23, v24, v25, v26, v33, v34, v36, v37, v40, v45;
    uint16_t v13, v44;
    uint16_t v22, v28, v29, v30, v31;
    uint64_t v27, v35, v41, v42, v43, v56, v62, v65, v66;
    struct s_144e9b730_32 *v39;
    void *v46, *v47, *v73;
    uint8_t local_2b8[128];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[48];
    uint8_t local_1d8[32];
    uint8_t local_1b8[240];

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = a2->f0x0_64;
    v4 = a3->f0x0_64;
    *(ptr_u *)&local_2b8[80] = a2;
    *(uint64_u *)&local_2b8[72] = a4;
    *(ptr_u *)&local_2b8[88] = a3;
    v5 = f32_max_x86(v2, v1) + 1.0f;
    v6 = f32_min_x86(v1, v2) + -1.0f;
    v7 = f32_round_ceil(v6);
    v8 = f32_round_ceil(v5);
    v9 = v7 > v6;
    v10 = v5 > v8;
    *(uint128_t *)local_1d8 = *(uint128_t *)a2;
    v11 = (struct s_144e9b730_33 *)sub_144e9bf30(a1->f0xa0_64, local_1d8);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        v12 = 0xffff;
    } else {
        v13 = *(uint16_u *)(v11->f0x2c_64 + 24);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            *(uint32_u *)&local_2b8[40] = 0xffff;
            v14 = f32_to_i32_trunc(v7) - v9;
            *(uint32_u *)&local_2b8[52] = v14;
            v15 = v_fadd32x4(v_fmax_x86_32x4(v4, v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_fadd32x4(v_fmin_x86_32x4(v3, v4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v17 = v_ftosi_rtz32x4(v_fround_rup32x4(v15));
            v18 = v_ftosi_rtz32x4(v_fround_rup32x4(v16));
            v19 = v_fcmp_olt32x4(v16, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v18))));
            v20 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v17))), v15);
            v21 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
            v22 = (uint32_t)v18 - (v21 & 1);
            v23 = (uint16_t)(v18 >> 32) - (uint32_t)((uint8_t)v21 >> 1);
            v24 = movemask64x2(v_shuffle32x4(v20, v20, 0, 0, 5, 5));
            *(uint32_u *)&local_2b8[48] = v23;
            v25 = (uint32_t)v17 + (v24 & 1);
            *(uint32_u *)&local_2b8[44] = v25;
            v26 = (uint16_t)(v17 >> 32) + (uint32_t)((uint8_t)v24 >> 1);
            *(uint32_u *)&local_2b8[36] = v26;
            *(uint32_u *)&local_2b8[56] = v10 + f32_to_i32_trunc(v8);
            v27 = 0;
            v28 = v23;
            v29 = v14;
            v30 = v25;
            v31 = v26;
            v32 = 3.4028235e38f;
            for (;;) {
                v33 = *(uint16_u *)(*(uint64_u *)(v11->f0x2c_64 + 8) + (v27 << 1));
                v34 = ((v33 >> 2) * 0x5817) >> 21;
                v35 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v34 << 4)) + (uint64_t)(v34 * 0xfffffe8c + v33) * 44;
                if (*(int8_t *)(v35 + 9) < 0 || (*(uint8_t *)(v35 + 25) & 8) != 0 || v22 >= *(int16_u *)(v35 + 14) || v28 >= *(int16_u *)(v35 + 18) || v29 >= *(int16_u *)(v35 + 22) || *(int16_u *)(v35 + 12) >= v30 || *(int16_u *)(v35 + 16) >= v31) goto continue_b7;
                if (*(int16_u *)(v35 + 20) >= (int16_t)*(uint32_u *)&local_2b8[56]) goto continue_b7;
                v36 = *(uint32_u *)(v35 + 4);
                v37 = v36 & 0xf;
                if (__builtin_expect(!!(v37 == 0), 1)) {
                    v31 = *(uint32_u *)&local_2b8[36];
                    *(uint128_t *)local_208 = *(uint128_t *)&local_1d8[16];
                } else {
                    v38 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
                    v39 = (struct s_144e9b730_32 *)a1->f0xa0_64;
                    *(uint64_u *)&local_2b8[120] = *(uint64_u *)(a1->f0x80_64 + 16);
                    *(uint32_u *)&local_2b8[60] = a1->f0x10_32;
                    *(uint64_u *)&local_2b8[112] = a1->f0x70_64;
                    *(uint64_u *)&local_2b8[104] = a1->f0xe0_64;
                    *(uint64_u *)&local_2b8[64] = a1->f0x78_64;
                    *(uint64_u *)&local_2b8[96] = v37 << 4;
                    v40 = (v36 >> 4) & 0xfffff;
                    v41 = 0;
                    do {
                        v42 = (uint64_t)local_2b8 + v41;
                        v43 = v42 + 240;
                        v44 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_2b8[120] + (v40 >> 13 << 4)) + ((uint64_t)(v40 & 0x1fff) << 1));
                        if (__builtin_expect(!!((*(uint8_t *)&local_2b8[60] & 1) == 0), 0)) {
                            *(uint128_t *)v43 = *(uint128_t *)(*(uint64_u *)&local_2b8[64] + ((uint32_t)v44 << 4));
                        } else {
                            v45 = (((uint32_t)v44 >> 1) * 0xc00d) >> 26;
                            v46 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2b8[112] + 16) + (v45 << 4));
                            if (v46 == NULL) {
                                *(uint128_t *)v43 = *(uint128_t *)(*(uint64_u *)&local_2b8[64] + ((uint32_t)v44 << 4));
                            } else {
                                v47 = v46 + (uint64_t)(v44 + v45 * 0xfffff556) * 6;
                                *(uint128_t *)v43 = v_fmuladd32x4(v38, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v47, *(uint16_u *)(v47 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)*(uint64_u *)&local_2b8[104]);
                            }
                        }
                        if (v39 == NULL) goto continue_144e9bbb8;
                        v48 = v39->f0x0_f32;
                        v49 = *(float_u *)v43;
                        v50 = v49 - v48;
                        v51 = as_f32(as_u32(v50) ^ 0x80000000);
                        if (v51 > v50) {
                            v50 = v51;
                        }
                        if (0.1f >= v50) {
                            *(float_u *)v43 = v48;
                        } else {
                            v52 = v39->f0x10_f32;
                            v53 = v49 - v52;
                            v54 = as_f32(as_u32(v53) ^ 0x80000000);
                            if (v54 > v53) {
                                v53 = v54;
                            }
                            if (0.1f >= v53) {
                                *(float_u *)v43 = v52;
                            }
                        }
                        v55 = v39->f0x4_f32;
                        v56 = v42 + 244;
                        v57 = *(float_u *)v56;
                        v58 = v57 - v55;
                        v59 = as_f32(as_u32(v58) ^ 0x80000000);
                        if (v59 > v58) {
                            v58 = v59;
                        }
                        if (!(0.1f >= v58)) {
                            v55 = v39->f0x14_f32;
                            v60 = v57 - v55;
                            v61 = as_f32(as_u32(v60) ^ 0x80000000);
                            if (v61 > v60) {
                                v60 = v61;
                            }
                            if (!(0.1f >= v60)) goto continue_144e9bbb8;
                        }
                        *(float_u *)v56 = v55;
                    continue_144e9bbb8:
                        v41 = v41 + 16;
                        v40 = v40 + 1;
                    } while (*(uint64_u *)&local_2b8[96] != v41);
                    *(uint128_t *)local_208 = *(uint128_t *)&local_1d8[16];
                    if (v37 < 3) {
                        v29 = *(uint32_u *)&local_2b8[52];
                        v28 = *(uint32_u *)&local_2b8[48];
                        v30 = *(uint32_u *)&local_2b8[44];
                        v31 = *(uint32_u *)&local_2b8[36];
                    } else {
                        v62 = (uint64_t)(v37 - 1) << 4;
                        v63 = *(uint128_t *)*(uint64_u *)&local_2b8[88];
                        v64 = *(uint128_t *)*(uint64_u *)&local_2b8[80];
                        v65 = 16;
                        for (;;) {
                            v66 = (uint64_t)local_1b8 + v65;
                            v67 = *(uint128_t *)(v66 - 16);
                            *(uint128_t *)&local_208[16] = *(uint128_t *)v66;
                            *(uint128_t *)&local_208[32] = v67;
                            local_228 = v63;
                            local_218 = v64;
                            if ((uint8_t)sub_144e9bd40(&local_218, &local_228, local_208, &local_238) != 0) break;
                            v65 = v65 + 16;
                            if (v62 == v65) {
                                v28 = *(uint32_u *)&local_2b8[48];
                                v29 = *(uint32_u *)&local_2b8[52];
                                v30 = *(uint32_u *)&local_2b8[44];
                                v31 = *(uint32_u *)&local_2b8[36];
                                goto continue_b7;
                            }
                        }
                        v29 = *(uint32_u *)&local_2b8[52];
                        v28 = *(uint32_u *)&local_2b8[48];
                        v30 = *(uint32_u *)&local_2b8[44];
                        v31 = *(uint32_u *)&local_2b8[36];
                        v68 = v_fsub32x4(local_238, v64);
                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                        if (v32 > v71) {
                            v72 = local_238;
                            v73 = *(ptr_u *)&local_2b8[72];
                            *(uint32_u *)&local_2b8[40] = v33;
                            *(uint128_t *)v73 = v72;
                            v32 = v71;
                        }
                    }
                }
            continue_b7:
                v27 = v27 + 1;
                if (__builtin_expect(!!(v27 == v13), 1)) {
                    return *(uint32_u *)&local_2b8[40];
                }
            }
        }
        *(uint32_u *)&local_2b8[40] = 0xffff;
        v12 = *(uint32_u *)&local_2b8[40];
    }
    return v12;
}

uint64_t sub_144e9bd40(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v7;
    float v12, v13, v16;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)(a3 + 16), v1);
    v3 = v_fsub32x4(*(uint128_t *)(a3 + 32), v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1e-8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = *(uint128_t *)a1;
    v9 = v_fsub32x4(*(uint128_t *)a2, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(as_u32(v12) ^ 0x80000000);
    if (!(v13 > v12)) {
        v13 = v12;
    }
    if (1e-8f > v13) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v1), v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) ^ 0x80000000) / v12;
    if (__builtin_expect(!!(0.0f > v16), 1)) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if (v16 > 1.0f) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v9, v8);
    v18 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint128_t *)a4 = v17;
    v24 = v_fsub32x4(v17, *(uint128_u *)a3);
    v25 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v24, v2), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v3), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fmuladd32x4(v27, v27, v_fneg32x4(v_fmul32x4(v25, v26)));
    v35 = v_fdiv32x4(v_fmuladd32x4(v33, v27, v_fneg32x4(v_fmul32x4(v32, v25))), v34);
    if (0.0f > as_f32((uint32_t)v35) || as_f32((uint32_t)v35) > 1.0f) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v36 = v_fdiv32x4(v_fmuladd32x4(v32, v27, v_fneg32x4(v_fmul32x4(v33, v26))), v34);
    v7 = (uint32_t)(v_fcmp_uge32x4(v36, 0) & v_fcmp_uge32x4(0x3f800000, v_fadd32x4(v35, v36)));
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void *sub_144e9bf30(struct s_144e9bf60_0 *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = (void *)sub_144e9bf60(a1, &local_18);
    }
    return v1;
}

uint64_t sub_144e9bf60(struct s_144e9bf60_0 *a1, struct s_144e9bf60_1 *a2)
{
    float v1, v2;
    uint64_t v3, v4, v5, v6, v7;
    uint128_t local_28;

    v1 = a2->f0x0_f32;
    if (!(v1 >= a1->f0x0_f32) || !(a1->f0x10_f32 > v1)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = a2->f0x4_f32;
    if (!(v2 >= a1->f0x4_f32)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (!(a1->f0x14_f32 > v2)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (a1->f0x2c_64 != 0) {
        return (uint64_t)a1;
    }
    v3 = a1->f0x34_64;
    if (v3 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v3, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    v5 = a1->f0x3c_64;
    if (v5 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v5, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    v6 = a1->f0x44_64;
    if (v6 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v6, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    v7 = a1->f0x4c_64;
    if (v7 != 0) {
        local_28 = *(uint128_t *)a2;
        v4 = sub_144e9bf60(v7, &local_28);
        if (v4 != 0) {
            a1 = (struct s_144e9bf60_0 *)v4;
            return (uint64_t)a1;
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}
