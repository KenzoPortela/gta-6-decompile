#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14072d620.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140127220.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140291a00.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/140518660.h"
#include "unsorted/141416d40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145212d60.h"
#include "unsorted/145216f80.h"
#include "unsorted/1453a58c0.h"

void sub_14072d620(struct s_14072d620_0 *a1)
{
    uint128_t v1, v21, v22;
    bool v2;
    uint64_t v3, v4, v5, v13, v16, v20, v23, v26;
    float v6, v7, v8, v9, v10, v11;
    struct s_14072d620_32 *v12, *v14, *v19, *v25;
    uint8_t v15;
    void *v17;
    struct s_14072dca0_0 *v18;
    struct s_14072dca0_0 *v24;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = sub_14072d840(a1);
    v2 = (a1->f0x2b0_8 & 4) == 0;
    v3 = *(uint8_t *)&g_147bc8bd8;
    v4 = *(uint8_t *)&g_147bc8be8;
    v5 = *(uint8_t *)&g_147bc8bf8;
    v6 = *(float_u *)(g_147bc8bfc + ((uint64_t)*(uint8_t *)&g_147bc8c08 << 2));
    if (v2) {
        v7 = v6 * 0.5f;
    } else {
        v7 = f32_fma(-0.5f, v6, -0.0f);
    }
    v8 = *(float_u *)(g_147bc8bdc + (v4 << 2));
    if (v2) {
        v9 = v8 * 0.5f;
    } else {
        v9 = f32_fma(-v8, 0.5f, -0.0f);
    }
    v10 = v7 + *(float_u *)(g_147bc8bec + (v5 << 2));
    v11 = v9 + *(float_u *)(g_147bc8bcc + (v3 << 2));
    v12 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    v13 = VCALL(v12, 23)(v12, 0, g_147bc8bcc, g_147bc8bfc);
    v14 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    if ((uint8_t)v13 != 0) {
        v15 = 1;
    } else {
        v15 = (uint8_t)VCALL(v14, 23)(v14, 2);
        v14 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    }
    v16 = VCALL(v14, 16)(v14);
    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xfb) | (((((uint16_t)v16 >= (uint32_t)f32_to_i64_trunc(v10)) | v15) & !(v11 > as_f32((uint32_t)v1))) << 2);
    v17 = (void *)sub_145213ab0(((struct class_14631d910 *)(a1->f0x1a8_64)));
    if (v17 == NULL) {
        v18 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_147bc7fe0));
        v19 = (struct s_14072d620_32 *)a1->f0x1c8_64;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = v19->f0xa30_32;
        }
        sub_14072dca0(v18, v20, v1, 1); return;
    }
    *(uint128_t *)local_58 = 0;
    VCALL(v17, 68)(v17, local_58);
    v21 = *(uint128_t *)local_58;
    v22 = *(uint32_u *)&local_58[12];
    local_68 = v_shuffle32x4(v21, v21, 1, 2, 6, 7);
    v23 = sub_144e3bf50(v21, &local_68, v22);
    v24 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_147bc7fe0));
    v25 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v26 = v25->f0xa30_32;
    }
    sub_14072dca0(v24, v26, v1, (uint8_t)v23);
    return;
}

int8_t class_14631ee50::vf23(int32_t a2)
{
    return sub_1450222d0(((char *)((void *)this)) + 2816, (uint32_t)a2);
}

int8_t sub_14072d820(uint64_t a1, uint32_t a2)
{
    return a2 == 1;
}

int16_t class_14631ee50__vf16(void)
{
    return 0x4e20;
}

float sub_14072d840(struct s_14072d840_0 *a1)
{
    void *v1, *v3;
    uint128_t v2, v5, v7;
    struct s_14072d840_32 *v4;
    float v6;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (void *)a1->f0x1c8_64;
    local_48 = *(uint128_t *)a1;
    v2 = VCALL(v1, 15)(v1, &local_48);
    sub_140347fd0(&local_50, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v3 = (void *)a1->f0x1c8_64;
    v4 = (struct s_14072d840_32 *)sub_145216f80(v3);
    if (v4 == NULL || v4->f0x12a_8 != 1) {
        v5 = 0;
    } else {
        v5 = VCALL(v3, 26)(v3);
    }
    v6 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
    ((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(2,   &v7);
    return as_f32((uint32_t)v5) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) - as_f32((uint32_t)v7);
}

void class_14631ed10::vf26()
{
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456))) != 0) {
        sub_145216f80(this);
    }
    return;
}

