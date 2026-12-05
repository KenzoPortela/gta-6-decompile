#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4efb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14007a980.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/140968760.h"
#include "unsorted/1409962c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f98320.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526e410.h"
#include "unsorted/14526e4b0.h"
#include "unsorted/14534bdb0.h"

int8_t sub_140c4efb0(struct s_140c4efb0_0 *a1, struct s_140c4efb0_1 *a2)
{
    uint32_t v1, v2, v3, v7;
    struct s_140c4efb0_33 *v4;
    uint64_t v5;
    void *v6;
    struct s_140c4efb0_32 *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = a1->f0x328_32;
    v2 = *(uint32_u *)&g_1477b1088;
    v3 = a1->f0x378_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return (v2 & v3) != 0;
        }
    }
    v4 = (struct s_140c4efb0_33 *)sub_14526e4b0();
    if (__builtin_expect(!!(v4->f0x54_32 == 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40 + 250;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        v5 = sub_14526e410(&local_78, (void *)v4 + 80);
    }
    a1->f0x328_32 = v5;
    sub_140c4f120((void *)a1 + 540);
    v6 = (void *)a2 + 112;
    v7 = a2->f0x9c_32;
    local_88 = *(uint128_t *)v6;
    if (__builtin_expect(!!((uint32_t)sub_140c4f190(&local_88, v7) != 0 || (*(uint32_u *)&g_1477b1088 & a1->f0x378_32) == 0), 0)) {
        sub_140996990(a1);
    } else {
        sub_140c4f250(a1, a2);
        v8 = (struct s_140c4efb0_32 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = VCALL(&v8->f0x410_64, 1)((void *)v8 + 1040);
            *(uint64_u *)&local_50[16] = VCALL(&v8->f0x410_64, 2)((void *)v8 + 1040);
            sub_140c4f3d0(a1, a2, local_50);
        }
    }
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, &local_68);
    *(uint128_t *)((void *)a1 + 768) = local_68;
    return (v2 & v3) != 0;
}

void sub_140c4f120(struct s_140c4f120_0 *a1)
{
    int32_t v1, v6, v8;
    uint32_t v2, v3, v9, v10;
    uint64_t v4, v5, v7;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_1477af088;
    v4 = 0;
    v5 = a1->f0x24_32;
    v6 = v1;
    for (;;) {
        v7 = v4 + v5;
        v8 = v7 + 1;
        if (v2 - *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v7 + 4)) & 0xfffffffc)) << 3) + 4) <= v3) {
            v4 = (uint32_t)v4 + 1;
        } else {
            v9 = v6 - 1;
            a1->f0x28_32 = v9;
            v10 = (uint32_t)v5 == 3 ? 0 : (uint32_t)v5 + 1;
            a1->f0x24_32 = v10;
            v6 = v9;
            v5 = v10;
        }
        if ((int32_t)v4 >= v6) break;
    }
    return;
}

int32_t sub_140c4f190(void *a1, uint32_t a2)
{
    uint128_t v1, v4, v5, v6, v7;
    uint32_t v2;
    struct s_140c4f190_32 *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_144f987b0(a2) == 0), 0)) {
        v2 = 3;
    } else {
        v3 = (struct s_140c4f190_32 *)sub_144fa1860(a2);
        if (v3 == NULL) {
            return 0;
        }
        local_58 = v1;
        sub_144dc3790(&local_58, &local_38);
        sub_144ee74d0(&local_48);
        v4 = v_fsub32x4(local_48, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!((int8_t)v3->f0xe42_8 > -1), 0)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v7) > 900.0f), 1)) {
                return 2;
            }
        } else if (as_f32((uint32_t)v7) > 10000.0f) {
            return 1;
        }
        v2 = 0;
    }
    return v2;
}

