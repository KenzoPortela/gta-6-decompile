#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549e1e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

void sub_14549e1e0(struct s_14549e1e0_0 *a1, struct s_14549e1e0_1 *a2, struct s_14549e1e0_2 *a3, struct s_140c34390_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v10, v11, v15, v18, v21, v24;
    struct s_14549e5f0_0 *v2;
    uint8_t v3, v8;
    struct s_144e9fbf0_0 *v4;
    struct s_14549e1e0_32 *v5;
    uint16_t v6, v27;
    void *v7, *v12, *v13, *v28;
    uint64_t v9, v16, v17;
    struct s_14549e1e0_37 *v14;
    uint32_t v19, v20, v22, v23, v25, v26;
    struct s_14549e1e0_33 *v29;
    struct s_14549e1e0_34 *v30;
    struct s_14549e1e0_35 *v31;

    v1 = a8;
    v2 = (struct s_14549e5f0_0 *)a5;
    v3 = a6;
    v4 = (struct s_144e9fbf0_0 *)a7;
    for (;;) {
        v5 = (struct s_14549e1e0_32 *)a2->f0x2c_64;
        if (v5 != NULL) {
            v6 = v5->f0x18_16;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                return;
            }
            v7 = (void *)v5->f0x8_64;
            v8 = v1 >> 31;
            v9 = 0;
            do {
                v10 = *(uint16_u *)(v7 + (v9 << 1));
                v11 = ((v10 >> 2) * 0x5817) >> 21;
                v12 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v11 << 4)) + (uint64_t)(v11 * 0xfffffe8c + v10) * 44);
                v13 = v12 + 40;
                if ((*(uint8_t *)v13 & 1) == 0 && (*(uint8_t *)(v12 + 32) & 0x3f) == 0) goto continue_b29;
                if ((int16_t)a3->f0x0_16 >= *(int16_u *)(v12 + 14)) goto continue_b29;
                if ((int16_t)a3->f0x4_16 >= *(int16_u *)(v12 + 18)) goto continue_b29;
                if ((int16_t)a3->f0x8_16 >= *(int16_u *)(v12 + 22)) goto continue_b29;
                if (*(int16_u *)(v12 + 12) >= (int16_t)a3->f0x2_16) goto continue_b29;
                if (*(int16_u *)(v12 + 16) >= (int16_t)a3->f0x6_16) goto continue_b29;
                if (*(int16_u *)(v12 + 20) >= (int16_t)a3->f0xa_16) goto continue_b29;
                sub_140c34390(a1, *(uint32_u *)(v12 + 32), a4, v8);
                v14 = (struct s_14549e1e0_37 *)sub_144e9fbf0(v4, v12, 0);
                if (v14 == NULL) goto continue_b29;
                v15 = *(uint32_u *)((uint64_t)v4 + 0x1ca060);
                if (v14->f0xc_32 == v15) goto continue_b29;
                v14->f0xc_32 = v15;
                v16 = sub_14549e5f0(a4, a1, v12);
                v17 = sub_14549e5f0(v2, a1, v12);
                if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
                    v18 = *(uint32_u *)v13;
                    v19 = ((v18 >> 1) & 0x1f) + v1;
                    v20 = v19 > 29 ? 30 : v19;
                    v21 = (v18 & 0xffffffc1) | ((~(v20 >> 31) & v20) << 1);
                    *(uint32_u *)v13 = v21;
                    if (v3 != 0) {
                        v22 = ((v18 >> 11) & 0x1f) + v1;
                        v23 = v22 > 29 ? 30 : v22;
                        *(uint32_u *)v13 = (v21 & 0xffff07ff) | ((~(v23 >> 31) & v23) << 11);
                    }
                    if ((uint8_t)v17 == 0) {
                        if ((uint8_t)v16 == 0) goto continue_b29;
                        goto L_14549e57a;
                    }
                } else if ((uint8_t)v17 == 0) goto continue_b29;
                v24 = *(uint32_u *)v13;
                v25 = ((v24 >> 6) & 0x1f) + v1;
                v26 = v25 > 29 ? 30 : v25;
                *(uint32_u *)v13 = (v24 & 0xfffff83f) | ((~(v26 >> 31) & v26) << 6);
            L_14549e57a:
                v27 = *(uint16_u *)&g_149249638;
                if (v27 != (uint16_t)((uint32_t)*(uint8_t *)&g_149249640 << 10)) {
                    v28 = *(ptr_u *)&g_149249630;
                    *(uint16_u *)&g_149249638 = v27 + 1;
                    *(ptr_u *)(v28 + ((uint64_t)v27 << 3)) = v12;
                }
            continue_b29:
                v9 = v9 + 1;
            } while (v6 != v9);
        } else {
            v29 = (struct s_14549e1e0_33 *)a2->f0x34_64;
            if (__builtin_expect(!!(v29 != NULL), 1)) {
                if ((int16_t)v29->f0x20_16 < (int16_t)a3->f0x2_16) {
                    if ((int16_t)v29->f0x24_16 < (int16_t)a3->f0x6_16) {
                        if ((int16_t)a3->f0x0_16 < (int16_t)v29->f0x22_16) {
                            if ((int16_t)a3->f0x4_16 < (int16_t)v29->f0x26_16) {
                                sub_14549e1e0(a1, v29, a3, a4, v2, v3, v4, v1);
                            }
                        }
                    }
                }
            }
            v30 = (struct s_14549e1e0_34 *)a2->f0x3c_64;
            if (v30 != NULL) {
                if ((int16_t)v30->f0x20_16 < (int16_t)a3->f0x2_16) {
                    if ((int16_t)v30->f0x24_16 < (int16_t)a3->f0x6_16) {
                        if ((int16_t)a3->f0x0_16 < (int16_t)v30->f0x22_16) {
                            if ((int16_t)a3->f0x4_16 < (int16_t)v30->f0x26_16) {
                                sub_14549e1e0(a1, v30, a3, a4, v2, v3, v4, v1);
                            }
                        }
                    }
                }
            }
            v31 = (struct s_14549e1e0_35 *)a2->f0x44_64;
            if (v31 != NULL) {
                if ((int16_t)v31->f0x20_16 < (int16_t)a3->f0x2_16) {
                    if ((int16_t)v31->f0x24_16 < (int16_t)a3->f0x6_16) {
                        if ((int16_t)a3->f0x0_16 < (int16_t)v31->f0x22_16) {
                            if ((int16_t)a3->f0x4_16 < (int16_t)v31->f0x26_16) {
                                sub_14549e1e0(a1, v31, a3, a4, v2, v3, v4, v1);
                            }
                        }
                    }
                }
            }
            a2 = (struct s_14549e1e0_1 *)a2->f0x4c_64;
            if (a2 == NULL) {
                return;
            }
            if ((int16_t)a2->f0x20_16 < (int16_t)a3->f0x2_16) {
                if ((int16_t)a2->f0x24_16 < (int16_t)a3->f0x6_16) {
                    if ((int16_t)a3->f0x0_16 < (int16_t)a2->f0x22_16) goto continue_14549e38a;
                }
            }
        }
        return;
    continue_14549e38a:
        if ((int16_t)a3->f0x4_16 >= (int16_t)a2->f0x26_16) {
            return;
        }
    }
}