__regs_t sub_14072d9a0(uint32_t a1)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_1453a58c0(a1));
    v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v2),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}

float class_14631efb0::vf15()
{
    struct s_14072da20_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v7, v9, v11, v13, v15, v17, v19;
    struct s_14072da20_33 *v4;
    struct s_14072da20_34 *v6;
    struct s_14072da20_35 *v8;
    struct s_14072da20_36 *v10;
    struct s_14072da20_37 *v12;
    struct s_14072da20_38 *v14;
    struct s_14072da20_39 *v16;
    struct s_14072da20_40 *v18;

    v1 = (struct s_14072da20_32 *)sub_1450224b0(((char *)((void *)this)) + 2824);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   v1->f0x6a_16,   &v3);
        v2 = as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v3)));
    }
    v4 = (struct s_14072da20_33 *)sub_1450224b0(((char *)((void *)this)) + 2880);
    if (v4 != NULL) {
        __unknown("unlifted vcvtph2ps",   v4->f0x6a_16,   &v5);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v5)));
    }
    v6 = (struct s_14072da20_34 *)sub_1450224b0(((char *)((void *)this)) + 2936);
    if (v6 != NULL) {
        __unknown("unlifted vcvtph2ps",   v6->f0x6a_16,   &v7);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v7)));
    }
    v8 = (struct s_14072da20_35 *)sub_1450224b0(((char *)((void *)this)) + 2992);
    if (v8 != NULL) {
        __unknown("unlifted vcvtph2ps",   v8->f0x6a_16,   &v9);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v9)));
    }
    v10 = (struct s_14072da20_36 *)sub_1450224b0(((char *)((void *)this)) + 3048);
    if (v10 != NULL) {
        __unknown("unlifted vcvtph2ps",   v10->f0x6a_16,   &v11);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v11)));
    }
    v12 = (struct s_14072da20_37 *)sub_1450224b0(((char *)((void *)this)) + 3104);
    if (v12 != NULL) {
        __unknown("unlifted vcvtph2ps",   v12->f0x6a_16,   &v13);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v13)));
    }
    v14 = (struct s_14072da20_38 *)sub_1450224b0(((char *)((void *)this)) + 3160);
    if (v14 != NULL) {
        __unknown("unlifted vcvtph2ps",   v14->f0x6a_16,   &v15);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v15)));
    }
    v16 = (struct s_14072da20_39 *)sub_1450224b0(((char *)((void *)this)) + 3216);
    if (v16 != NULL) {
        __unknown("unlifted vcvtph2ps",   v16->f0x6a_16,   &v17);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v17)));
    }
    v18 = (struct s_14072da20_40 *)sub_1450224b0(((char *)((void *)this)) + 3272);
    if (v18 != NULL) {
        __unknown("unlifted vcvtph2ps",   v18->f0x6a_16,   &v19);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v19)));
    }
    return as_f32(v2);
}

