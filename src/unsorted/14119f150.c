#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14119f150.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400fc330.h"
#include "unsorted/14018aa50.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1405cebc0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/141a1cda0.h"
#include "unsorted/142b7e860.h"
#include "unsorted/142b7e8f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/1450467f0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452c8460.h"
#include "unsorted/145441460.h"
#include "unsorted/1454baea0.h"

void sub_14119f150(struct s_14119f150_0 *a1)
{
    uint64_t v1;
    struct s_14119f150_32 *v2;
    uint8_t local_58[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_14119f150_32 *)sub_144f7c720(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1403dd990(local_58, v2, v1 & 0xfffffffffffffff0, 0);
            sub_14119f1d0(a1, *(uint64_u *)&local_58[24]);
        }
    }
    return;
}

void sub_14119f1d0(struct s_14119f1d0_0 *a1, struct s_14119f1d0_1 *a2)
{
    uint32_t v1, v2, v6, v10, v30, v33, v39;
    uint64_t v3, v7, v18, v19, v35, v38, v41, v48, v57;
    struct s_14119f1d0_34 *v4, *v5;
    struct s_14119f1d0_35 *v8;
    struct s_14119f1d0_36 *v9;
    void *v11, *v12, *v17, *v23, *v34, *v40, *v46;
    struct s_14119f1d0_39 *v13;
    struct s_14119f1d0_40 *v14;
    uint16_t v15, v16;
    int64_t v20, v31, v37;
    struct s_14119f1d0_43 *v21;
    uint128_t v22, v24, v25, v26, v27, v28, v29, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14119f740_1 *v32;
    struct s_14119f1d0_37 *v36;
    struct s_14119f1d0_38 *v42;
    struct s_14119f1d0_41 *v43;
    int32_t v44, v45, v47;
    uint64_t local_158;
    uint8_t local_150[40];
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[32];

    if (a2->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x594_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144e98ae0(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v2) + 24) + 368));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14119f1d0_34 *)a1->f0x598_64;
    local_158 = v3;
    v5 = v4;
    for (;;) {
        v6 = v5->f0x4c_32;
        if (v6 != 0) {
            *(uint64_u *)&local_150[32] = v5->f0x50_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(*(uint64_u *)&local_150[32] + v7);
                if ((uint8_t)sub_1452c83d0(v8->f0x15f0_8) == 0 || (v8->f0x15ea_8 & 0x10) == 0) goto continue_b9;
                if (!(v8->f0x15c4_f32 > 0.0f)) {
                    if (!(v8->f0x15c0_f32 > 0.0f)) goto continue_b9;
                }
                v9 = (struct s_14119f1d0_36 *)sub_144e525d0(v2);
                if (v9 != NULL && v9->f0x92_8 == 1) {
                    v10 = v9->f0x1c_32;
                    if (v10 != 0) {
                        v11 = (void *)v9->f0x20_64;
                        v12 = v11;
                        for (;;) {
                            v13 = *(ptr_u *)v12;
                            v14 = (struct s_14119f1d0_40 *)v13->f0x0_64;
                            if (v14 != NULL) {
                                if ((uint8_t)VCALL(v14, 22)(v14)   != 0) {
                                    v15 = v13->f0x22_16;
                                    v16 = v13->f0x20_16;
                                    if (v15 != v16) {
                                        v17 = (void *)(*(uint64_u *)(v13->f0x10_64 + 32) + ((uint32_t)((uint64_t)v16 * 5) << 4) + 64);
                                        v18 = (uint64_t)((uint32_t)(uint16_t)(v15 - v16) << 4) * 5;
                                        do {
                                            v19 = sub_144e25cf0(v14, (uint32_t)*(int16_u *)v17);
                                            if ((uint16_t)v19 == 0xffff) goto continue_b49;
                                            v20 = (uint32_t)v19;
                                            if ((uint8_t)sub_144e3f970(v14->f0x170_64, (uint16_t)v19) != 0) goto continue_b49;
                                            if ((uint8_t)VCALL(v14, 187)(v14, v20)   != 0) goto continue_b49;
                                            if ((uint8_t)VCALL(v14, 145)(v14, v20)   != 0) goto continue_b49;
                                            v21 = (struct s_14119f1d0_43 *)v14->f0x1a8_64;
                                            if (v21 != NULL) {
                                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v21->f0x20_64 + (int64_t)(int16_t)v19 * 112 + 40),   &v22);
                                                if (0.0f > as_f32((uint32_t)v22)) goto continue_b49;
                                            }
                                            v23 = *(ptr_u *)(v17 - 24);
                                            v24 = *(uint128_t *)(v23 + 32);
                                            v25 = *(uint128_t *)(v23 + 48);
                                            v26 = v_fsub32x4(v24, v25);
                                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                            if (0.25f > as_f32((uint32_t)v29)) {
                                                v30 = 0x7f7fffff;
                                            } else {
                                                v30 = 0x3d4ccccd;
                                            }
                                            v31 = (uint32_t)*(int16_u *)v17;
                                            v32 = (struct s_14119f740_1 *)local_158;
                                            *(uint128_t *)local_128 = v25;
                                            *(uint128_t *)&local_128[16] = v24;
                                            if ((uint8_t)sub_14119f740(a2, v32, local_128, v31, v30, (uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.25f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd))) != 0) {
                                                sub_142b7e860(a2, (uint32_t)*(int16_u *)v17);
                                                goto L_b32;
                                            }
                                        continue_b49:
                                            v17 = v17 + 80;
                                            v18 = v18 - 80;
                                        } while (v18 != 0);
                                    }
                                }
                            }
                        L_b32:
                            v12 = v12 + 8;
                            if ((uint64_t)v12 == (uint64_t)v11 + ((uint64_t)v10 << 3)) break;
                        }
                    }
                }
                v33 = *(uint32_u *)&g_147bdcfb4;
                if (v33 != 0) {
                    v34 = *(ptr_u *)&g_147bdcfb8;
                    v35 = 0;
                    do {
                        sub_1450467f0(a1, local_f8);
                        sub_140252ef0(local_f8, local_150, *(uint32_u *)(v34 + v35));
                        v36 = *(ptr_u *)&local_150[8];
                        if (v36 == NULL || *(uint64_u *)&local_150[16] == 0) goto continue_b21;
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v36->f0x7f_8) == 0) goto continue_b21;
                        v37 = (uint32_t)sub_1452c8460(local_150);
                        sub_1454baea0(local_150, local_d8);
                        if ((uint8_t)sub_14119f740(a2, local_158, local_d8, v37, 0x3dcccccd, 0x3d4ccccd) != 0) {
                            v38 = sub_1452c8460(local_150);
                            sub_142b7e860(a2, (uint32_t)v38);
                        }
                    continue_b21:
                        v35 = v35 + 4;
                    } while ((uint64_t)v33 << 2 != v35);
                }
                v39 = *(uint32_u *)&g_147bdcfc4;
                if (v39 == 0) {
                    return;
                }
                v40 = *(ptr_u *)&g_147bdcfc8;
                v41 = 0;
                do {
                    sub_1450467f0(a1, local_f8);
                    sub_140252ef0(local_f8, local_150, *(uint32_u *)(v40 + v41));
                    v42 = *(ptr_u *)&local_150[8];
                    if (v42 == NULL || *(uint64_u *)&local_150[16] == 0) goto continue_b26;
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v42->f0x7f_8) == 0) goto continue_b26;
                    v43 = (struct s_14119f1d0_41 *)VCALL(a2, 21)(a2);
                    v44 = (uint32_t)sub_1452c8460(local_150);
                    v45 = v43->f0x1d0_32;
                    if (v44 >= v45) {
                        v46 = (void *)v43 + 416;
                        v47 = v44 - v45;
                    } else {
                        v46 = (void *)(v43->f0x18_64 + 48);
                        v47 = v44;
                    }
                    v48 = *(uint64_u *)v46 + ((int64_t)v47 << 6);
                    v49 = *(uint128_t *)(v48 + 16);
                    v50 = *(uint128_t *)v48;
                    v51 = *(uint128_t *)(v48 + 32);
                    v52 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                    v53 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
                    v54 = *(uint32_u *)(v48 + 48);
                    v55 = *(uint32_u *)(v48 + 52);
                    v56 = *(uint32_u *)(v48 + 56);
                    local_108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v53, 0, 4, 1, 5), v_shuffle32x4(v54, v54, 0, 0, 0, 0)))));
                    if ((uint8_t)sub_142b7e8f0(local_158, &local_108, 0.05f, 0.2f, 0x3e4ccccd) != 0) {
                        v57 = sub_1452c8460(local_150);
                        sub_142b7e860(a2, (uint32_t)v57);
                    }
                continue_b26:
                    v41 = v41 + 4;
                } while ((uint64_t)v39 << 2 != v41);
                return;
            continue_b9:
                v7 = v7 + 8;
            } while ((uint64_t)v6 << 3 != v7);
        }
        v5 = (void *)v5 + 120;
        if ((uint64_t)v5 == (uint64_t)v1 * 120 + (uint64_t)v4) {
            return;
        }
    }
}

