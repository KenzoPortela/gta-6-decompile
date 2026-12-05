#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14059d960.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140301860.h"
#include "unsorted/14041f200.h"
#include "unsorted/14047e480.h"
#include "unsorted/140590d30.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/140669c40.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c80b90.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141b17990.h"
#include "unsorted/141b95820.h"
#include "unsorted/141c82b20.h"
#include "unsorted/141f6b5c0.h"
#include "unsorted/141f6b620.h"
#include "unsorted/1420a8e60.h"
#include "unsorted/142260630.h"
#include "unsorted/1422ffc50.h"
#include "unsorted/144033d60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da8040.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456fb6a0.h"
#include "unsorted/14580ffc0.h"
#include "unsorted/145942740.h"
#include "unsorted/145a9d1c0.h"
#include "unsorted/145ea9f10.h"

void sub_14059d960(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2, v7, v8;
    bool v3;
    void *v5, *v9;
    struct s_14059d960_32 *v6;
    uint8_t local_4f8[40];
    uint64_t local_4d0;
    uint8_t local_4c8[8];
    uint8_t local_4c0[96];
    uint8_t local_460[32];
    uint8_t local_440;

    local_4d0 = (uint64_t)local_4c8;
    *(ptr_u *)local_460 = &local_4d0;
    *(uint64_u *)local_4c8 = 12;
    *(ptr_u *)&local_460[8] = (void *)sub_1456fb6a0;
    *(ptr_u *)&local_460[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    sub_14059da80(a1, a2, local_460);
    v1 = *(uint32_u *)&local_4c8[4];
    sub_14059e140(local_4c0, local_4f8 + (v1 << 3) + 56, v1);
    v2 = *(uint32_u *)&local_4c8[4];
    local_440 = 0;
    v3 = v2 < 12;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 0;
        v5 = ((char *)(a3)) + 16;
        do {
            v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(local_4f8 + (v4 << 3) + 56)));
            v7 = v6->f0x8_32;
            sub_142260630(((struct s_14000bb40_32 *)(v6)), &local_440);
            sub_140c1b970(v5, &local_440);
            *(uint32_u *)(((char *)(v5)) + 8) = v7;
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 32;
        } while ((v3 ? (uint64_t)v2 : 12) != v4);
        if (!v3) {
            return;
        }
        v8 = v3 ? v2 : 12;
    } else {
        v8 = 0;
    }
    v9 = ((char *)(a3)) + ((uint64_t)v8 << 5);
    sub_140c1b970(((char *)(v9)) + 16, 0);
    *(uint32_u *)(((char *)(v9)) + 24) = 0xffffffff;
    return;
}