int32_t class_14631efb0::vf16()
{
    uint64_t rsi;
    struct s_14072db80_32 *v1;
    uint32_t v2;
    uint16_t v3, v5, v7, v9, v11, v13, v15, v17, v19;
    struct s_14072db80_33 *v4;
    struct s_14072db80_34 *v6;
    struct s_14072db80_35 *v8;
    struct s_14072db80_36 *v10;
    struct s_14072db80_37 *v12;
    struct s_14072db80_38 *v14;
    struct s_14072db80_39 *v16;
    struct s_14072db80_40 *v18;

    v1 = (struct s_14072db80_32 *)sub_1450224b0(((char *)((void *)this)) + 2824);
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffff0000) | 0x4e20;
    } else {
        v3 = v1->f0x6e_16;
        v2 = v3 < 0x4e20 ? (uint32_t)v3 : 0x4e20;
    }
    v4 = (struct s_14072db80_33 *)sub_1450224b0(((char *)((void *)this)) + 2880);
    if (v4 != NULL) {
        v5 = v4->f0x6e_16;
        v2 = (uint16_t)v2 >= v5 ? (uint32_t)v5 : v2;
    }
    v6 = (struct s_14072db80_34 *)sub_1450224b0(((char *)((void *)this)) + 2936);
    if (v6 != NULL) {
        v7 = v6->f0x6e_16;
        v2 = (uint16_t)v2 >= v7 ? (uint32_t)v7 : v2;
    }
    v8 = (struct s_14072db80_35 *)sub_1450224b0(((char *)((void *)this)) + 2992);
    if (v8 != NULL) {
        v9 = v8->f0x6e_16;
        v2 = (uint16_t)v2 >= v9 ? (uint32_t)v9 : v2;
    }
    v10 = (struct s_14072db80_36 *)sub_1450224b0(((char *)((void *)this)) + 3048);
    if (v10 != NULL) {
        v11 = v10->f0x6e_16;
        v2 = (uint16_t)v2 >= v11 ? (uint32_t)v11 : v2;
    }
    v12 = (struct s_14072db80_37 *)sub_1450224b0(((char *)((void *)this)) + 3104);
    if (v12 != NULL) {
        v13 = v12->f0x6e_16;
        v2 = (uint16_t)v2 >= v13 ? (uint32_t)v13 : v2;
    }
    v14 = (struct s_14072db80_38 *)sub_1450224b0(((char *)((void *)this)) + 3160);
    if (v14 != NULL) {
        v15 = v14->f0x6e_16;
        v2 = (uint16_t)v2 >= v15 ? (uint32_t)v15 : v2;
    }
    v16 = (struct s_14072db80_39 *)sub_1450224b0(((char *)((void *)this)) + 3216);
    if (v16 != NULL) {
        v17 = v16->f0x6e_16;
        v2 = (uint16_t)v2 >= v17 ? (uint32_t)v17 : v2;
    }
    v18 = (struct s_14072db80_40 *)sub_1450224b0(((char *)((void *)this)) + 3272);
    if (v18 != NULL) {
        v19 = v18->f0x6e_16;
        v2 = (uint16_t)v2 >= v19 ? (uint32_t)v19 : v2;
    }
    return v2;
}