uint64_t sub_14119f740(void *a1, struct s_14119f740_1 *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v3, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    void *v2, *v12;
    uint32_t v4, v5;
    struct s_14119f740_32 *v10;
    int32_t v11, v13;
    uint64_t v14;
    float v35, v36;
    uint8_t local_260[4];
    uint8_t local_25c[4];
    uint8_t local_258[128];
    uint8_t local_1d8[128];
    uint8_t local_158[128];
    uint8_t local_d8[128];

    v1 = *(uint128_t *)a3;
    v2 = a3 + 16;
    v3 = *(uint128_t *)v2;
    v4 = a6;
    v5 = a5;
    v6 = v_fmul32x4(v_fadd32x4(v3, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fadd32x4(v6, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v8 = v_fadd32x4(v6, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd));
    v9 = v_fmax_x86_32x4(v7, v3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v8, v1);
    *(uint128_t *)v2 = v9;
    v10 = (struct s_14119f740_32 *)VCALL(a1, 21)(a1, v9, v8, v7);
    v11 = v10->f0x1d0_32;
    if (a4 >= v11) {
        v12 = (void *)v10 + 416;
        v13 = a4 - v11;
    } else {
        v12 = (void *)(v10->f0x18_64 + 48);
        v13 = a4;
    }
    v14 = *(uint64_u *)v12 + ((int64_t)v13 << 6);
    v15 = *(uint128_t *)(v14 + 16);
    v16 = *(uint128_t *)v14;
    v17 = *(uint128_t *)(v14 + 32);
    v18 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v20 = *(uint32_u *)(v14 + 48);
    v21 = *(uint32_u *)(v14 + 52);
    v22 = *(uint32_u *)(v14 + 56);
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    v24 = *(uint128_t *)a3;
    *(uint128_t *)local_d8 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 1, 6, 4), v23);
    v25 = *(uint128_t *)v2;
    *(uint32_u *)&local_158[12] = 0xffffffff;
    *(uint32_u *)&local_158[28] = 0xffffffff;
    *(uint32_u *)&local_158[44] = 0xffffffff;
    *(uint32_u *)&local_158[60] = 0xffffffff;
    *(uint32_u *)&local_158[76] = 0xffffffff;
    *(uint32_u *)&local_158[92] = 0xffffffff;
    *(uint32_u *)&local_158[108] = 0xffffffff;
    *(uint32_u *)&local_158[124] = 0xffffffff;
    v26 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 1, 6, 4), v23);
    v27 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 1, 6, 4), v23);
    v28 = v_shuffle32x4(v24, v25, 4, 5, 2, 3);
    *(uint128_t *)&local_d8[48] = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 1, 6, 4), v23);
    v29 = v_shuffle32x4(v25, v24, 4, 5, 2, 3);
    *(uint128_t *)&local_d8[64] = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 1, 6, 4), v23);
    v30 = v_shuffle32x4(v25, v24, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v25, v24, 4, 1, 2, 3);
    *(uint128_t *)&local_d8[80] = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 1, 6, 4), v23);
    *(uint128_t *)&local_d8[96] = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 1, 6, 4), v23);
    *(uint128_t *)&local_d8[112] = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 1, 6, 4), v23);
    sub_141a1cda0(a2->f0x78_64, a2->f0x98_16, 8, local_d8, local_158);
    sub_14048f1a0(a2, 8, local_158, local_1d8);
    sub_14048efb0(a2->f0x78_64, a2->f0x140_64, 8, local_158, local_258);
    v32 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a3);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    return sub_145441460(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32), 8, local_1d8, local_258, local_25c, local_260, v5, v5, v4, v4);
}