void sub_14059da80(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint8_t local_48[32];

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(v256_u *)local_48 = *(v256_u *)a3;
    sub_14059dad0(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, local_48);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14059dad0(struct s_141b17f50_0 *a1, uint32_t a2, void *a3)
{
    struct s_14059dad0_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_14059dad0_32 *)sub_141b17f50(a1, a2);
    if (v1 != NULL) {
        *(v256_u *)local_28 = *(v256_u *)a3;
        sub_140cabca0(((void *)(v1->f0x8_64)), v1->f0x10_16, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void class_1461a9300::vf5(struct s_1400c3e00_32 *a2, void *a3)
{
    struct s_14059db10_32 *v1;
    uint32_t v2, v7, v14;
    struct s_1422ffd80_0 *v3;
    uint64_t v4, v5, v6, v8, v9, v11, v12, v13;
    struct s_141f6b620_0 *v10;
    uint128_t v15;
    uint8_t local_54[6];
    uint32_t local_4c;
    uint8_t local_48[6];
    uint8_t local_40[6];

    v1 = (struct s_14059db10_32 *)class_1461a9300__vf7(((uint64_t)((struct class_1461a9300 *)__noarg)), a3);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (__builtin_expect(!!(v2 - 1 > 1), 0)) {
        if (v2 != 3) {
            return;
        }
        sub_1422ffd50(local_54);
        v3 = (struct s_1422ffd80_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), *(uint32_u *)local_54);
        if (v3 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(a2, 3)(a2)   != 11) {
            v4 = VCALL(a2, 1)(a2);
            v5 = VCALL(a2, 2)(a2);
            v6 = VCALL(a2, 3)(a2);
            VCALL(a2, 4)(a2, local_54);
            v7 = *(uint32_u *)local_54;
            *(uint32_u *)local_48 = 0;
            *(uint16_u *)&local_48[4] = 0xff00;
            *(uint32_u *)local_40 = v7;
            *(uint16_u *)&local_40[4] = *(uint16_u *)&local_54[4];
            sub_140592930(((struct s_14127ac00_0 *)(&local_4c)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 6, ((struct s_140063cc0_0 *)(local_48)), v4, v5, (uint8_t)v6, ((uint64_t)(local_40)));
            v8 = (uint64_t)&local_4c;
        } else {
            VCALL(a2, 4)(a2, local_54);
            if (*(uint8_t *)&local_54[4] != 1 || *(uint32_u *)local_54 != 9) {
                v9 = 0xffffffff;
                sub_1422ffd80(v3, v9);
                return;
            }
            sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), local_54, a2->f0x18_32);
            v8 = (uint64_t)local_54;
        }
        v9 = *(uint32_u *)v8;
        sub_1422ffd80(v3, v9);
    } else {
        sub_14059c340(local_54);
        v10 = (struct s_141f6b620_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), *(uint32_u *)local_54);
        if (v10 != NULL) {
            v11 = VCALL(a2, 1)(a2);
            v12 = VCALL(a2, 2)(a2);
            v13 = VCALL(a2, 3)(a2);
            VCALL(a2, 4)(a2, local_54);
            v14 = *(uint32_u *)local_54;
            *(uint32_u *)local_48 = 0;
            *(uint16_u *)&local_48[4] = 0xff00;
            *(uint32_u *)local_40 = v14;
            *(uint16_u *)&local_40[4] = *(uint16_u *)&local_54[4];
            sub_140592930(((struct s_14127ac00_0 *)(&local_4c)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_48)), v11, v12, (uint8_t)v13, ((uint64_t)(local_40)));
            v15 = local_4c;
            if (this->f0x8_32 != 1) {
                sub_1422ffd60(v10, v15);
            } else {
                sub_141f6b620(v10, v15);
            }
        }
    }
    return;
}

void sub_14059dd40(struct s_14059dd40_0 *a1, struct s_14059dd40_1 *a2, struct s_14059dd40_2 *a3)
{
    uint32_t v1, v8, v12, v13, v23, v28, v29, v30;
    uint16_t v2, v14, v15;
    struct s_14059dd40_32 *v3, *v5, *v16, *v17, *v20;
    uint64_t v4, v6, v18, v19, v21, v24, v32;
    void *v7, *v22;
    struct s_14059dd40_33 *v9;
    uint8_t v10;
    struct s_14059dd40_35 *v11;
    struct s_14059dd40_34 *v25;
    struct class_146597d10 *v26, *v27, *v33;
    struct s_145810100_0 *v31;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    sub_14041f250();
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999a0f8)));
    v1 = a3->f0x20_32;
    local_50 = v1;
    v2 = a1->f0x68_16;
    if (v2 != 0) {
        v3 = (struct s_14059dd40_32 *)a1->f0x60_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v1 ? v6 : ~v6 + v4;
            v5 = (struct s_14059dd40_32 *)(v8 < v1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && v5->f0x0_32 == v1) {
            v9 = ((struct s_14059dd40_33 *)(((char *)((void *)v5)) + 8));
            v10 = 0;
            goto L_b6;
        }
    }
    *(uint128_t *)local_48 = 0;
    sub_145942740(((struct s_1411b4a70_33 *)(((char *)((void *)a1)) + 88)), &local_50, local_48);
    v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_48[8]));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = v11->f0xc_32;
            v11->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        }
    }
    v14 = a1->f0x68_16;
    if (__builtin_expect(!!(a1->f0x58_8 != 0), 1)) {
        v15 = v14;
    } else {
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v16 = (struct s_14059dd40_32 *)a1->f0x60_64;
            sub_145a9d1c0(v16, ((char *)((void *)v16)) + (uint64_t)v14 * 24, v14);
            v15 = a1->f0x68_16;
        } else {
            v15 = 0;
        }
        a1->f0x58_8 = 1;
    }
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v9 = NULL;
        v10 = 1;
    } else {
        v17 = (struct s_14059dd40_32 *)a1->f0x60_64;
        v18 = v15;
        v19 = v18;
        v20 = v17;
        do {
            v21 = v19 >> 1;
            v22 = ((char *)((void *)v20)) + ((v21 + (v19 & 0xfffffffffffffffe)) << 3);
            v23 = *(uint32_u *)v22;
            v19 = v23 >= v1 ? v21 : ~v21 + v19;
            v20 = (struct s_14059dd40_32 *)(v23 < v1 ? (uint64_t)v22 + 24 : (uint64_t)v20);
        } while ((int64_t)v19 > 0);
        if (__builtin_expect(!!((uint64_t)v20 == (uint64_t)v17 + v18 * 24), 1)) {
            v9 = NULL;
            v10 = 1;
        } else if (v20->f0x0_32 != v1) {
            v9 = NULL;
            v10 = 1;
        } else {
            v9 = ((struct s_14059dd40_33 *)(((char *)((void *)v20)) + 8));
            v10 = 1;
        }
    }