int8_t sub_14549e5f0(struct s_14549e5f0_0 *a1, struct s_14549e5f0_1 *a2, struct s_14549e5f0_2 *a3)
{
    uint128_t xmm10;
    uint32_t v1, v2, v6, v13, v21, v22, v23, v33, v34, v52, v58, v69, v74, v81;
    uint64_t v3, v9, v10, v16, v18, v27, v35, v40, v41, v51, v56, v57, v59, v60, v62, v68, v73, v78;
    float v4, v5, v11, v12, v15, v19, v20, v26, v28, v29, v45, v46, v49, v71;
    void *v7, *v8, *v14, *v17, *v24, *v25, *v36, *v37, *v53;
    uint128_t v30, v31, v38, v39, v42, v43, v44, v47, v48, v54, v55, v61, v63, v64, v65, v66, v67, v70,
        v75, v76, v77, v79, v80, v82;
    int8_t v32;
    bool v50, v72;
    uint8_t local_938[8];
    uint32_t local_92c;
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint32_t local_908;
    uint32_t local_904;
    uint8_t local_8f8[1024];
    uint8_t local_4f8[8];
    uint8_t local_4e8[1024];

    local_908 = 64;
    *(uint64_u *)local_4f8 = 64;
    v1 = a3->f0x4_32;
    v2 = v1 & 0xf;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = 3.4028235e38f;
        v5 = -3.4028235e38f;
    } else {
        v6 = v1 >> 4;
        v7 = *(ptr_u *)(a2->f0x80_64 + 16);
        if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
            v8 = (void *)a2->f0x78_64;
            v9 = v6 & 0xfffff;
            v3 = 0;
            v10 = (uint64_t)local_8f8;
            v11 = 3.4028235e38f;
            v12 = -3.4028235e38f;
            do {
                v13 = v9 + v3;
                v3 = v3 + 1;
                v14 = v8 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v7 + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1)) << 4);
                v15 = *(float_u *)(v14 + 8);
                xmm10 = *(uint128_t *)v14;
                *(uint128_t *)v10 = xmm10;
                v4 = f32_min_x86(v11, v15);
                v5 = f32_max_x86(v12, v15);
                v10 = v10 + 16;
                v11 = v4;
                v12 = v5;
            } while (v2 != v3);
        } else {
            v16 = v6 & 0xfffff;
            v17 = *(ptr_u *)(a2->f0x70_64 + 16);
            v3 = 0;
            v18 = (uint64_t)local_8f8;
            v19 = 3.4028235e38f;
            v20 = -3.4028235e38f;
            do {
                v21 = v16 + v3;
                v22 = *(uint16_u *)(*(uint64_u *)(v7 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
                v23 = ((v22 >> 1) * 0xc00d) >> 26;
                v24 = *(ptr_u *)(v17 + (v23 << 4));
                if (v24 == NULL) {
                    xmm10 = *(uint128_t *)(a2->f0x78_64 + (v22 << 4));
                } else {
                    v25 = v24 + (uint64_t)(v22 + v23 * 0xfffff556) * 6;
                    xmm10 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(v25 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
                *(uint128_t *)v18 = xmm10;
                v3 = v3 + 1;
                v26 = as_f32((uint32_t)v_shuffle64x2(xmm10, xmm10, 1, 2));
                v4 = f32_min_x86(v19, v26);
                v5 = f32_max_x86(v20, v26);
                v18 = v18 + 16;
                v19 = v4;
                v20 = v5;
            } while (v2 != v3);
        }
    }
    local_904 = v3;
    v27 = sub_144ea0c70(a3->f0x24_32);
    v28 = a1->f0xc_f32;
    *(uint128_t *)local_918 = (uint128_t)as_u32(v28);
    if (__builtin_expect(!!(v4 > v28), 0)) {
        return 0;
    }
    v29 = a1->f0x1c_f32;
    *(uint128_t *)local_928 = (uint128_t)as_u32(v29);
    if (__builtin_expect(!!(v29 > v5), 0)) {
        return 0;
    }
    v30 = *(uint128_t *)v27;
    v31 = sub_14549eba0(&local_908);
    v32 = a1->f0x270_8;
    local_92c = v31;
    *(uint64_u *)local_938 = v32;
    if (v32 == 0) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = *(uint32_u *)local_938;
        v36 = (void *)a1 + 320;
        v37 = (void *)a1 + 32;
        v38 = v_shuffle32x4(v_fmul32x4(v30, xmm10), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v41 = v40 << 4;
            v42 = *(uint64_u *)(v37 + v41);
            v43 = v_shuffle32x4(v_fmul32x4(v30, v_shuffle32x4(v42, (uint128_t)*(uint32_u *)local_918, 0, 1, 4, 3)), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) - v45;
            if (__builtin_expect(!!(!(v46 > 0.01f)), 0)) {
                if (-0.01f > v46) {
                    v34 = v34 + 1;
                }
            } else {
                v33 = v33 + 1;
            }
            v47 = v_shuffle32x4(v_fmul32x4(v30, v_shuffle32x4(v42, (uint128_t)*(uint32_u *)local_928, 0, 1, 4, 3)), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) - v45;
            if (v49 > 0.01f) {
                v33 = v33 + 1;
            } else if (-0.01f > v49) {
                v34 = v34 + 1;
            }
            v50 = ((uint8_t)v40 & 1) == 0;
            v51 = v50 ? (uint64_t)local_4f8 : (uint64_t)&local_908;
            *(uint64_u *)v51 = 64;
            v52 = *(uint32_u *)(v50 ? (uint64_t)&local_904 : (uint64_t)&local_4f8[4]);
            if (v52 == 0) goto continue_b28;
            v53 = v36 + v41;
            v54 = *(uint128_t *)v53;
            v55 = *(uint32_u *)(v53 + 12);
            v56 = v50 ? (uint64_t)local_8f8 : (uint64_t)local_4e8;
            v58 = v52 - 1;
            v57 = v50 ? (uint64_t)local_4e8 : (uint64_t)local_8f8;
            v59 = v56;
            v60 = 0;
            do {
                v61 = *(uint128_t *)v59;
                v62 = v56 + ((uint64_t)v58 << 4);
                v63 = *(uint128_t *)v62;
                v64 = v_shuffle32x4(v_fmul32x4(v54, v63), 0, 0, 1, 2, 7);
                v65 = v_shuffle32x4(v_fmul32x4(v61, v54), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v66, 0, 0, 2, 4, 6), v_shuffle32x4(v66, 0, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v67) > 3.4028235e38f || as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 3, 3)) > 3.4028235e38f) {
                    return 0;
                }
                if (0.0f > as_f32((uint32_t)v67)) {
                    v68 = v51 + 4;
                    v69 = *(uint32_u *)v68;
                    if (v69 != *(uint32_u *)v51) {
                        *(uint32_u *)v68 = v69 + 1;
                        *(uint128_t *)(v57 + ((uint64_t)v69 << 4)) = *(uint128_t *)v62;
                    }
                }
                v70 = v_select32x4(v_fcmp_olt32x4(v67, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v67, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v71 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3));
                v72 = f32_unordered(as_f32((uint32_t)v70), v71);
                if (!f32_lessgreater(as_f32((uint32_t)v70), v71) && !v72) goto continue_14549e99b;
                v73 = v51 + 4;
                v74 = *(uint32_u *)v73;
                if (v74 != *(uint32_u *)v51) {
                    v75 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    *(uint32_u *)v73 = v74 + 1;
                    v77 = (uint128_t)as_u32(as_f32((uint32_t)v67) / (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))));
                    *(uint128_t *)(v57 + ((uint64_t)v74 << 4)) = v_fmuladd32x4(v_fsub32x4(v61, v63), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v63);
                }
            continue_14549e99b:
                v78 = v60 + 1;
                v58 = v60;
                v59 = v59 + 16;
                v60 = v78;
            } while (v52 != v60);
        continue_b28:
            v40 = v40 + 1;
        } while (v40 != v35);
    }
    v79 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > 0.707f) {
        v81 = *(uint64_u *)local_938 << 1;
        if (v33 == v81 || v34 == v81) {
            return 0;
        }
    }
    v82 = sub_14549eba0((*(uint8_t *)local_938 & 1) == 0 ? (uint64_t)&local_908 : (uint64_t)local_4f8);
    return as_f32((uint32_t)v82) > as_f32(local_92c) * 0.5f;
}