void sub_14072dca0(struct s_14072dca0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v7, v11, v12, v13, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v29,
        v30, v31, v34, v35, v36, v37, v39, v40, v43, v45, v46, v47, v50, v51, v52, v53, v54, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v66, v81, v85, v86, v89, v91, v93;
    bool v3, v28, v38, v44, v90, v95, v99;
    uint8_t v6;
    uint64_t v8, v41, v42, v55, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v80, v82, v87,
        v88;
    uint128_t v9, v15, v22, v33, v49, v84;
    void *v10, *v14, *v21, *v32, *v48, *v76, *v77, *v79, *v83;
    int64_t v92, v94, v96, v97, v98;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_74[12];

    *(uint32_u *)&local_98[12] = a2;
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&local_98[12];
            v5 = *(uint32_u *)&g_147bc7fd0;
            v6 = (uint8_t)v4 & 0x7f;
            v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
            v8 = v4 >> 7;
            if (v5 == 0) {
                *(uint64_u *)&local_98[16] = v8;
                local_9c = v7;
                v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v10 = *(ptr_u *)&g_147bc7fd8;
                v11 = v5 - 1;
                v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v12 = v8;
                for (;;) {
                    v13 = v12 & v11;
                    v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v9));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) != v4) goto continue_14072ddfd;
                            if ((v18 | (v13 << 4)) == -1) goto break_14072de9c;
                            v19 = v8;
                            for (;;) {
                                v20 = v19 & v11;
                                v21 = ((char *)(v10)) + (uint64_t)v20 * 272;
                                v22 = *(uint128_t *)v21;
                                v23 = movemask8x16(v_eq8x16(v22, v9));
                                if (v23 != 0) {
                                    v24 = (uint16_t)v23;
                                    do {
                                        v25 = ctz32(v24);
                                        if (*(uint32_u *)(((char *)(v21)) + 16 + (v25 << 4)) == v4) {
                                            v26 = v25 | (v20 << 4);
                                            goto break_b69;
                                        }
                                        v27 = (v24 - 1) & v24;
                                        v24 = v27;
                                    } while (v24 != 0);
                                }
                                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                                    v26 = 0xffffffff;
                                    break;
                                }
                                v19 = v20 + 1;
                            }
                        break_b69:
                            v28 = v26 == -1;
                            sub_141416dc0(((struct s_140001550_33 *)(v28 ? 0 : (v28 ? 0 : ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v10) + 16) + 4)), a3);
                            v29 = *(uint32_u *)&g_147bc7fd0;
                            if (v29 == 0) {
                                v30 = 0xffffffff;
                            } else {
                                for (;;) {
                                    v31 = (uint32_t)v8 & (v29 - 1);
                                    v32 = ((char *)(v10)) + (uint64_t)v31 * 272;
                                    v33 = *(uint128_t *)v32;
                                    v34 = movemask8x16(v_eq8x16(v33, v9));
                                    if (v34 != 0) {
                                        v35 = (uint16_t)v34;
                                        do {
                                            v36 = ctz32(v35);
                                            if (*(uint32_u *)(((char *)(v32)) + 16 + (v36 << 4)) == v4) {
                                                v30 = v36 | (v31 << 4);
                                                goto break_b78;
                                            }
                                            v37 = (v35 - 1) & v35;
                                            v35 = v37;
                                        } while (v35 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                                        v30 = 0xffffffff;
                                        break;
                                    }
                                    v8 = v31 + 1;
                                }
                            }
                        break_b78:
                            v38 = v30 == -1;
                            sub_141416db0(((struct s_141416d40_0 *)(v38 ? 0 : (v38 ? 0 : ((v30 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v30 >> 4) * 272) + 16) + 4)), a4);
                            sub_140465670(a1);
                            return;
                        continue_14072ddfd:
                            v39 = (v17 - 1) & v17;
                            v17 = v39;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            break_14072de9c:
                local_9c = v7;
                *(uint64_u *)&local_98[16] = v8;
            }
            sub_141416d40(((struct s_141416d40_0 *)(local_74)), a3, a4);
            v40 = *(uint32_u *)&local_74[8];
            v41 = *(uint32_u *)&g_147bc7fd0;
            *(uint64_u *)local_98 = *(uint64_u *)local_74;
            v42 = *(uint64_u *)&g_147bc7fd8;
            *(uint32_u *)&local_98[8] = v40;
            v43 = v4;
            for (;;) {
                v44 = (uint32_t)v41 == 0;
                if (v44) {
                    v45 = 0;
                } else {
                    v46 = *(uint64_u *)&local_98[16];
                    for (;;) {
                        v47 = v46 & (uint32_t)(v41 - 1);
                        v48 = (void *)(v42 + (uint64_t)v47 * 272);
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v49, v9));
                        if (v50 != 0) {
                            v51 = (uint16_t)v50;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(((char *)(v48)) + 16 + (v52 << 4)) != v43) goto continue_14072df3b;
                                v53 = (uint32_t)v41 << 4;
                                v54 = v52 | (v47 << 4);
                                if (v54 == v53) {
                                    sub_140465670(a1);
                                    return;
                                }
                                v55 = v54;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v55 & 0xf) + ((uint64_t)((uint32_t)v55 >> 4) * 272 + v42)))) {
                                        sub_140465670(a1);
                                        return;
                                    }
                                    if (v53 - 1 != (uint32_t)v55) {
                                        v55 = (uint32_t)(v55 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_140465670(a1);
                                return;
                            continue_14072df3b:
                                v56 = (v51 - 1) & v51;
                                v51 = v56;
                            } while (v51 != 0);
                        }
                        v57 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v57 != 0) break;
                        v46 = v47 + 1;
                    }
                    v58 = *(uint32_u *)&g_147bc7fd4;
                    if (v58 != (uint32_t)v41 * 1392 / 100) {
                        v59 = ctz32(v57);
                        v60 = (uint32_t)v41 << 4;
                        v61 = (v47 << 4) | v59;
                        *(uint8_t *)(((char *)(v48)) + v59) = local_9c;
                        *(uint32_u *)&g_147bc7fd4 = v58 + 1;
                        if (v61 == v60) {
                            v62 = v60;
                        } else {
                            v63 = v61;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v63 & 0xf) + ((uint64_t)(v63 >> 4) * 272 + v42)))) {
                                    v62 = v63;
                                    goto L_b80;
                                }
                                v64 = v63 + 1;
                                v63 = v64;
                            } while (v60 != v63);
                            v62 = v60;
                        }
                    L_b80:
                        v65 = ((v62 & 0xf) << 4) + (v42 + (uint64_t)(v62 >> 4) * 272);
                        *(uint32_u *)(v65 + 16) = v43;
                        *(uint64_u *)(v65 + 20) = *(uint64_u *)local_98;
                        *(uint32_u *)(v65 + 28) = *(uint32_u *)&local_98[8];
                        sub_140465670(a1);
                        return;
                    }
                    v45 = v58;
                }
                v66 = v45 << 1;
                *(uint64_u *)&local_98[24] = v42;
                v67 = mulhi_u64((uint64_t)(v66 < 17 ? 16 : v66) * 100 + 86, 0x2f149902f149903) - 1;
                v68 = (v67 >> 1) | v67;
                v69 = (v68 >> 2) | v68;
                v70 = (v69 >> 4) | v69;
                v71 = (v70 >> 8) | v70;
                v72 = ((v71 >> 16) | v71) + 1;
                v73 = v72 >> 4;
                v74 = v73 * 272;
                v42 = sub_144d9c140(16, v74);
                *(uint64_u *)&g_147bc7fd8 = v42;
                *(uint32_u *)&g_147bc7fd0 = (uint32_t)(v72 >> 4);
                v75 = 0;
                do {
                    *(uint64_u *)(v42 + v75) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v42 + v75))) + 8) = 0x8080808080808080;
                    v75 = v75 + 272;
                } while (v74 != v75);
                if (!v44) {
                    v76 = *(ptr_u *)&local_98[24];
                    v77 = v76;
                    do {
                        v78 = 0;
                        do {
                            v79 = ((char *)(v77)) + v78;
                            if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b54;
                            v80 = (uint64_t)v77 + 16 + (v78 << 4);
                            v81 = *(uint32_u *)v80;
                            v82 = (v81 >> 7) & (uint32_t)(v73 + 0x1ffffff);
                            for (;;) {
                                v83 = (void *)(v42 + v82 * 272);
                                v84 = *(uint128_t *)v83;
                                v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                if (v85 != 0) break;
                                v82 = ((uint32_t)v82 + 1) & (uint32_t)(v73 - 1);
                            }
                            v86 = ctz32(v85);
                            *(uint8_t *)(((char *)(v83)) + v86) = (uint8_t)v81 & 0x7f;
                            *(uint128_u *)(((char *)(v83)) + (v86 << 4) + 16) = *(uint128_u *)v80;
                            *(uint8_t *)v79 = 128;
                        continue_b54:
                            v78 = v78 + 1;
                        } while (v78 != 16);
                        v77 = ((char *)(v77)) + 272;
                    } while ((uint64_t)v77 != (uint64_t)(uint32_t)v41 * 272 + (uint64_t)v76);
                }
                v87 = *(uint64_u *)&local_98[24];
                v43 = *(uint32_u *)&local_98[12];
                if (v87 == 0) {
                    v41 = (uint32_t)(v72 >> 4);
                } else {
                    sub_144d9c130(v87);
                    v42 = *(uint64_u *)&g_147bc7fd8;
                    v41 = *(uint32_u *)&g_147bc7fd0;
                }
            }
        } else {
            v88 = v1;
            v89 = a1->f0x0_32;
            v90 = v1 == v89;
            a1->f0x0_32 = v90 ? v1 + 0x10000 : v89;
            if (v1 != v89) {
                v1 = v90 ? v88 : (uint64_t)v89;
                continue;
            }
            v91 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v92 = a1->f0x10_64;
            v93 = v91;
            while (v93 != 0) {
                if (v92 < 4294967296) {
                    pause();
                    v92 = a1->f0x10_64;
                } else {
                    v94 = a1->f0x10_64;
                    v95 = v92 == v94;
                    a1->f0x10_64 = v95 ? v92 + -4294967296 : v94;
                    v96 = v95 ? v92 : v94;
                    if (v92 == v96) goto L_b16;
                    v92 = v96;
                }
                v93 = v93 - 1;
            }
            v97 = a1->f0x10_64;
            do {
                *(uint64_u *)local_98 = v97;
                for (; v97 <= 4294967295; v97 = *(uint64_u *)local_98) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, local_98) != 0) goto L_b16;
                }
                v98 = a1->f0x10_64;
                v99 = v97 == v98;
                a1->f0x10_64 = v99 ? v97 + -4294967296 : v98;
                v97 = v99 ? v97 : v98;
            } while (*(uint64_u *)local_98 != (uint64_t)v97);
        L_b16:
            v1 = v88;
        }
    }
}