void sub_140c4f250(void *a1, struct s_14062e730_0 *a2)
{
    uint64_t v1, v2, v13, v14, v15;
    struct s_140c4f250_32 *v3;
    void *v4, *v7;
    struct s_14062eaa0_1 *v5;
    struct s_14062c590_0 *v6;
    struct s_14048ab40_0 *v8;
    struct s_140c4f250_33 *v9;
    uint32_t v10, v11, v12;
    bool v16;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + 192 + v1 * 24;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b2;
        v4 = (void *)sub_144ed0b20(v3->f0xc_32);
        if (v4 == NULL) goto continue_b2;
        v5 = (struct s_14062eaa0_1 *)VCALL(v4, 2)(v4);
        if (v5 == NULL) goto continue_b2;
        v6 = *(ptr_u *)v2;
        v7 = (void *)(v2 + 16);
        if ((uint8_t)sub_14062c590(v6, *(uint32_u *)v7) == 0) goto continue_b2;
        if ((uint8_t)sub_14062e730(a2, v6) == 0) goto continue_b2;
        sub_14062eaa0(a1 + 540, v5);
        v8 = *(ptr_u *)v2;
        if (v8 != NULL) {
            sub_14048aae0(v8);
            v9 = *(ptr_u *)&g_14a02df88;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v13 = v9->f0x20_64;
            v9->f0x10_32 = v9->f0x10_32 - 1;
            v14 = v12 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v13 & 0x1ffff) | (v12 & 0xfffe0000);
                v15 = v9->f0x20_64;
                v16 = v13 == v15;
                v9->f0x20_64 = v16 ? ((v13 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
                if (v13 != v15) {
                    v13 = v16 ? v13 : v15;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v8);
            }
        }
        *(uint64_u *)v7 = 0;
        *(uint128_u *)v2 = 0;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 4);
    return;
}