float sub_14549eba0(struct s_14549eba0_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3, v9, v10, v11, v14;
    uint64_t v4, v5, v6, v8;
    double v7, v12, v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        v2 = 0;
    } else {
        v3 = v_fconvert32to64x2(a1->f0x10_64);
        v4 = ((uint64_t)v1 << 4) - 32;
        v5 = a1->f0x20_64;
        v6 = 0;
        v7 = 0.0;
        do {
            v8 = *(uint64_u *)((void *)a1 + v6 + 48);
            v6 = v6 + 16;
            v9 = v_fsub64x2(v_fconvert32to64x2(v5), v3);
            v10 = v_fmul64x2(v_fsub64x2(v_fconvert32to64x2(v8), v3), v_shuffle64x2(v9, v9, 1, 2));
            v11 = v_shuffle64x2(v10, v10, 1, 2);
            v12 = as_f64((uint64_t)v11) - as_f64((uint64_t)v10);
            v13 = v12 * 0.5;
            v14 = v_select64x2(insert128(v11, (uint64_t)-(int32_t)(v13 < 0.0), 0, 64), insert128(v11, as_u64(f64_fma(-0.5, v12, -0.0)), 0, 64), insert128(v11, as_u64(v13), 0, 64));
            v7 = as_f64((uint64_t)v14) + v7;
            v5 = v8;
        } while (v4 != v6);
        v2 = as_u32((float)v7);
    }
    return as_f32(v2);
}
