#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ad110.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140053840.h"
#include "unsorted/1400583f0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/14151fb60.h"
#include "unsorted/141a5a3e0.h"
#include "unsorted/143a057d0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fcb040.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145647140.h"

void sub_1411ad110(void)
{
    struct s_1411ad110_32 *v1, *v2, *v3, *v4, *v5;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 == NULL) {
        sub_140522430(&g_14ab4e8d0); return;
    }
    for (;;) {
        v2 = (struct s_1411ad110_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    for (;;) {
        sub_1411ad1c0(v1);
        v3 = (struct s_1411ad110_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        if (v3 != NULL) {
            v1 = v3;
            for (;;) {
                v4 = (struct s_1411ad110_32 *)v1->f0x10_64;
                if (v4 == NULL) break;
                v1 = v4;
            }
        } else {
            v5 = v1;
            for (;;) {
                v1 = (struct s_1411ad110_32 *)v5->f0x18_64;
                if (v1 == NULL) {
                    sub_140522430(&g_14ab4e8d0); return;
                }
                if ((uint64_t)v5 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                v5 = v1;
            }
        }
    }
}

uint64_t sub_1411ad1c0(struct s_1411ad1c0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v7, v8;
    struct s_1411ad1c0_32 *v2;
    uint8_t v3;
    uint64_t v4, v6, v9, v10, v11;
    struct s_1411ad1c0_33 *v5;
    struct s_1411ad1c0_34 *v12;
    void *v13;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a1->f0x270_32;
    v2 = (struct s_1411ad1c0_32 *)sub_1450fb340(v1);
    if ((a1->f0x2ea_8 & 0x20) == 0) {
        return (uint64_t)v2;
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x2e9_8 & 0x20;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if (v3 == 0 || v2->f0x38_64 == 0) {
        return v4;
    }
    v5 = (struct s_1411ad1c0_33 *)sub_144e258f0(v2);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    if (v5->f0x170_64 == 0) {
        v6 = VCALL(v5, 138)(v5, 0, 0, 0, 0, 0);
        if (v5->f0x170_64 == 0) {
            return v6;
        }
        v7 = a1->f0x270_32;
    } else {
        v7 = v1;
    }
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_98[16] = 0;
    v8 = (uint32_t)sub_1411ad3f0(v7, 0, local_98);
    __chkstk();
    v9 = (uint64_t)local_98 - ((((uint64_t)v8 << 3) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)local_78 = 0;
    *(ptr_u *)&local_78[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_78[16] = 0;
    v10 = sub_1411ad3f0(a1->f0x270_32, v9, local_78);
    if (v8 == 0) {
        return v10;
    }
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v9 + (v11 << 3));
        if (v12 == NULL) goto continue_b12;
        if (v12->f0x170_64 == 0) {
            v13 = (void *)v12->f0x0_64;
            *(uint32_u *)(v9 - 8) = 0;
            *(uint8_t *)(v9 - 16) = 0;
            VTCALL(v13, 138)(v12, 0, 0, 0);
            if (VCALL(v2, 21)(v2)   != 0) {
                sub_141a5a6f0(a1);
            }
        }
        v10 = VCALL(v2, 21)(v2);
        if (v10 != 0) {
            sub_1406f0b90(a1);
            v10 = sub_1411ad4e0(a1, v12, sub_140dda370(a1->f0x2a0_64));
        }
    continue_b12:
        v11 = v11 + 1;
    } while (v8 != v11);
    return v10;
}

int32_t sub_1411ad3f0(uint32_t a1, uint64_t a2, struct s_1411ad3f0_2 *a3)
{
    struct s_144e258f0_0 *v1;
    uint32_t v2;
    struct s_1411ad3f0_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13;
    struct s_1411ad3f0_33 *v8;
    struct s_1411ad3f0_34 *v9;

    v1 = (struct s_144e258f0_0 *)sub_1450fb340(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1411ad3f0_32 *)sub_144e258f0(v1);
        if (a2 == 0) {
            v4 = 0;
        } else {
            v5 = a3->f0x0_64;
            v6 = a3->f0x8_64;
            if (v5 != 0) {
                v7 = ((fn_t)v6)(v5, a2, v3);
            } else {
                v7 = ((fn_t)v6)(a2, v3);
            }
            if ((uint8_t)v7 == 0) {
                return 1;
            }
            v4 = a2 + 8;
        }
        if (v3 == NULL) {
            return 1;
        }
        v8 = (struct s_1411ad3f0_33 *)v3->f0x170_64;
        if (v8 == NULL) {
            return 1;
        }
        v2 = v8->f0x460_32 + 1;
        if (v4 == 0) {
            return v2;
        }
        v9 = (struct s_1411ad3f0_34 *)v8->f0x450_64;
        if (v9 == NULL) {
            return v2;
        }
        for (;;) {
            v10 = v9->f0x100_64;
            v11 = a3->f0x0_64;
            v12 = a3->f0x8_64;
            if (v11 == 0) {
                v13 = ((fn_t)v12)(v4, v10);
            } else {
                v13 = ((fn_t)v12)(v11, v4, v10);
            }
            if ((uint8_t)v13 == 0) {
                v2 = v2;
                break;
            }
            v9 = (struct s_1411ad3f0_34 *)v9->f0x438_64;
            v2 = v2;
            if (v9 == NULL) break;
            v4 = v4 + 8;
        }
    }
    return v2;
}

int8_t sub_1411ad4d0(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = a2;
    return 1;
}

uint64_t sub_1411ad4e0(struct s_1411ad4e0_0 *a1, struct s_1411ad4e0_1 *a2, struct s_1411ad4e0_2 *a3)
{
    uint32_t v1, v14, v15, v48, v94, v95;
    struct s_1411ad4e0_32 *v2;
    struct s_1411ad4e0_33 *v3;
    void *v4, *v10, *v11, *v12, *v13, *v54, *v56, *v70;
    uint64_t v5, v43, v45, v55, v60, v63, v67, v68, v69, v89, v93, v96;
    int64_t v6, v7, v8, v49, v50, v51, v52;
    uint8_t v9, v58, v59, v91;
    uint128_t v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v57, v61, v65, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88;
    struct s_1411ad4e0_34 *v19;
    struct s_1411ad4e0_35 *v20;
    int32_t v42, v46, v47;
    float v44;
    struct s_1411ad4e0_38 *v53;
    uint16_t v62;
    struct s_1411ad4e0_39 *v64;
    struct s_144e3f970_0 *v66;
    struct s_1411ad4e0_41 *v71;
    struct s_1411ad4e0_42 *v90;
    struct s_1411ad4e0_43 *v92;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint8_t local_234[4];
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_21c;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[60];
    uint8_t local_1b8[48];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];

    v1 = a1->f0x2c8_32;
    if (*(uint32_u *)&g_14abbef40 < v1) {
        return v1;
    }
    a1->f0x2c8_32 = v1 + *(uint32_u *)&g_14ab563bc;
    v2 = (struct s_1411ad4e0_32 *)sub_1450fb340(a1->f0x270_32);
    if (v2->f0x30_8 == 3 || *(uint32_u *)&g_14ab563b8 <= a1->f0x2e6_8) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1411ad4e0_33 *)a2->f0x1a8_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x0_64;
    local_208 = (uint64_t)v2;
    local_248 = VTCALL(v4, 21)(v2);
    local_228 = (uint64_t)a2;
    if (a3 == NULL) {
        a1->f0x2e7_8 = 0;
        local_238 = 0;
        v5 = __clobbered_rcx;
    } else {
        v6 = (uint32_t)a1->f0x2e7_8 + 1;
        v7 = (int32_t)a3->f0x8_32;
        v8 = v6 / v7;
        if ((int32_t)v8 != v8) __trap("de");
        v9 = v6 % v7;
        a1->f0x2e7_8 = v9;
        v10 = (void *)a3->f0x68_64;
        local_238 = v9;
        if (v10 != NULL) {
            *(uint32_u *)local_234 = 0;
            v11 = v10 + ((uint32_t)v9 << 4);
            local_218 = (uint64_t)v11;
            v12 = v11 + 4;
            goto L_b9;
        }
        v5 = v9;
    }
    v13 = (void *)local_248;
    local_218 = 0;
    *(uint32_u *)local_234 = (v5 & 0xffffffffffffff00) | 1;
    v12 = v13 + 468;
L_b9:
    v14 = a1->f0x270_32;
    v15 = a1->f0x2c0_32;
    local_21c = *(uint32_u *)v12;
    ((uint128_t (*)(FD_ANYARGS))sub_140ddbd80)(v14, v15, local_128,   &v2);
    v16 = *(uint128_t *)local_128;
    v17 = *(uint128_t *)&local_128[16];
    v18 = *(uint128_t *)&local_128[32];
    local_210 = (uint64_t)a1;
    v19 = (struct s_1411ad4e0_34 *)a1->f0x230_64;
    v20 = (struct s_1411ad4e0_35 *)local_248;
    if (v19 == NULL) {
        return (uint64_t)v2;
    }
    v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = rsqrtps(v27);
    v31 = rsqrtps(v29);
    v32 = rsqrtps(v28);
    v33 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v27);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    *(uint128_t *)&local_188[48] = v34;
    v35 = v_fmul32x4(v34, u128(0x3f800000, 0x0));
    v36 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_fmul32x4(v37, 0x3f80000000000000);
    *(uint128_t *)&local_188[32] = v37;
    v39 = (uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fmul32x4(v40, 0x3f800000);
    do {
        if (v19->f0x78_32 != 0) goto continue_b12;
        v2 = (struct s_1411ad4e0_32 *)v19->f0x60_64;
        if (v2 == NULL || !(0.0f >= *(float_u *)((void *)v2 + 400))) goto continue_b12;
        if (a3 != NULL) {
            v42 = v19->f0x110_32;
            v2 = (struct s_1411ad4e0_32 *)(uint64_t)(uint32_t)(~(v42 >> 31) & v42);
            if (*(uint32_u *)(a3->f0x18_64 + ((uint64_t)v2 << 2)) != local_238) goto continue_b12;
        }
        v43 = *(uint64_u *)&g_14ab4e7c0;
        v44 = *(float_u *)&g_14ab563c4;
        v45 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v45;
        v46 = (uint32_t)v45 & 0x7fffff;
        if (!(v44 >= 1.1920929e-7f * (float)v46)) {
            v2 = (struct s_1411ad4e0_32 *)(uint64_t)(uint32_t)v46;
            goto continue_b12;
        }
        v47 = *(uint32_u *)&g_14ab563c0;
        if (v47 < 1) {
            v2 = (struct s_1411ad4e0_32 *)(uint64_t)(uint32_t)v46;
            goto continue_b12;
        }
        local_230 = (uint64_t)a3;
        local_240 = (uint64_t)v3;
        v48 = v47;
        do {
            v45 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v45;
            v49 = (uint32_t)v45 & 0x7fffffff;
            v50 = (int32_t)local_21c;
            v51 = v49 / v50;
            if ((int32_t)v51 != v51) __trap("de");
            v52 = (uint32_t)(v49 % v50);
            if (*(uint8_t *)local_234 != 0) {
                v2 = (struct s_1411ad4e0_32 *)(uint64_t)(uint32_t)v51;
            } else {
                v2 = *(ptr_u *)(local_218 + 8);
                v52 = *(uint32_u *)((void *)v2 + (v52 << 2));
            }
            if ((int32_t)v52 >= (int32_t)v20->f0x1d4_32) goto continue_b40;
            v53 = (struct s_1411ad4e0_38 *)sub_144da1090(v20, v52, local_1f8);
            v54 = (void *)v3->f0x20_64;
            v2 = (struct s_1411ad4e0_32 *)sub_14006bb80(v54, v3->f0x34_16, v53->f0x1c_32);
            if ((uint16_t)(uint64_t)v2 == 0xffff) goto continue_b40;
            v55 = (int64_t)(int16_t)(uint64_t)v2 * 112;
            v56 = v54 + v55;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v56 + 50),   &v57);
            v58 = !f32_unordered(as_f32((uint32_t)v57), 0.0f);
            if ((!f32_lessgreater(as_f32((uint32_t)v57), 0.0f) & v58) != 0) {
                v59 = 0;
                v60 = (v55 & 0xffffffffffffff00) | v58;
            } else {
                v60 = *(uint64_u *)v56;
                v59 = 1;
                if (!((v60 >> 19) & 1)) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v56 + 46),   &v61);
                    if (!(as_f32((uint32_t)v61) > 0.0f)) {
                        v60 = (v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                        v59 = v60;
                    }
                }
            }
            if ((int16_t)(uint64_t)v2 < 1) {
                v3 = (struct s_1411ad4e0_33 *)local_240;
                v2 = (struct s_1411ad4e0_32 *)v60;
            } else {
                v62 = *(uint16_u *)(v56 + 40);
                v63 = *(uint64_u *)v56;
                local_200 = (uint64_t)v56;
                v64 = (struct s_1411ad4e0_39 *)local_228;
                __unknown("unlifted vcvtph2ps",   v62,   &v65);
                v66 = (struct s_144e3f970_0 *)v64->f0x170_64;
                v67 = sub_144e3f970(v66, (uint16_t)(uint64_t)v2);
                if ((uint8_t)v67 != 0 || (v63 & 0x2000000000) == 0) {
                    a3 = (struct s_1411ad4e0_2 *)local_230;
                } else {
                    a3 = (struct s_1411ad4e0_2 *)local_230;
                    if ((v59 | (as_f32((uint32_t)v65) >= 0.0f)) != 0) {
                        v68 = sub_14002ca80(v66, *(uint64_u *)(local_228 + 424), (uint16_t)(uint64_t)v2);
                        v3 = (struct s_1411ad4e0_33 *)local_240;
                        v20 = (struct s_1411ad4e0_35 *)local_248;
                        v69 = (uint32_t)((uint64_t)(uint16_t)v68 * 5) << 4;
                        v70 = (void *)(v3->f0x28_64 + v69);
                        if ((*(uint8_t *)(v70 + 61) & 0x10) == 0) {
                            v2 = (struct s_1411ad4e0_32 *)v69;
                            goto continue_b40;
                        }
                        v71 = *(ptr_u *)(v70 + 48);
                        v72 = v71->f0x40_32;
                        v73 = v71->f0x44_32;
                        v74 = v71->f0x48_32;
                        v75 = v71->f0x14_32;
                        sub_144fcb040(v70, local_1f8, v3);
                        v76 = *(uint32_u *)local_1f8;
                        v77 = *(uint32_u *)&local_1f8[4];
                        v78 = *(uint32_u *)&local_1f8[8];
                        v79 = *(uint32_u *)&local_1f8[24];
                        v80 = *(uint32_u *)&local_1f8[40];
                        v81 = *(uint32_u *)&local_1f8[56];
                        v82 = *(uint32_u *)&local_1f8[16];
                        v83 = *(uint32_u *)&local_1f8[20];
                        v84 = *(uint32_u *)&local_1f8[32];
                        v85 = *(uint32_u *)&local_1f8[36];
                        v86 = *(uint32_u *)&local_1f8[48];
                        v87 = *(uint32_u *)&local_1f8[52];
                        v88 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmax_x86_32x4(v_fmax_x86_32x4(v40, *(uint128_u *)&local_188[32]), *(uint128_u *)&local_188[48]));
                        local_148 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v84, v84, 0, 0, 0, 0)))), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v82, v82, 0, 0, 0, 0)))), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v76, v76, 0, 0, 0, 0)))), v_fmuladd32x4(v35, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v86, v86, 0, 0, 0, 0))))))), v88, 0, 1, 2, 7);
                        v89 = sub_14151fb60(v19, &local_138, &local_148, 0);
                        if ((v_fcmp_ugt32x4(local_138, v_shuffle32x4(v88, v88, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v90 = (struct s_1411ad4e0_42 *)local_208;
                            v91 = v90->f0x30_8;
                            v92 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v91 << 3));
                            v93 = local_210;
                            v94 = (uint32_t)(((uint64_t)v90 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
                            v95 = (((uint32_t)v91 & 0x1f) << 17) | v94 | ((*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v94 << 2)) << 5) & 0xffc00000);
                            *(uint64_u *)local_1b8 = local_228;
                            v96 = local_200;
                            *(uint16_u *)&local_1b8[8] = v68;
                            *(ptr_u *)&local_1b8[16] = v71;
                            *(uint16_u *)&local_1b8[24] = (uint16_t)(uint64_t)v2;
                            *(uint32_u *)&local_1b8[28] = v95;
                            *(uint64_u *)&local_1b8[32] = v93;
                            *(ptr_u *)local_188 = local_1b8;
                            *(uint64_u *)&local_1b8[40] = v96;
                            *(ptr_u *)&local_188[8] = (void *)sub_143a057d0;
                            *(ptr_u *)&local_188[16] = (void *)sub_1405591b0;
                            *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                            v2 = (struct s_1411ad4e0_32 *)sub_1402e5b80(4, local_188);
                            goto continue_b12;
                        }
                        v45 = *(uint64_u *)&g_14ab4e7c0;
                        v2 = (struct s_1411ad4e0_32 *)v89;
                        goto continue_b40;
                    }
                }
                v20 = (struct s_1411ad4e0_35 *)local_248;
                v3 = (struct s_1411ad4e0_33 *)local_240;
                v2 = (struct s_1411ad4e0_32 *)v67;
            }
        continue_b40:
            v48 = v48 - 1;
        } while (v48 != 0);
    continue_b12:
        v19 = (struct s_1411ad4e0_34 *)v19->f0x0_64;
    } while (v19 != NULL);
    return (uint64_t)v2;
}