uint64_t sub_140c4f3d0(struct s_140c4f3d0_0 *a1, void *a2, struct s_140c4f3d0_2 *a3)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    uint64_t v6, v9, v20, v24, v27, v29, v33, v37, v41, v43, v51, v56, v64, v66, v67, v72, v76, v77, v82,
        v84, v85, v94, v95, v99, v100, v104, v105, v109, v110;
    void *v7, *v17, *v34, *v47;
    uint32_t v8, v11, v12, v13, v15, v16, v18, v19, v25, v26, v30, v31, v35, v36, v39, v40, v42, v45,
        v46, v48, v50, v55, v59, v62, v63, v65, v69, v70, v74, v80, v81, v83, v89, v91, v93, v96, v98,
        v101, v103, v106, v108, v111;
    struct s_140c4f3d0_32 *v10;
    struct s_140c4f3d0_33 *v14;
    struct s_14534bdb0_1 *v21;
    struct s_14534bf70_1 *v22;
    uint32_t v23, v32, v49, v52, v53, v71;
    struct s_14534be60_0 *v28;
    struct s_140c4f3d0_34 *v38;
    struct s_140c4f3d0_35 *v44;
    bool v54, v68, v86;
    struct s_1401ee370_0 *v57;
    struct s_140c4f3d0_36 *v58;
    struct s_14048ab40_0 *v60;
    struct s_140c4f3d0_37 *v61;
    struct s_14534bdb0_1 *v73;
    struct s_14534be60_0 *v75;
    struct s_14048ab40_0 *v78;
    struct s_140c4f3d0_38 *v79;
    struct s_14062e820_0 *v87;
    struct s_1408b0940_1 *v88;
    uint8_t v90;
    struct s_14534beb0_0 *v92;
    struct s_14534beb0_0 *v97;
    struct s_14534beb0_0 *v102;
    struct s_14534beb0_0 *v107;
    uint8_t local_138[51];
    uint8_t local_105[45];
    uint8_t local_b8[76];
    uint128_t local_68;

    v1 = *(float_u *)&g_1477af078;
    v2 = *(uint128_t *)(a2 + 112);
    *(ptr_u *)&local_105[5] = a2;
    local_68 = v2;
    sub_144dc3790(&local_68, local_b8);
    v3 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)((void *)a1 + 768));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v1 * v1) {
        sub_140996990(a1);
    }
    *(uint64_u *)&local_105[37] = 4;
    *(uint32_u *)&local_b8[72] = 0;
    *(uint64_u *)&local_105[21] = 0x400000004;
    *(uint64_u *)&local_b8[64] = 0;
    *(uint32_u *)&local_105[29] = 0;
    v6 = a3->f0x8_64;
    v7 = (void *)a3->f0x10_64;
    if (v6 != (uint64_t)v7) {
        for (;;) {
            v8 = *(uint32_u *)v6;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                            a3->f0x0_64 = v6;
                            v13 = *(uint32_u *)v6;
                            v6 = (uint64_t)v13 & 0x1ffff;
                            if (v6 == 0x1ffff) goto L_b3;
                            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                            if (v14 == NULL) goto L_b3;
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v6 << 2));
                            if (((v15 >> 17) & 0x3ff) != v13 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto L_b3;
                            v17 = (void *)v14->f0x0_64;
                            if (v17 == NULL) {
                                v18 = 0;
                                v19 = 0;
                                goto L_b4;
                            }
                            v20 = (uint32_t)v6 * v14->f0x8_32;
                            *(uint32_u *)&local_105[1] = 0;
                            *(uint32_u *)&local_105[13] = 0;
                            v21 = v17 + v20;
                            v19 = 0;
                            v18 = 0;
                            do {
                                v22 = *(ptr_u *)&local_105[5];
                                *(uint8_t *)local_105 = 0;
                                if ((uint8_t)sub_14534bf70(a1, v22, v21, local_105) == 0) {
                                    if (*(uint8_t *)local_105 == 1) break;
                                } else {
                                    v23 = (uint32_t)sub_140c4fe70(a1, v21);
                                    if (v23 > -1) {
                                        *(uint32_u *)&local_105[33] = v23;
                                        if ((uint8_t)sub_14534bdb0(*(uint64_u *)&local_105[5], v21, *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v23 * 24 + 200)) != 0) {
                                            v24 = (uint64_t)local_138 + (uint32_t)v23 + 80;
                                            if (*(uint8_t *)v24 == 0) {
                                                v25 = *(uint32_u *)&local_105[33];
                                                v26 = *(uint32_u *)&local_105[13];
                                                *(uint8_t *)v24 = 1;
                                                v27 = (uint64_t)local_138 + ((uint64_t)v18 << 3);
                                                *(uint32_u *)(v27 + 96) = v25;
                                                *(uint32_u *)(v27 + 100) = v26;
                                                *(uint32_u *)&local_105[13] = v26 + 1;
                                                v18 = v18 + 1;
                                            }
                                        }
                                    } else if (v19 != 4) {
                                        v28 = *(ptr_u *)&local_105[5];
                                        v29 = sub_14534c3d0(v28, v21);
                                        if ((uint8_t)sub_14534bdb0(v28, v21, (uint32_t)v29) != 0) {
                                            v30 = *(uint32_u *)&local_105[1];
                                            v31 = *(uint32_u *)&local_105[13];
                                            v32 = v30 == 3 ? 0 : v30 + 1;
                                            *(uint32_u *)&local_105[1] = v32;
                                            v33 = (uint64_t)local_138 + ((int64_t)v32 << 4);
                                            *(ptr_u *)(v33 + 128) = v21;
                                            *(uint32_u *)(v33 + 140) = v31;
                                            *(uint32_u *)(v33 + 136) = v29;
                                            *(uint32_u *)&local_105[13] = v31 + 1;
                                            v19 = v19 + 1;
                                        }
                                    }
                                    if (*(int32_u *)&local_105[13] > 3) break;
                                }
                                v34 = (void *)a3->f0x10_64;
                                v6 = a3->f0x0_64 + 4;
                                for (;;) {
                                    if (v6 == (uint64_t)v34) {
                                        v35 = *(uint32_u *)&local_105[1];
                                        *(uint32_u *)&local_b8[72] = v19;
                                        *(uint32_u *)&local_105[41] = v18;
                                        *(uint32_u *)&local_b8[64] = v35;
                                        a3->f0x0_64 = v6;
                                        goto L_b4;
                                    }
                                    v36 = *(uint32_u *)v6;
                                    v37 = (uint64_t)v36 & 0x1ffff;
                                    if (v37 != 0x1ffff) {
                                        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
                                        if (v38 != NULL) {
                                            v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                                            if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                                                v40 = v38->f0x30_32;
                                                if ((v39 & v40) != v40) {
                                                    v41 = 0;
                                                    goto continue_b51;
                                                }
                                                v41 = (uint32_t)v37 * v38->f0x8_32 + v38->f0x0_64;
                                                goto continue_b51;
                                            }
                                        }
                                    }
                                    v41 = 0;
                                continue_b51:
                                    if (v41 == 0) {
                                        v6 = v6 + 4;
                                    } else {
                                        break;
                                    }
                                }
                                a3->f0x0_64 = v6;
                                v42 = *(uint32_u *)v6;
                                v43 = (uint64_t)v42 & 0x1ffff;
                                if (v43 == 0x1ffff) break;
                                v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                                if (v44 == NULL) break;
                                v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                                if (((v45 >> 17) & 0x3ff) != v42 >> 22 || (v46 = v44->f0x30_32, (v45 & v46) != v46)) break;
                                v47 = (void *)v44->f0x0_64;
                                v21 = v47 + (uint32_t)v43 * v44->f0x8_32;
                            } while (v47 != NULL);
                            v48 = *(uint32_u *)&local_105[1];
                            *(uint32_u *)&local_b8[72] = v19;
                            *(uint32_u *)&local_105[41] = v18;
                            *(uint32_u *)&local_b8[64] = v48;
                            v6 = v48;
                            goto L_b4;
                        }
                    }
                }
            }
            v6 = v6 + 4;
            if (v6 == (uint64_t)v7) break;
        }
    }
    a3->f0x0_64 = v6;