L_b6:
    v24 = v9->f0x0_64;
    if (v24 == 0) {
        v25 = (struct s_14059dd40_34 *)sub_144f97130(12);
        if (v25 == NULL) {
            v26 = NULL;
        } else {
            sub_141b95820(v25, a3, v10);
            v26 = (struct class_146597d10 *)sub_144f97130(24);
            if (v26 != NULL) {
                v26->f0x8_64 = 0x100000001;
                v26->vt = ((struct class_146597d10_vtbl *)((void *)&g_146597d10));
                v26->f0x10_64 = (uint64_t)v25;
            }
        }
        v27 = (struct class_146597d10 *)v9->f0x8_64;
        if (v27 != NULL) {
            v28 = v27->f0x8_32;
            v27->f0x8_32 = v28 - 1;
            if (v28 == 1) {
                v27->vt->vf1(v27);
                v29 = v27->f0xc_32;
                v27->f0xc_32 = v29 - 1;
                if (v29 == 1) {
                    v27->vt->vf2(v27);
                }
            }
        }
        v9->f0x0_64 = (uint64_t)v25;
        v9->f0x8_64 = (uint64_t)v26;
        sub_141723240(v25, local_48);
        v30 = *(uint32_u *)local_48;
        if (__builtin_expect(!!((~v30 & 0x3fffff) != 0), 0)) {
            v31 = (struct s_145810100_0 *)sub_14003b530(((struct class_146306520 *)(&g_14ab42f70)), v30);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, sub_144da8040(1, v25->f0x0_32),   &v32);
            sub_144033d60(&local_4c, v32);
            sub_145810100(v31, local_4c);
            sub_1420a8e60(v25);
            if ((uint8_t)sub_144e7ac10(((char *)((void *)v25)) + 4) == 0 && (v25->f0x8_8 & 1) != 0) {
                sub_141c82b20(0xffff);
            }
        } else {
            sub_144e7ac10(((char *)((void *)v25)) + 4);
        }
        v24 = v9->f0x0_64;
    }
    a2->f0x0_64 = v24;
    v33 = (struct class_146597d10 *)v9->f0x8_64;
    a2->f0x8_64 = (uint64_t)v33;
    if (v33 != NULL) {
        v33->f0x8_32 = v33->f0x8_32 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a0f8))); return;
}

void sub_14059e020(struct s_14059e020_0 *a1, void *a2)
{
    struct s_14059e020_32 *v1, *v2;

    if (__builtin_expect(!!(a1->f0x768_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_14059e020_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_14059e020_32 *)v1->f0x50_64;
        if (v1->f0x48_32 == *(uint32_u *)a2) {
            sub_145ea9f10(((struct s_145ea9f10_0 *)(((char *)((void *)a1)) + 40)), v1);
            ((fn_t)v1->f0x30_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, 0);
            sub_14059bf40(((struct s_14059bf40_0 *)(a1)), ((struct s_14059bf40_1 *)(v1)));
        }
        v1 = v2;
    } while (v1 != NULL);
    return;
}

int32_t sub_14059e0a0(void *a1, uint8_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2;

    if (__builtin_expect(!!(a2 > 34), 0)) {
        if (a2 == 40) goto L_14059e0f8;
        if (__builtin_expect(!!(a2 != 35), 1)) {
            return 0;
        }
    } else if (a2 != 19) {
        if (a2 == 20) goto L_14059e0f8;
        return 0;
    }
    if (a3 == NULL || ((a4 - 19) & 0xef) != 0) {
        return 0;
    }
    v1 = *(uint64_u *)a3;
    v2 = v_fcmp_une32x4((uint128_t)*(uint64_u *)a1, (uint128_t)v1);
    if (__builtin_expect(!!((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 1)) {
        return 1;
    }
    *(uint64_u *)a1 = v1;
    return 2;
L_14059e0f8:
    if (a3 == NULL) {
        return 0;
    }
    if (((a4 != 40) & (a4 != 20)) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a3, *(uint128_u *)a1)) & 7) == 0) {
        return 1;
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    return 2;
}

void sub_14059e140(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v50, v60, v84, v90, v91, v93, v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v55, *v58, *v62, *v68, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v101, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14059e140_43 *v7;
    int32_t v11, v22, v31, v32, v34, v43, v44, v48, v53, v54, v57, v64, v65, v67, v72, v73, v75, v82,
        v83, v87, v88, v99;
    struct s_14059e140_46 *v13;
    struct s_14059e140_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v63, *v66, *v81, *v86,
        *v98, *v100;
    struct s_14059e140_49 *v25;
    struct s_14059e140_33 *v51;
    struct s_14059e140_34 *v52, *v56;
    struct s_14059e140_35 *v59;
    struct s_14059e140_36 *v61;
    struct s_14059e140_37 *v69;
    struct s_14059e140_38 *v70;
    struct s_14059e140_39 *v71;
    struct s_14059e140_40 *v74;
    struct s_14059e140_41 *v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(int32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 216) > *(int32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 216)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v11 = v7->f0xd8_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if ((int32_t)v13->f0xd8_32 <= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b91;
                            }
                            v8 = v12;
                        }
                    }
                continue_b91:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140141810_42 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(int32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 216) > *(int32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 216)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b112;
                    v22 = v14->f0xd8_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if ((int32_t)v25->f0xd8_32 <= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b112:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140141810_42 *)(*(ptr_u *)v27));
                v30 = ((struct s_140141810_42 *)(*(ptr_u *)a1));
                v31 = v29->f0xd8_32;
                if (v31 <= (int32_t)v30->f0xd8_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140141810_42 *)(*(ptr_u *)v27));
                    v32 = v29->f0xd8_32;
                }
                v33 = ((struct s_140141810_42 *)(*(ptr_u *)v26));
                v34 = v33->f0xd8_32;
                if (v34 <= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140141810_42 *)(*(ptr_u *)a1));
                    if (v34 > (int32_t)v36->f0xd8_32) {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    } else {
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140141810_42 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140141810_42 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0xd8_32;
                if (v43 <= (int32_t)v38->f0xd8_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_140141810_42 *)(*(ptr_u *)v40));
                    v44 = v41->f0xd8_32;
                }
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_140141810_42 *)(*(ptr_u *)v46));
                v48 = v47->f0xd8_32;
                if (v48 > v44) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_140141810_42 *)(*(ptr_u *)a1));
                    if (__builtin_expect(!!(v48 > (int32_t)v49->f0xd8_32), 0)) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_140141810_42 *)(*(ptr_u *)v27));
                v53 = v52->f0xd8_32;
                if (v53 <= (int32_t)v51->f0xd8_32) {
                    v54 = v53;
                } else {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_140141810_42 *)(*(ptr_u *)v27));
                    v54 = v52->f0xd8_32;
                }
                v55 = ((char *)(v27)) + v39;
                v56 = ((struct s_140141810_42 *)(*(ptr_u *)v55));
                v57 = v56->f0xd8_32;
                if (v57 > v54) {
                    *(ptr_u *)v55 = v52;
                    *(ptr_u *)v27 = v56;
                    v58 = ((char *)(v27)) + (v50 << 3);
                    v59 = ((struct s_140141810_42 *)(*(ptr_u *)v58));
                    if (v57 > (int32_t)v59->f0xd8_32) {
                        *(ptr_u *)v27 = v59;
                        *(ptr_u *)v58 = v56;
                    }
                }
                v60 = -(v42 << 1);
                v61 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v62 = ((char *)(v26)) + (v50 << 3);
                v63 = ((struct s_140141810_42 *)(*(ptr_u *)v62));
                v64 = v63->f0xd8_32;
                if (v64 <= (int32_t)v61->f0xd8_32) {
                    v65 = v64;
                } else {
                    *(ptr_u *)v62 = v61;
                    *(ptr_u *)(((char *)(v26)) + (v60 << 3)) = v63;
                    v63 = ((struct s_140141810_42 *)(*(ptr_u *)v62));
                    v65 = v63->f0xd8_32;
                }
                v66 = ((struct s_140141810_42 *)(*(ptr_u *)v26));
                v67 = v66->f0xd8_32;
                if (v67 > v65) {
                    *(ptr_u *)v26 = v63;
                    *(ptr_u *)v62 = v66;
                    v68 = ((char *)(v26)) + (v60 << 3);
                    v69 = ((struct s_140141810_42 *)(*(ptr_u *)v68));
                    if (v67 > (int32_t)v69->f0xd8_32) {
                        *(ptr_u *)v62 = v69;
                        *(ptr_u *)v68 = v66;
                    }
                }
                v70 = ((struct s_140141810_42 *)(*(ptr_u *)v27));
                v71 = ((struct s_140141810_42 *)(*(ptr_u *)v40));
                v72 = v70->f0xd8_32;
                if (v72 <= (int32_t)v71->f0xd8_32) {
                    v73 = v72;
                } else {
                    *(ptr_u *)v27 = v71;
                    *(ptr_u *)v40 = v70;
                    v70 = ((struct s_140141810_42 *)(*(ptr_u *)v27));
                    v73 = v70->f0xd8_32;
                }
                v74 = ((struct s_140141810_42 *)(*(ptr_u *)v62));
                v75 = v74->f0xd8_32;
                if (v75 <= v73) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v62 = v70;
                    *(ptr_u *)v27 = v74;
                    v76 = ((struct s_140141810_42 *)(*(ptr_u *)v40));
                    if (__builtin_expect(!!(v75 <= (int32_t)v76->f0xd8_32), 1)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 216) != *(uint32_u *)(*(uint64_u *)v77 + 216)) break;
                v35 = v77;
            }
            v78 = ((char *)(v27)) + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 216) != *(uint32_u *)(*(uint64_u *)v78 + 216)) break;
                v78 = ((char *)(v78)) + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = ((struct s_140141810_42 *)(*(ptr_u *)v78));
                    v82 = *(uint32_u *)(*(uint64_u *)v35 + 216);
                    v83 = v81->f0xd8_32;
                    if (__builtin_expect(!!(v82 <= v83), 0)) {
                        if (v82 < v83) goto L_b40;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v81;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = ((char *)(v79)) + 8;
                    }
                    v78 = ((char *)(v78)) + 8;
                    continue;
                }
            L_b40:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = ((char *)(v80)) - 8;
                        v86 = ((struct s_140141810_42 *)(*(ptr_u *)v85));
                        v87 = *(uint32_u *)(*(uint64_u *)v35 + 216);
                        v88 = v86->f0xd8_32;
                        if (__builtin_expect(!!(v88 <= v87), 0)) {
                            if (v88 < v87) {
                                v85 = v80;
                                goto L_b49;
                            }
                            v89 = ((char *)(v35)) - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b49:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = ((char *)(v78)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v79 = ((char *)(v79)) + 8;
                    v80 = v85;
                } else {
                    v80 = ((char *)(v85)) - 8;
                    if (v78 == a2) {
                        v92 = ((char *)(v35)) - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = ((char *)(v79)) - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = ((char *)(v78)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_14059e140(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            } else {
                sub_14059e140(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v79;
                break;
            }
        }
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v96 = ((char *)(a1)) + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    do {
        v98 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(v97)) + 8)));
        v99 = v98->f0xd8_32;
        if (__builtin_expect(!!(v99 <= *(int32_u *)(*(uint64_u *)a1 + 216)), 0)) {
            v100 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(v96)) - 8)));
            v101 = v96;
            while (v99 > (int32_t)v100->f0xd8_32) {
                *(ptr_u *)v101 = v100;
                v100 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(v101)) - 16)));
                v101 = ((char *)(v101)) - 8;
            }
        } else {
            sub_140301860(a1, v96, ((char *)(v97)) + 16);
            v101 = a1;
        }
        v102 = ((char *)(v96)) + 8;
        *(ptr_u *)v101 = v98;
        v97 = v96;
        v96 = v102;
    } while (v96 != a2);
    return;
}