L_b3:
    v18 = 0;
    v19 = 0;
L_b4:
    if (*(uint8_t *)&local_105[29] == 0) {
        v6 = v18;
        *(uint64_u *)(local_138 + (v6 << 3) + 96) = 0x400000000;
        v18 = v18 + 1;
    }
    if (*(uint8_t *)&local_105[30] == 0) {
        v6 = v18;
        *(uint64_u *)(local_138 + (v6 << 3) + 96) = 0x400000001;
        v18 = v18 + 1;
    }
    if (*(uint8_t *)&local_105[31] == 0) {
        v6 = v18;
        *(uint64_u *)(local_138 + (v6 << 3) + 96) = 0x400000002;
        v18 = v18 + 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_105[32] == 0), 0)) {
        v6 = v18;
        *(uint64_u *)(local_138 + (v6 << 3) + 96) = 0x400000003;
        v18 = v18 + 1;
    }
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v49 = 0;
        for (;;) {
            v50 = v18 - 1;
            v51 = (uint64_t)local_138 + ((uint64_t)v50 << 3);
            v52 = *(uint32_u *)(v51 + 96);
            v53 = *(uint32_u *)(v51 + 100);
            *(uint32_u *)&local_105[41] = v50;
            v54 = v19 != 0;
            if (__builtin_expect(!!(v54), 0)) {
                v55 = *(uint32_u *)&local_b8[68];
                v6 = (int64_t)(int32_t)(v55 == 3 ? 0 : v55 + 1) << 4;
                if (v53 < *(int32_u *)(local_138 + v6 + 140)) break;
            } else if (v53 != 4) break;
            v56 = (uint64_t)&a1->f0xc0_64 + (int64_t)v52 * 24;
            v57 = *(ptr_u *)v56;
            if (v57 != NULL) {
                v6 = sub_1401ee370(v57);
                v58 = *(ptr_u *)v56;
                if ((uint8_t)v6 == 0) {
                    if (v58 == NULL) goto L_b17;
                    v59 = v58->f0xc_32;
                    *(ptr_u *)&local_105[13] = v58;
                    v6 = sub_144ed0b20(v59);
                    v58 = *(ptr_u *)&local_105[13];
                    if (v6 == 0) goto L_b17;
                }
                v6 = sub_14062e730(*(uint64_u *)&local_105[5], v58);
                if ((uint8_t)v6 == 0) goto continue_b23;
            } else {
                v6 = (int64_t)v52 * 3;
            }
        L_b17:
            if (__builtin_expect(!!(!v54), 0)) {
                v60 = *(ptr_u *)v56;
                if (v60 != NULL) {
                    sub_14048aae0(v60);
                    v61 = *(ptr_u *)&g_14a02df88;
                    v62 = ((uint64_t)v60 - v61->f0x0_64) / v61->f0x8_32;
                    v63 = (*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) & 0xfffe0000) | v62;
                    v64 = v61->f0x20_64;
                    v65 = v63 < 0xfffe0000 ? v63 + 0x20000 : (v62 & 0x1ffff) | 0x20000;
                    v61->f0x10_32 = v61->f0x10_32 - 1;
                    v66 = v65 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v61->f0x28_64 + (v66 << 2)) = ((uint32_t)v64 & 0x1ffff) | (v65 & 0xfffe0000);
                        v67 = v61->f0x20_64;
                        v68 = v64 == v67;
                        v61->f0x20_64 = v68 ? ((v64 & 0xffffffff00000000) + 0x100000000) | v66 : v67;
                        v6 = v68 ? v64 : v67;
                        if (v64 != v67) {
                            v64 = v6;
                        } else {
                            break;
                        }
                    }
                    if (v61->f0x18_64 != 0) {
                        v6 = sub_140189080(v61, v60);
                    }
                }
                *(uint128_u *)v56 = 0;
                *(uint64_u *)(v56 + 16) = 0;
                v19 = *(uint32_u *)&local_b8[72];
            }
            if (v19 != 0) {
                for (;;) {
                    v69 = v19 - 1;
                    *(uint32_u *)&local_b8[72] = v69;
                    v70 = *(uint32_u *)&local_b8[68];
                    v71 = v70 == 3 ? 0 : v70 + 1;
                    *(uint32_u *)&local_b8[68] = v71;
                    v6 = (int64_t)v71 << 4;
                    v72 = (uint64_t)local_138 + v6;
                    if (__builtin_expect(!!(v53 < *(int32_u *)(v72 + 140)), 0)) {
                        v19 = v69;
                        break;
                    }
                    v73 = *(ptr_u *)(v72 + 128);
                    v74 = *(uint32_u *)(v72 + 136);
                    v75 = *(ptr_u *)&local_105[5];
                    *(ptr_u *)&local_105[13] = v73;
                    *(uint32_u *)&local_105[1] = v74;
                    v76 = sub_14534bdb0(v75, v73, v74);
                    if ((uint8_t)v76 == 0) {
                        v19 = v69;
                        v77 = v76;
                    } else {
                        v78 = *(ptr_u *)v56;
                        if (v78 != NULL) {
                            sub_14048aae0(v78);
                            v79 = *(ptr_u *)&g_14a02df88;
                            v80 = ((uint64_t)v78 - v79->f0x0_64) / v79->f0x8_32;
                            v81 = (*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
                            v82 = v79->f0x20_64;
                            v83 = v81 < 0xfffe0000 ? v81 + 0x20000 : (v80 & 0x1ffff) | 0x20000;
                            v79->f0x10_32 = v79->f0x10_32 - 1;
                            v84 = v83 & 0x1ffff;
                            for (;;) {
                                *(uint32_u *)(v79->f0x28_64 + (v84 << 2)) = ((uint32_t)v82 & 0x1ffff) | (v83 & 0xfffe0000);
                                v85 = v79->f0x20_64;
                                v86 = v82 == v85;
                                v79->f0x20_64 = v86 ? ((v82 & 0xffffffff00000000) + 0x100000000) | v84 : v85;
                                if (__builtin_expect(!!(v82 != v85), 0)) {
                                    v82 = v86 ? v82 : v85;
                                } else {
                                    break;
                                }
                            }
                            if (v79->f0x18_64 != 0) {
                                sub_140189080(v79, v78);
                            }
                        }
                        v87 = *(ptr_u *)&local_105[5];
                        v88 = *(ptr_u *)&local_105[13];
                        v89 = *(uint32_u *)&local_105[1];
                        *(uint128_u *)v56 = 0;
                        *(uint64_u *)(v56 + 16) = 0;
                        v77 = sub_140c4ff20(a1, v87, v88, v89, v52);
                        v19 = *(uint32_u *)&local_b8[72];
                        v49 = v49 + 1;
                    }
                    v90 = v19 != 0;
                    if (__builtin_expect(!!((v90 & ((uint8_t)v76 ^ 1)) == 0), 0)) {
                        v6 = (v77 & 0xffffffffffffff00) | v90;
                        break;
                    }
                }
            }
            if (v49 > 0) {
                *(uint32_u *)&local_b8[72] = 0;
                *(uint64_u *)&local_b8[64] = 0;
                v19 = 0;
            }
        continue_b23:
            v91 = *(uint32_u *)&local_105[41];
            if (v91 == 0) break;
            v18 = v91;
        }
    }
    v92 = (struct s_14534beb0_0 *)a1->f0xc0_64;
    if (v92 != NULL) {
        v6 = sub_14534beb0(v92);
        if (v6 != 0) {
            v93 = *(uint32_u *)&g_14abbef40;
            if (v93 >= a1->f0xd4_32) {
                a1->f0xc8_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v6);
                v94 = *(uint64_u *)&g_146df5b88;
                v95 = (uint64_t)(uint32_t)v94 * 0x5cdcfaa7 + (v94 >> 32);
                *(uint64_u *)&g_146df5b88 = v95;
                v96 = v93 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v95 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0xd4_32 = v96;
                v6 = v96;
            }
        }
    }
    v97 = (struct s_14534beb0_0 *)a1->f0xd8_64;
    if (v97 != NULL) {
        v6 = sub_14534beb0(v97);
        if (v6 != 0) {
            v98 = *(uint32_u *)&g_14abbef40;
            if (v98 >= a1->f0xec_32) {
                a1->f0xe0_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v6);
                v99 = *(uint64_u *)&g_146df5b88;
                v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                *(uint64_u *)&g_146df5b88 = v100;
                v101 = v98 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v100 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0xec_32 = v101;
                v6 = v101;
            }
        }
    }
    v102 = (struct s_14534beb0_0 *)a1->f0xf0_64;
    if (v102 != NULL) {
        v6 = sub_14534beb0(v102);
        if (v6 != 0) {
            v103 = *(uint32_u *)&g_14abbef40;
            if (v103 >= a1->f0x104_32) {
                a1->f0xf8_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v6);
                v104 = *(uint64_u *)&g_146df5b88;
                v105 = (uint64_t)(uint32_t)v104 * 0x5cdcfaa7 + (v104 >> 32);
                *(uint64_u *)&g_146df5b88 = v105;
                v106 = v103 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v105 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x104_32 = v106;
                v6 = v106;
            }
        }
    }
    v107 = (struct s_14534beb0_0 *)a1->f0x108_64;
    if (v107 != NULL) {
        v6 = sub_14534beb0(v107);
        if (v6 != 0) {
            v108 = *(uint32_u *)&g_14abbef40;
            if (v108 >= a1->f0x11c_32) {
                a1->f0x110_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v6);
                v109 = *(uint64_u *)&g_146df5b88;
                v110 = (uint64_t)(uint32_t)v109 * 0x5cdcfaa7 + (v109 >> 32);
                *(uint64_u *)&g_146df5b88 = v110;
                v111 = v108 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v110 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x11c_32 = v111;
                v6 = v111;
            }
        }
    }
    return v6;
}

int32_t sub_140c4fe70(struct s_140c4fe70_0 *a1, void *a2)
{
    struct s_14534beb0_0 *v1;
    struct s_14534beb0_0 *v2;
    struct s_14534beb0_0 *v3;
    struct s_14534beb0_0 *v4;

    v1 = (struct s_14534beb0_0 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_14534beb0(v1) == (uint64_t)a2) {
            return 0;
        }
    }
    v2 = (struct s_14534beb0_0 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (sub_14534beb0(v2) == (uint64_t)a2) {
            return 1;
        }
    }
    v3 = (struct s_14534beb0_0 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (sub_14534beb0(v3) == (uint64_t)a2) {
            return 2;
        }
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x108_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (sub_14534beb0(v4) == (uint64_t)a2) {
            return 3;
        }
    }
    return 0xffffffff;
}

uint64_t sub_140c4ff20(void *a1, struct s_14062e820_0 *a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5)
{
    return sub_14062e820(a2, a3, a1 + (int64_t)(int32_t)a5 * 24 + 192, a4);
}
