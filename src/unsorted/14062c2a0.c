#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140032520.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080400.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140229980.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140253860.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404c8390.h"
#include "unsorted/1404f4210.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405d1950.h"
#include "unsorted/1407bba20.h"
#include "unsorted/14088c0b0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/1409962c0.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/140c4efb0.h"
#include "unsorted/140d5ce40.h"
#include "unsorted/14138ba40.h"
#include "unsorted/141551060.h"
#include "unsorted/14376f600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc05e0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e3fa80.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144ef3280.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144ef6450.h"
#include "unsorted/144ef6960.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f99170.h"
#include "unsorted/144fbfe40.h"
#include "unsorted/144fc0490.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450021f0.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/14526e410.h"
#include "unsorted/14526e4b0.h"
#include "unsorted/14526e560.h"
#include "unsorted/1452a2ca0.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14062c2a0(struct s_14062c2a0_0 *a1, struct s_14062c2a0_1 *a2)
{
    uint32_t v1, v2, v3, v7;
    struct s_14062c2a0_33 *v4;
    uint64_t v5;
    void *v6;
    struct s_14062c2a0_32 *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = a1->f0x324_32;
    v2 = *(uint32_u *)&g_1477b1084;
    v3 = a1->f0x378_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return (v2 & v3) != 0;
        }
    }
    v4 = (struct s_14062c2a0_33 *)sub_14526e4b0();
    if (__builtin_expect(!!(v4->f0x44_32 == 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40 + 250;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        v5 = sub_14526e410(&local_78, (void *)v4 + 64);
    }
    a1->f0x324_32 = v5;
    sub_140c4f120((void *)a1 + 496);
    v6 = (void *)a2 + 112;
    v7 = a2->f0x9c_32;
    local_88 = *(uint128_t *)v6;
    if (__builtin_expect(!!((uint32_t)sub_140c4f190(&local_88, v7) != 0 || (*(uint32_u *)&g_1477b1084 & a1->f0x378_32) == 0), 0)) {
        sub_140996650(a1);
    } else {
        sub_14062c410(a1, a2);
        v8 = (struct s_14062c2a0_32 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = VCALL(&v8->f0x380_64, 1)((void *)v8 + 896);
            *(uint64_u *)&local_50[16] = VCALL(&v8->f0x380_64, 2)((void *)v8 + 896);
            sub_14062c680(a1, a2, local_50);
        }
    }
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, &local_68);
    *(uint128_t *)((void *)a1 + 752) = local_68;
    return (v2 & v3) != 0;
}

void sub_14062c410(void *a1, struct s_14062e730_0 *a2)
{
    uint64_t v1, v12, v14, v15;
    void *v2, *v4, *v7;
    struct s_14062c410_32 *v3;
    struct s_14062eaa0_1 *v5;
    struct s_14062c590_0 *v6;
    struct s_14048ab40_0 *v8;
    struct s_14062c410_33 *v9;
    uint32_t v10, v11, v13;
    bool v16;

    v1 = 0;
    do {
        v2 = a1 + v1 * 24;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b2;
        v4 = (void *)sub_144ed0b20(v3->f0xc_32);
        if (v4 == NULL) goto continue_b2;
        v5 = (struct s_14062eaa0_1 *)VCALL(v4, 2)(v4);
        if (v5 == NULL) goto continue_b2;
        v6 = *(ptr_u *)v2;
        v7 = v2 + 16;
        if ((uint8_t)sub_14062c590(v6, *(uint32_u *)v7) == 0) goto continue_b2;
        if ((uint8_t)sub_14062e730(a2, v6) == 0) goto continue_b2;
        sub_14062eaa0(a1 + 496, v5);
        v8 = *(ptr_u *)v2;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_14048aae0(v8);
            v9 = *(ptr_u *)&g_14a02df88;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v9->f0x10_32 = v9->f0x10_32 - 1;
            v14 = v13 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v13 & 0xfffe0000);
                v15 = v9->f0x20_64;
                v16 = v12 == v15;
                v9->f0x20_64 = v16 ? ((v12 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v8);
            }
        }
        *(uint128_u *)v2 = 0;
        *(uint64_u *)v7 = 0;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}

int32_t sub_14062c590(struct s_14062c590_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v6, v7;
    struct s_14062c590_32 *v2;
    uint8_t v3;
    float v8, v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_14062c590_32 *)sub_144ed0b20(a1->f0xc_32);
    if (v2 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(v2->f0x204_8 == 1), 1)) {
        return 0;
    }
    v3 = v2->f0x215_8;
    if ((v3 & 0xc) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = (uint32_t)sub_144dc06d0(a2, v4);
    v6 = *(uint32_u *)&g_1477af080;
    v7 = *(uint32_u *)&g_1477af084;
    v8 = *(float_u *)&g_1477af060;
    if (((v5 < v7) | (v5 < v6) | (v8 > (float)(int64_t)(uint64_t)v5 * 0.001f)) != 0) {
        return 0;
    }
    if ((v3 & 2) == 0) {
        v9 = (float)(int64_t)(uint64_t)(v4 - v2->f0x1a8_32) * 0.001f;
    } else {
        v9 = 0.0f;
    }
    if (!(v8 > v9)) {
        if ((uint32_t)sub_144dc06d0(v2->f0xb4_32, v4) >= v6) {
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06d0(v2->f0xb8_32, v4) >= v7);
            return v1;
        }
    }
    return 0;
}

uint64_t sub_14062c680(struct s_14062c680_0 *a1, void *a2, struct s_14062c680_2 *a3)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    uint64_t v6, v8, v9, v11, v20, v22, v26, v27, v28, v30, v33, v37, v41, v43, v49, v51, v63, v65, v66,
        v71, v75, v76, v81, v83, v84, v92, v93, v97, v98, v102, v103, v107, v108, v112, v113, v117, v118,
        v122, v123, v127, v128;
    void *v7, *v19, *v34, *v47, *v56;
    uint32_t v10, v13, v14, v15, v17, v18, v31, v35, v36, v39, v40, v42, v45, v46, v48, v50, v55, v61,
        v62, v64, v68, v69, v73, v79, v80, v82, v87, v89, v91, v94, v96, v99, v101, v104, v106, v109,
        v111, v114, v116, v119, v121, v124, v126, v129;
    struct s_14062c680_32 *v12;
    struct s_14062c680_33 *v16;
    struct s_14534bdb0_1 *v21;
    struct s_14534bf70_1 *v23;
    struct s_14062c680_34 *v24;
    int32_t v25, v32, v52, v53, v70;
    struct s_14534be60_0 *v29;
    struct s_14062c680_35 *v38;
    struct s_14062c680_36 *v44;
    bool v54, v67, v85;
    struct s_1401ee370_0 *v57;
    struct s_14062c680_37 *v58;
    struct s_14048ab40_0 *v59;
    struct s_14062c680_38 *v60;
    struct s_1408b0940_1 *v72;
    struct s_14534be60_0 *v74;
    struct s_14048ab40_0 *v77;
    struct s_14062c680_39 *v78;
    struct s_14062e820_0 *v86;
    uint8_t v88;
    struct s_14534beb0_0 *v90;
    struct s_14534beb0_0 *v95;
    struct s_14534beb0_0 *v100;
    struct s_14534beb0_0 *v105;
    struct s_14534beb0_0 *v110;
    struct s_14534beb0_0 *v115;
    struct s_14534beb0_0 *v120;
    struct s_14534beb0_0 *v125;
    uint8_t local_1a8[55];
    uint8_t local_171[57];
    uint8_t local_f8[140];
    uint128_t local_68;

    v1 = *(float_u *)&g_1477af078;
    v2 = *(uint128_t *)(a2 + 112);
    *(ptr_u *)&local_171[1] = a2;
    local_68 = v2;
    sub_144dc3790(&local_68, local_f8);
    v3 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)((void *)a1 + 752));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v1 * v1) {
        sub_140996650(a1);
    }
    *(uint32_u *)&local_f8[136] = 0;
    *(uint64_u *)&local_171[49] = 8;
    *(uint64_u *)&local_171[33] = 0x800000008;
    *(uint64_u *)&local_f8[128] = 0;
    *(uint64_u *)&local_171[41] = 0;
    v6 = a3->f0x8_64;
    v7 = (void *)a3->f0x10_64;
    if (v6 == (uint64_t)v7) {
        a3->f0x0_64 = v6;
        v8 = 0;
        v9 = 0;
    } else {
        *(ptr_u *)&local_171[25] = a1;
        for (;;) {
            v10 = *(uint32_u *)v6;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_14062cad6;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) goto continue_14062cad6;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_14062cad6;
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14 || v12->f0x0_64 == 0) goto continue_14062cad6;
            a3->f0x0_64 = v6;
            a1 = *(ptr_u *)&local_171[25];
            v15 = *(uint32_u *)v6;
            v6 = (uint64_t)v15 & 0x1ffff;
            if (v6 == 0x1ffff) break;
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v16 == NULL) {
                v8 = 0;
                v9 = 0;
                goto L_b50;
            }
            v17 = *(uint32_u *)(v16->f0x28_64 + (v6 << 2));
            if (((v17 >> 17) & 0x3ff) != v15 >> 22) {
                v8 = 0;
                v9 = 0;
                goto L_b50;
            }
            v18 = v16->f0x30_32;
            *(ptr_u *)&local_171[17] = a3;
            if ((v17 & v18) != v18) {
                v8 = 0;
                v9 = 0;
                goto L_b50;
            }
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) {
                v8 = 0;
                v9 = 0;
                goto L_b50;
            }
            v20 = (uint32_t)v6 * v16->f0x8_32;
            *(uint32_u *)&local_171[13] = 0;
            v21 = v19 + v20;
            v9 = 0;
            v8 = 0;
            v22 = 0;
            for (;;) {
                v23 = *(ptr_u *)&local_171[1];
                *(uint8_t *)local_171 = 0;
                if (__builtin_expect(!!((uint8_t)sub_14534bf70(a1, v23, v21, local_171) == 0), 0)) {
                    if (*(uint8_t *)local_171 == 1) break;
                    v24 = *(ptr_u *)&local_171[17];
                } else {
                    v25 = (uint32_t)sub_14062d380(a1, v21);
                    if (__builtin_expect(!!(v25 > -1), 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_14534bdb0(*(uint64_u *)&local_171[1], v21, *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v25 * 24 + 8)) == 0), 1)) {
                            a1 = *(ptr_u *)&local_171[25];
                            v26 = (uint32_t)v22;
                            v24 = *(ptr_u *)&local_171[17];
                        } else {
                            v27 = (uint64_t)local_1a8 + (uint32_t)v25 + 96;
                            v24 = *(ptr_u *)&local_171[17];
                            if (*(uint8_t *)v27 != 0) {
                                v26 = (uint32_t)v22;
                                a1 = *(ptr_u *)&local_171[25];
                            } else {
                                *(uint8_t *)v27 = 1;
                                v28 = (uint64_t)local_1a8 + ((uint64_t)(uint32_t)v8 << 3);
                                *(uint32_u *)(v28 + 112) = v25;
                                *(uint32_u *)(v28 + 116) = v22;
                                v26 = (uint32_t)v22 + 1;
                                v8 = (uint32_t)v8 + 1;
                                a1 = *(ptr_u *)&local_171[25];
                            }
                        }
                    } else {
                        if (__builtin_expect(!!((uint32_t)v9 == 8), 0)) {
                            v9 = 8;
                        } else {
                            v29 = *(ptr_u *)&local_171[1];
                            v30 = sub_14534c3d0(v29, v21);
                            if ((uint8_t)sub_14534bdb0(v29, v21, (uint32_t)v30) != 0) {
                                v31 = *(uint32_u *)&local_171[13];
                                v32 = v31 == 7 ? 0 : v31 + 1;
                                *(uint32_u *)&local_171[13] = v32;
                                v33 = (uint64_t)local_1a8 + ((int64_t)v32 << 4);
                                *(ptr_u *)(v33 + 176) = v21;
                                v24 = *(ptr_u *)&local_171[17];
                                *(uint32_u *)(v33 + 188) = v22;
                                *(uint32_u *)(v33 + 184) = v30;
                                v26 = (uint32_t)v22 + 1;
                                v9 = (uint32_t)v9 + 1;
                                goto L_b20;
                            }
                        }
                        v26 = (uint32_t)v22;
                        v24 = *(ptr_u *)&local_171[17];
                    }
                L_b20:
                    if ((int32_t)v26 > 7) break;
                    v22 = (uint32_t)v26;
                }
                v34 = (void *)v24->f0x10_64;
                v6 = v24->f0x0_64 + 4;
                for (;;) {
                    if (__builtin_expect(!!(v6 == (uint64_t)v34), 1)) {
                        v35 = *(uint32_u *)&local_171[13];
                        *(uint32_u *)&local_f8[136] = v9;
                        *(uint32_u *)&local_171[53] = v8;
                        *(uint32_u *)&local_f8[128] = v35;
                        v24->f0x0_64 = v6;
                        goto L_b50;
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
                                    goto continue_b28;
                                }
                                v41 = (uint32_t)v37 * v38->f0x8_32 + v38->f0x0_64;
                                goto continue_b28;
                            }
                        }
                    }
                    v41 = 0;
                continue_b28:
                    if (v41 == 0) {
                        v6 = v6 + 4;
                    } else {
                        break;
                    }
                }
                v24->f0x0_64 = v6;
                v42 = *(uint32_u *)v6;
                v43 = (uint64_t)v42 & 0x1ffff;
                if (v43 == 0x1ffff) break;
                v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                if (v44 == NULL) break;
                v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                if (((v45 >> 17) & 0x3ff) != v42 >> 22 || (v46 = v44->f0x30_32, (v45 & v46) != v46)) break;
                v47 = (void *)v44->f0x0_64;
                if (v47 == NULL) break;
                v21 = v47 + (uint32_t)v43 * v44->f0x8_32;
            }
            v48 = *(uint32_u *)&local_171[13];
            *(uint32_u *)&local_f8[136] = v9;
            *(uint32_u *)&local_171[53] = v8;
            *(uint32_u *)&local_f8[128] = v48;
            v6 = v48;
            goto L_b50;
        continue_14062cad6:
            v6 = v6 + 4;
            if (__builtin_expect(!!(v6 == (uint64_t)v7), 0)) {
                a1 = *(ptr_u *)&local_171[25];
                a3->f0x0_64 = v6;
                break;
            }
        }
        v8 = 0;
        v9 = 0;
    }
L_b50:
    if (*(uint8_t *)&local_171[41] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000000;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[42] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000001;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[43] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000002;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[44] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000003;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[45] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000004;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[46] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000005;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[47] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000006;
        v8 = (uint32_t)v8 + 1;
    }
    if (*(uint8_t *)&local_171[48] == 0) {
        v6 = (uint32_t)v8;
        *(uint64_u *)(local_1a8 + (v6 << 3) + 112) = 0x800000007;
        v8 = (uint32_t)v8 + 1;
    }
    if (__builtin_expect(!!((uint32_t)v8 != 0), 0)) {
        v49 = 0;
        for (;;) {
            v50 = (uint32_t)v8 - 1;
            v51 = (uint64_t)local_1a8 + ((uint64_t)v50 << 3);
            v52 = *(uint32_u *)(v51 + 112);
            v53 = *(uint32_u *)(v51 + 116);
            *(uint32_u *)&local_171[53] = v50;
            v54 = (uint32_t)v9 != 0;
            if (v54) {
                v55 = *(uint32_u *)&local_f8[132];
                v6 = (int64_t)(int32_t)(v55 == 7 ? 0 : v55 + 1) << 4;
                if (v53 < *(int32_u *)(local_1a8 + v6 + 188)) break;
            } else if (v53 != 8) break;
            v56 = (void *)a1 + (int64_t)v52 * 24;
            v57 = *(ptr_u *)v56;
            if (v57 != NULL) {
                v6 = sub_1401ee370(v57);
                v58 = *(ptr_u *)v56;
                if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                    if (v58 == NULL) goto L_b71;
                    v6 = sub_144ed0b20(v58->f0xc_32);
                    if (v6 == 0) goto L_b71;
                }
                v6 = sub_14062e730(*(uint64_u *)&local_171[1], v58);
                if ((uint8_t)v6 == 0) goto continue_b77;
            } else {
                v6 = (int64_t)v52 * 3;
            }
        L_b71:
            if (!v54) {
                v59 = *(ptr_u *)v56;
                if (v59 != NULL) {
                    sub_14048aae0(v59);
                    v60 = *(ptr_u *)&g_14a02df88;
                    v61 = ((uint64_t)v59 - v60->f0x0_64) / v60->f0x8_32;
                    v62 = (*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000) | v61;
                    v63 = v60->f0x20_64;
                    v64 = v62 < 0xfffe0000 ? v62 + 0x20000 : (v61 & 0x1ffff) | 0x20000;
                    v60->f0x10_32 = v60->f0x10_32 - 1;
                    v65 = v64 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v60->f0x28_64 + (v65 << 2)) = ((uint32_t)v63 & 0x1ffff) | (v64 & 0xfffe0000);
                        v66 = v60->f0x20_64;
                        v67 = v63 == v66;
                        v60->f0x20_64 = v67 ? ((v63 & 0xffffffff00000000) + 0x100000000) | v65 : v66;
                        v6 = v67 ? v63 : v66;
                        if (v63 != v66) {
                            v63 = v6;
                        } else {
                            break;
                        }
                    }
                    if (v60->f0x18_64 != 0) {
                        v6 = sub_140189080(v60, v59);
                    }
                }
                *(uint128_u *)v56 = 0;
                *(uint64_u *)(v56 + 16) = 0;
                v9 = *(uint32_u *)&local_f8[136];
            }
            if ((uint32_t)v9 != 0) {
                for (;;) {
                    v68 = (uint32_t)v9 - 1;
                    *(uint32_u *)&local_f8[136] = v68;
                    v69 = *(uint32_u *)&local_f8[132];
                    v70 = v69 == 7 ? 0 : v69 + 1;
                    *(uint32_u *)&local_f8[132] = v70;
                    v6 = (int64_t)v70 << 4;
                    v71 = (uint64_t)local_1a8 + v6;
                    if (__builtin_expect(!!(v53 < *(int32_u *)(v71 + 188)), 0)) {
                        v9 = v68;
                        break;
                    }
                    v72 = *(ptr_u *)(v71 + 176);
                    v73 = *(uint32_u *)(v71 + 184);
                    v74 = *(ptr_u *)&local_171[1];
                    *(uint32_u *)&local_171[17] = v73;
                    v75 = sub_14534bdb0(v74, v72, v73);
                    if ((uint8_t)v75 == 0) {
                        v9 = v68;
                        v76 = v75;
                    } else {
                        v77 = *(ptr_u *)v56;
                        if (v77 != NULL) {
                            sub_14048aae0(v77);
                            v78 = *(ptr_u *)&g_14a02df88;
                            v79 = ((uint64_t)v77 - v78->f0x0_64) / v78->f0x8_32;
                            v80 = (*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) & 0xfffe0000) | v79;
                            v81 = v78->f0x20_64;
                            v82 = v80 < 0xfffe0000 ? v80 + 0x20000 : (v79 & 0x1ffff) | 0x20000;
                            v78->f0x10_32 = v78->f0x10_32 - 1;
                            v83 = v82 & 0x1ffff;
                            for (;;) {
                                *(uint32_u *)(v78->f0x28_64 + (v83 << 2)) = ((uint32_t)v81 & 0x1ffff) | (v82 & 0xfffe0000);
                                v84 = v78->f0x20_64;
                                v85 = v81 == v84;
                                v78->f0x20_64 = v85 ? ((v81 & 0xffffffff00000000) + 0x100000000) | v83 : v84;
                                if (v85) break;
                                v81 = v85 ? v81 : v84;
                            }
                            if (v78->f0x18_64 != 0) {
                                sub_140189080(v78, v77);
                            }
                        }
                        v86 = *(ptr_u *)&local_171[1];
                        v87 = *(uint32_u *)&local_171[17];
                        *(uint128_u *)v56 = 0;
                        *(uint64_u *)(v56 + 16) = 0;
                        v76 = sub_14062d500(a1, v86, v72, v87, v52);
                        v9 = *(uint32_u *)&local_f8[136];
                        v49 = (uint32_t)v49 + 1;
                    }
                    v88 = (uint32_t)v9 != 0;
                    if ((v88 & ((uint8_t)v75 ^ 1)) == 0) {
                        v6 = (v76 & 0xffffffffffffff00) | v88;
                        break;
                    }
                }
            } else {
                v9 = 0;
            }
            if ((int32_t)v49 > 0) {
                *(uint32_u *)&local_f8[136] = 0;
                *(uint64_u *)&local_f8[128] = 0;
                v9 = 0;
            }
        continue_b77:
            v89 = *(uint32_u *)&local_171[53];
            if (v89 == 0) break;
            v8 = v89;
        }
    }
    v90 = (struct s_14534beb0_0 *)a1->f0x0_64;
    if (v90 != NULL) {
        v6 = sub_14534beb0(v90);
        if (v6 != 0) {
            v91 = *(uint32_u *)&g_14abbef40;
            if (v91 >= a1->f0x14_32) {
                a1->f0x8_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v92 = *(uint64_u *)&g_146df5b88;
                v93 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7 + (v92 >> 32);
                *(uint64_u *)&g_146df5b88 = v93;
                v94 = v91 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v93 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x14_32 = v94;
                v6 = v94;
            }
        }
    }
    v95 = (struct s_14534beb0_0 *)a1->f0x18_64;
    if (v95 != NULL) {
        v6 = sub_14534beb0(v95);
        if (v6 != 0) {
            v96 = *(uint32_u *)&g_14abbef40;
            if (v96 >= a1->f0x2c_32) {
                a1->f0x20_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v97 = *(uint64_u *)&g_146df5b88;
                v98 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
                *(uint64_u *)&g_146df5b88 = v98;
                v99 = v96 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v98 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x2c_32 = v99;
                v6 = v99;
            }
        }
    }
    v100 = (struct s_14534beb0_0 *)a1->f0x30_64;
    if (v100 != NULL) {
        v6 = sub_14534beb0(v100);
        if (v6 != 0) {
            v101 = *(uint32_u *)&g_14abbef40;
            if (v101 >= a1->f0x44_32) {
                a1->f0x38_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v102 = *(uint64_u *)&g_146df5b88;
                v103 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + (v102 >> 32);
                *(uint64_u *)&g_146df5b88 = v103;
                v104 = v101 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v103 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x44_32 = v104;
                v6 = v104;
            }
        }
    }
    v105 = (struct s_14534beb0_0 *)a1->f0x48_64;
    if (v105 != NULL) {
        v6 = sub_14534beb0(v105);
        if (v6 != 0) {
            v106 = *(uint32_u *)&g_14abbef40;
            if (v106 >= a1->f0x5c_32) {
                a1->f0x50_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v107 = *(uint64_u *)&g_146df5b88;
                v108 = (uint64_t)(uint32_t)v107 * 0x5cdcfaa7 + (v107 >> 32);
                *(uint64_u *)&g_146df5b88 = v108;
                v109 = v106 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v108 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x5c_32 = v109;
                v6 = v109;
            }
        }
    }
    v110 = (struct s_14534beb0_0 *)a1->f0x60_64;
    if (v110 != NULL) {
        v6 = sub_14534beb0(v110);
        if (v6 != 0) {
            v111 = *(uint32_u *)&g_14abbef40;
            if (v111 >= a1->f0x74_32) {
                a1->f0x68_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v112 = *(uint64_u *)&g_146df5b88;
                v113 = (uint64_t)(uint32_t)v112 * 0x5cdcfaa7 + (v112 >> 32);
                *(uint64_u *)&g_146df5b88 = v113;
                v114 = v111 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v113 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x74_32 = v114;
                v6 = v114;
            }
        }
    }
    v115 = (struct s_14534beb0_0 *)a1->f0x78_64;
    if (v115 != NULL) {
        v6 = sub_14534beb0(v115);
        if (v6 != 0) {
            v116 = *(uint32_u *)&g_14abbef40;
            if (v116 >= a1->f0x8c_32) {
                a1->f0x80_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v117 = *(uint64_u *)&g_146df5b88;
                v118 = (uint64_t)(uint32_t)v117 * 0x5cdcfaa7 + (v117 >> 32);
                *(uint64_u *)&g_146df5b88 = v118;
                v119 = v116 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v118 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0x8c_32 = v119;
                v6 = v119;
            }
        }
    }
    v120 = (struct s_14534beb0_0 *)a1->f0x90_64;
    if (v120 != NULL) {
        v6 = sub_14534beb0(v120);
        if (v6 != 0) {
            v121 = *(uint32_u *)&g_14abbef40;
            if (v121 >= a1->f0xa4_32) {
                a1->f0x98_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v122 = *(uint64_u *)&g_146df5b88;
                v123 = (uint64_t)(uint32_t)v122 * 0x5cdcfaa7 + (v122 >> 32);
                *(uint64_u *)&g_146df5b88 = v123;
                v124 = v121 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v123 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0xa4_32 = v124;
                v6 = v124;
            }
        }
    }
    v125 = (struct s_14534beb0_0 *)a1->f0xa8_64;
    if (v125 != NULL) {
        v6 = sub_14534beb0(v125);
        if (v6 != 0) {
            v126 = *(uint32_u *)&g_14abbef40;
            if (v126 >= a1->f0xbc_32) {
                a1->f0xb0_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v6);
                v127 = *(uint64_u *)&g_146df5b88;
                v128 = (uint64_t)(uint32_t)v127 * 0x5cdcfaa7 + (v127 >> 32);
                *(uint64_u *)&g_146df5b88 = v128;
                v129 = v126 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v128 & 0x7fff) * 0.0030517578f) + 200;
                a1->f0xbc_32 = v129;
                v6 = v129;
            }
        }
    }
    return v6;
}

uint64_t sub_14062d360(uint32_t a1, struct s_140c0a300_0 *a2)
{
    uint64_t v1;

    v1 = sub_140c0a2a0(a1);
    return sub_140c0a300(a2, (uint8_t)v1);
}

int32_t sub_14062d380(struct s_14062d380_0 *a1, void *a2)
{
    struct s_14534beb0_0 *v1;
    struct s_14534beb0_0 *v2;
    struct s_14534beb0_0 *v3;
    struct s_14534beb0_0 *v4;
    struct s_14534beb0_0 *v5;
    struct s_14534beb0_0 *v6;
    struct s_14534beb0_0 *v7;
    struct s_14534beb0_0 *v8;

    v1 = (struct s_14534beb0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_14534beb0(v1) == (uint64_t)a2) {
            return 0;
        }
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (sub_14534beb0(v2) == (uint64_t)a2) {
            return 1;
        }
    }
    v3 = (struct s_14534beb0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (sub_14534beb0(v3) == (uint64_t)a2) {
            return 2;
        }
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (sub_14534beb0(v4) == (uint64_t)a2) {
            return 3;
        }
    }
    v5 = (struct s_14534beb0_0 *)a1->f0x60_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (sub_14534beb0(v5) == (uint64_t)a2) {
            return 4;
        }
    }
    v6 = (struct s_14534beb0_0 *)a1->f0x78_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (sub_14534beb0(v6) == (uint64_t)a2) {
            return 5;
        }
    }
    v7 = (struct s_14534beb0_0 *)a1->f0x90_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (sub_14534beb0(v7) == (uint64_t)a2) {
            return 6;
        }
    }
    v8 = (struct s_14534beb0_0 *)a1->f0xa8_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (sub_14534beb0(v8) == (uint64_t)a2) {
            return 7;
        }
    }
    return 0xffffffff;
}

void *sub_14062d490(struct s_14062d490_0 *a1)
{
    struct s_14062d490_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_40[40];

    v1 = (struct s_14062d490_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(local_40, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v3 = sub_14062d650(a1->f0xf8_16, v2, local_40);
        if (v3 != 0) {
            v4 = (void *)sub_14062e3a0(*(uint32_u *)v3);
            return v4;
        }
    }
    return NULL;
}

uint64_t sub_14062d500(void *a1, struct s_14062e820_0 *a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5)
{
    return sub_14062e820(a2, a3, a1 + (int64_t)(int32_t)a5 * 24, a4);
}

uint64_t sub_14062d520(uint32_t a1, struct s_140c0a340_0 *a2)
{
    uint64_t v1;

    v1 = sub_140c0a2a0(a1);
    return sub_140c0a340(a2, (uint8_t)v1);
}

int32_t sub_14062d540(uint32_t a1, struct s_14062d540_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_14062d540_32 *v2;
    struct s_14062d540_33 *v3;
    struct s_14138ba40_0 *v4;

    v1 = a4;
    v2 = (struct s_14062d540_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_14062d540_33 *)sub_144dc05e0(a1, a4, 0);
    if (v3 != NULL) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((void *)v3 == a2) {
            return v1;
        }
        if (v3->f0x30_8 == 4) {
            if (sub_144f515e0(v3) == (uint64_t)a2) {
                return v1;
            }
        }
    }
    if ((uint8_t)a3 != 0 && a2->f0x30_8 == 2 && (uint8_t)(a2->f0xfa_8 - 12) < 3) {
        v4 = (struct s_14138ba40_0 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
        if ((uint8_t)sub_14138ba40(v4, a2) != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void *sub_14062d5e0(struct s_14062d5e0_0 *a1)
{
    struct s_14062d5e0_32 *v1;
    uint32_t v2;
    struct s_14062d5e0_34 *v3;
    void *v4;
    uint8_t local_40[40];

    v1 = (struct s_14062d5e0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(local_40, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v3 = (struct s_14062d5e0_34 *)sub_14062d650(a1->f0xf8_16, v2, local_40);
        if (v3 != NULL) {
            v4 = (void *)sub_14062d7c0(v3->f0x4_32);
            return v4;
        }
    }
    return NULL;
}

void *sub_14062d650(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v17, v22;
    void *v2, *v6, *v18;
    uint128_t v3, v7, v19;
    uint64_t v12, v15, v20;
    struct s_14062d650_32 *v14;
    float v16, v21;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031728;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031730;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_14062d6d7;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = (uint64_t)v13 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a3) != 0) break;
                    if (v15 == 88) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 88;
                    v15 = v15 - 88;
                }
                v16 = v14->f0x50_f32;
                if (!(v16 > 0.0f)) {
                    return NULL;
                }
                v17 = v14->f0x44_32;
                if (v17 == 0) {
                    return NULL;
                }
                v18 = (void *)v14->f0x48_64;
                v19 = sub_1451e9e50(a1, 0.0f, v16, 0xdb0a6ec5);
                v20 = (uint64_t)v17 << 4;
                for (;;) {
                    v21 = as_f32((uint32_t)v19) - *(float_u *)(v18 + 12);
                    if (0.0f >= v21) break;
                    if (v20 == 16) {
                        return NULL;
                    }
                    v19 = insert128(v19, as_u32(v21), 0, 32);
                    v18 = v18 + 16;
                    v20 = v20 - 16;
                }
                return v18;
            continue_14062d6d7:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void *sub_14062d7c0(uint32_t a1)
{
    uint64_t v1;
    struct s_14062d7c0_32 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v14;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147c32a30;
        v3 = v2->f0x2b0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x2b8_64;
        } else {
            v5 = (void *)v2->f0x2b8_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 3984;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 248) == a1) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 == -1;
                            return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v4 & 0xf) * 248 + ((uint64_t)(v4 >> 4) * 3984 + (uint64_t)v5) + 16) + 8);
                        }
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 == -1;
        v1 = v14 ? 0 : (v14 ? 0 : (uint64_t)(v4 & 0xf) * 248 + ((uint64_t)(v4 >> 4) * 3984 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v1;
}

int8_t sub_14062d8c0(struct s_14062d900_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_14062d900(a1, a2);
    return (uint32_t)v1 >= *(uint32_u *)&g_14aaf40b4;
}

int8_t sub_14062d8e0(struct s_14062d9e0_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_14062d9e0(a1, a2);
    return (uint32_t)v1 >= *(uint32_u *)&g_14aaf40c4;
}

int32_t sub_14062d900(struct s_14062d900_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14062d900_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_14062d900_32 *)sub_14534c940(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_8;
            v4 = sub_144ef6960(v3, 18, 8, 0.0f, 0xbf800000, 0x40000000, a2);
            v5 = sub_144ef6960(v3, 34, 8, 0.0f, 0xbf800000, 0x40000000, a2);
            v6 = sub_144ef6960(v3, 66, 8, 0.0f, 0xbf800000, 0x40000000, a2);
            v1 = (uint32_t)v6 * *(uint32_u *)&g_14aaf40b0 + ((uint32_t)v5 * *(uint32_u *)&g_14aaf40ac + (uint32_t)v4 * *(uint32_u *)&g_14aaf40a8);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_14062d9e0(struct s_14062d9e0_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14062d9e0_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_14062d9e0_32 *)sub_14534c940(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_8;
            v4 = sub_144ef6960(v3, 20, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v5 = sub_144ef6960(v3, 36, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v6 = sub_144ef6960(v3, 68, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v1 = (uint32_t)v6 * *(uint32_u *)&g_14aaf40c0 + ((uint32_t)v5 * *(uint32_u *)&g_14aaf40bc + (uint32_t)v4 * *(uint32_u *)&g_14aaf40b8);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

float sub_14062dac0(struct s_14062dac0_0 *a1)
{
    struct s_14062dac0_32 *v1;
    float v2, v6;
    void *v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t local_88;
    uint8_t local_80[60];

    v1 = (struct s_14062dac0_32 *)sub_14062dba0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1407bc5d0(local_80);
        sub_144fd9dd0(&local_88, sub_14023cb90());
        sub_1407bc650(a1, local_80);
        sub_144fd9d80(local_88);
        v2 = *(float_u *)&local_80[56];
        v3 = *(ptr_u *)&local_80[8];
        v4 = sub_14534c990(*(uint32_u *)&local_80[4], v3, 2);
        *(uint32_u *)&local_80[4] = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v5 = as_u32(v2 - as_f32((uint32_t)v4));
    } else {
        v6 = v1->f0x38_f32;
        v5 = as_u32(v6 - as_f32((uint32_t)sub_14534c990(v1->f0x4_32, v1->f0x8_64, 2)));
    }
    return as_f32(v5);
}

void *sub_14062dba0(uint32_t a1)
{
    struct s_14062dba0_32 *v1;
    void *v2;

    v1 = (struct s_14062dba0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1->f0x20_64 + 104);
    }
    return v2;
}

int32_t sub_14062dbc0(struct s_14062dbc0_0 *a1, struct s_14062dbc0_1 *a2, uint8_t a3)
{
    struct s_14062dbc0_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v4, v7, v12;
    struct s_14062dbc0_33 *v5;
    struct s_14062dbc0_34 *v6;
    void *v9;
    struct s_140d5ce40_1 *v10;
    uint8_t v11;
    uint8_t local_60[22];

    if (a2->f0x20_64 == 0) {
        return 93;
    }
    v1 = (struct s_14062dbc0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 == NULL) {
        return 93;
    }
    v2 = sub_14062dd50(a2);
    v3 = a1->f0x9c_32;
    v4 = (uint32_t)v2 != 0 ? (uint32_t)v2 : 93;
    v5 = (struct s_14062dbc0_33 *)sub_144e59150(v3);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return v4;
    }
    v6 = (struct s_14062dbc0_34 *)sub_144f99170(v3);
    if (v6 == NULL) {
        if (a3 == 0) {
            return v4;
        }
        sub_144ef63d0(local_60, v1);
        v7 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v8 = sub_14062d650(a2->f0xf8_16, v7, local_60);
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v10 = (struct s_140d5ce40_1 *)sub_14062e3a0(*(uint32_u *)v8);
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v9 = (void *)sub_140d5ce40(a1->f0xf8_16, v10);
            }
        }
    } else {
        v9 = (void *)v6->f0x1888_64;
    }
    if (v9 != NULL) {
        v11 = v1->f0x2b_8 & 8;
        sub_14062dd90(local_60);
        *(uint32_u *)local_60 = v4;
        *(uint32_u *)&local_60[4] = *(uint32_u *)(sub_144ef6450(v5->f0x15c_16) + 156);
        *(uint32_u *)&local_60[8] = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 156);
        *(uint32_u *)&local_60[12] = v5->f0x148_32;
        *(uint32_u *)&local_60[16] = v1->f0x148_32;
        *(uint8_t *)&local_60[20] = (v5->f0x2b_8 >> 3) & 1;
        *(uint8_t *)&local_60[21] = v11 >> 3;
        v12 = (uint8_t)sub_14062e580(v9, local_60) != 0 ? 158 - (uint32_t)(v11 == 0) : v4;
    } else {
        v12 = v4;
    }
    return v12;
}

int32_t sub_14062dd50(struct s_14062dd50_0 *a1)
{
    struct s_14062dd50_32 *v1;

    v1 = (struct s_14062dd50_32 *)sub_144f99170(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_14062ddb0(a1);
    }
    return v1->f0x1860_32;
}

struct s_14062dd90_0 *sub_14062dd90(struct s_14062dd90_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xe_64 = 0;
    return a1;
}

int32_t sub_14062ddb0(struct s_14062ddb0_0 *a1)
{
    struct s_14062ddb0_32 *v1;
    uint32_t v2;
    struct s_14062ddb0_34 *v3;
    uint8_t local_40[40];

    v1 = (struct s_14062ddb0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(local_40, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v3 = (struct s_14062ddb0_34 *)sub_14062d650(a1->f0xf8_16, v2, local_40);
        if (v3 != NULL) {
            return v3->f0x8_32;
        }
    }
    return 0;
}

int8_t sub_14062de20(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 > 510156612), 0)) {
        if (a1 == 1429548139 || a1 == 510156613 || a1 == 2146245133) {
            return v1;
        }
    } else if (a1 == -1048851916) {
        return v1;
    }
    return 0;
}

void *sub_14062de50(struct s_14062de50_0 *a1)
{
    uint32_t v1, v3, v10, v23, v24, v32, v33, v43, v44, v45, v47, v48, v55, v63, v64, v81, v83, v85;
    struct s_14062de50_33 *v2;
    int8_t v4, v13, v38, v61, v62, v68, v69;
    struct s_14062de50_36 *v5;
    uint16_t v6, v8, v11, v14, v25, v28, v65, v70, v73, v74;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v37, v39, v40, v41, v42, v54, v67, v72,
        v75, v76, v77, v78, v80;
    bool v12, v18, v22, v26, v34, v46, v52, v56, v57, v60, v66, v71, v79, v82, v87, v91;
    void *v31, *v49, *v53;
    struct s_14062de50_37 *v35;
    struct s_14062de50_35 *v36;
    int64_t v50, v51, v58, v59, v84, v86, v88, v89, v90;
    uint8_t local_68[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14062de50_33 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        return ((void * (*)(FD_ANYARGS))sub_14088c0b0)(a1, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a1->f0x9c_32;
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_14062de50_36 *)sub_144db7b80(v3);
    if (v5 == NULL || v4 == 0) {
        return sub_144e3fa80(v2->f0x20_64);
    }
    v6 = v5->f0x2be_16;
    v7 = (uint64_t)v6 & 0xff;
    if (__builtin_expect(!!(v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1), 1)) {
        return sub_144e3fa80(v2->f0x20_64);
    }
    v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
    v9 = v6;
    v10 = v6;
    for (;;) {
        v11 = v5->f0x2be_16;
        v12 = (uint16_t)v9 == v11;
        v5->f0x2be_16 = v12 ? v8 : v11;
        v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
        if (v12) break;
        v8 = (uint32_t)v9 + 256;
        v10 = v9;
    }
    *(ptr_u *)&local_68[8] = v2;
    if ((uint16_t)v10 > 255) {
        if ((uint8_t)v10 != 255) {
            v13 = v10;
        } else {
            do {
                v14 = v5->f0x2be_16;
            } while ((uint8_t)v14 == 255);
            v13 = v14;
        }
    } else {
        for (;;) {
        continue_14062df86:
            v15 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v15 >> 32) == 64) continue;
            v16 = v15 >> 48;
            v17 = *(uint64_u *)&g_14a9b3da8;
            v18 = v15 == v17;
            *(uint64_u *)&g_14a9b3da8 = v18 ? (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48)) : v17;
            if (v18) {
                v13 = v15 >> 32;
            } else {
                v19 = v18 ? v15 : v17;
                for (;;) {
                    if ((uint16_t)(v19 >> 32) == 64) goto continue_14062df86;
                    v20 = v19 >> 48;
                    v21 = *(uint64_u *)&g_14a9b3da8;
                    v22 = v19 == v21;
                    *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                    if (v19 != v21) {
                        v19 = v22 ? v19 : v21;
                    } else {
                        v13 = v19 >> 32;
                        break;
                    }
                }
            }
            if (v13 <= 63) break;
        }
        v23 = v13;
        v24 = v10 | 0x100;
        v25 = v5->f0x2be_16;
        v26 = (uint16_t)v24 == v25;
        v5->f0x2be_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
        v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
        while (!v26) {
            v28 = v5->f0x2be_16;
            v26 = (uint16_t)v27 == v28;
            v5->f0x2be_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
            v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
        }
    }
    v29 = (uint64_t)v13 * 24;
    v30 = v29 + (uint64_t)g_14a9b3708;
    v31 = (void *)g_14a9b3710 + v29;
    v32 = *(uint32_u *)v30;
    for (;;) {
        if (__builtin_expect(!!((v32 & 0x1ff0000) == 0), 0)) {
            v33 = *(uint32_u *)v30;
            v34 = v32 == v33;
            *(uint32_u *)v30 = v34 ? v32 + 1 : v33;
            if (v32 != v33) {
                v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                continue;
            }
            v35 = *(ptr_u *)&local_68[8];
            v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v37 = (uint64_t)v36 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
            *(uint64_u *)v37 = *(uint64_u *)v37 | ((uint64_t)1 << (v13 & 0x3f));
            sub_144e3fa80(v35->f0x20_64);
            v38 = v5->f0x2be_16;
            v39 = (uint64_t)v36 + ((uint64_t)((uint32_t)v38 >> 6) << 3) + 5016;
            *(uint64_u *)v39 = *(uint64_u *)v39 & rol64(0xfffffffffffffffe, v38 & 0x3f);
            v40 = (uint8_t)v5->f0x2be_16;
            v41 = v40 * 24;
            v42 = v41 + (uint64_t)g_14a9b3708;
            v43 = *(uint32_u *)v42 - 1;
            *(uint32_u *)v42 = v43;
            if ((uint8_t)v43 == 0) {
                if ((v43 & 0xff0000) == 0) {
                    if ((v43 & 0xff00) != 0) {
                        v44 = *(uint32_u *)v42;
                        for (;;) {
                            v45 = *(uint32_u *)v42;
                            v46 = v44 == v45;
                            *(uint32_u *)v42 = v46 ? v44 & 0xffff00ff : v45;
                            v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                            if (v44 != v45) {
                                v44 = v47;
                            } else {
                                break;
                            }
                        }
                        v48 = (v47 >> 8) & 0xff;
                        if (v48 != 0) {
                            v49 = (void *)g_14a9b3710 + v41;
                            v50 = *(uint64_u *)v49;
                            *(uint64_u *)local_68 = v50;
                            for (;;) {
                                if (v50 < 0) {
                                    if ((uint8_t)sub_1400062d0(v49, v48, local_68) != 0) break;
                                    v50 = *(uint64_u *)local_68;
                                } else {
                                    v51 = *(uint64_u *)v49;
                                    v52 = v50 == v51;
                                    *(uint64_u *)v49 = v52 ? v50 + ((uint64_t)v48 << 32) : (uint64_t)v51;
                                    v50 = v52 ? v50 : v51;
                                    if (*(uint64_u *)local_68 == (uint64_t)v50) break;
                                    *(uint64_u *)local_68 = v50;
                                }
                            }
                        }
                    }
                } else {
                    v53 = (void *)g_14a9b3718 + v41;
                    v54 = v43;
                    do {
                        if (((uint32_t)v54 & 0xff0000) == 0) break;
                        v55 = *(uint32_u *)v42;
                        v56 = (uint32_t)v54 == v55;
                        *(uint32_u *)v42 = v56 ? (uint32_t)(v54 - 0x10000) : v55;
                        v57 = (uint32_t)v54 != v55;
                        if (v57) {
                            v54 = v56 ? (uint64_t)(uint32_t)v54 : (uint64_t)v55;
                        } else {
                            v58 = *(uint64_u *)v53;
                            for (;;) {
                                *(uint64_u *)local_68 = v58;
                                for (;;) {
                                    if (__builtin_expect(!!(v58 > -1), 1)) {
                                        v59 = *(uint64_u *)v53;
                                        v60 = v58 == v59;
                                        *(uint64_u *)v53 = v60 ? v58 + 4294967296 : v59;
                                        v58 = v60 ? v58 : v59;
                                        if (*(uint64_u *)local_68 == (uint64_t)v58) goto break_b61;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v53, 1, local_68) != 0) goto break_b61;
                                    v58 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b61:;
                    } while (v57);
                }
            }
            v61 = v5->f0x2bf_8;
            v62 = v5->f0x2be_8;
            v63 = (uint64_t)v61 - 1;
            v64 = ((uint32_t)v61 << 8) | v62;
            v65 = v5->f0x2be_16;
            v66 = (uint16_t)v64 == v65;
            v5->f0x2be_16 = v66 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v63 == 0) | v62) | ((uint32_t)(uint8_t)v63 << 8)) : v65;
            v67 = v66 ? (uint64_t)v64 : ((uint64_t)v64 & 0xffffffffffff0000) | v65;
            if (v66) {
                v68 = v63;
            } else {
                for (;;) {
                    v69 = (uint8_t)(v67 >> 8) - 1;
                    v70 = v5->f0x2be_16;
                    v71 = (uint16_t)v67 == v70;
                    v5->f0x2be_16 = v71 ? (uint16_t)(((uint8_t)(v67 >> 8) == 1 ? 255 : (uint32_t)v67 & 0xff) | ((uint32_t)v69 << 8)) : v70;
                    v72 = v71 ? v67 : (v67 & 0xffffffffffff0000) | v70;
                    if ((uint16_t)v67 != v70) {
                        v67 = v72;
                    } else {
                        v68 = v69;
                        v67 = v72;
                        break;
                    }
                }
            }
            if (v68 == 0) {
                v73 = *(uint16_u *)&g_14a9b3dac;
                v74 = *(uint16_u *)&g_14a9b3dae;
                v67 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v75 = v73;
                    *(uint16_u *)(g_14a9b3d20 + (v40 << 1)) = v73;
                    v76 = (uint32_t)v67;
                    v77 = (v75 << 32) | ((uint64_t)v74 << 48) | v76;
                    v78 = *(uint64_u *)&g_14a9b3da8;
                    v79 = v77 == v78;
                    *(uint64_u *)&g_14a9b3da8 = v79 ? (v75 << 48) | (v40 << 32) | v76 : v78;
                    v67 = v79 ? v77 : v78;
                    v73 = v67 >> 32;
                    v74 = v67 >> 48;
                } while (v77 != v78);
            }
            return (void *)v67;
        }
        v80 = v32;
        v81 = *(uint32_u *)v30;
        v82 = v32 == v81;
        *(uint32_u *)v30 = v82 ? v32 + 256 : v81;
        if (__builtin_expect(!!(v32 != v81), 1)) {
            v32 = v82 ? v80 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
        v84 = *(uint64_u *)v31;
        v85 = v83;
        while (v85 != 0) {
            if (v84 < 4294967296) {
                pause();
                v84 = *(uint64_u *)v31;
            } else {
                v86 = *(uint64_u *)v31;
                v87 = v84 == v86;
                *(uint64_u *)v31 = v87 ? v84 + -4294967296 : v86;
                v88 = v87 ? v84 : v86;
                if (v84 == v88) goto L_b41;
                v84 = v88;
            }
            v85 = v85 - 1;
        }
        v89 = *(uint64_u *)v31;
        do {
            *(uint64_u *)local_68 = v89;
            for (; v89 <= 4294967295; v89 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(v31, 1, local_68) != 0) goto L_b41;
            }
            v90 = *(uint64_u *)v31;
            v91 = v89 == v90;
            *(uint64_u *)v31 = v91 ? v89 + -4294967296 : v90;
            v89 = v91 ? v89 : v90;
        } while (*(uint64_u *)local_68 != (uint64_t)v89);
    L_b41:
        v32 = v80;
    }
}

void *sub_14062e3a0(uint32_t a1)
{
    uint64_t v1;
    struct s_14062e3a0_32 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14, v16;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v15;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147c32a30;
        v3 = v2->f0x2a0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x2a8_64;
        } else {
            v5 = (void *)v2->f0x2a8_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 2192;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + ((v13 << 7) + ((uint64_t)v13 << 3))) == a1) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 & 0xf;
                            v15 = v4 == -1;
                            return (void *)(v15 ? 0 : (v15 ? 0 : (v14 << 7) + ((uint64_t)v14 << 3) + ((uint64_t)(v4 >> 4) * 2192 + (uint64_t)v5) + 16) + 8);
                        }
                        v16 = (v12 - 1) & v12;
                        v12 = v16;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 & 0xf;
        v15 = v4 == -1;
        v1 = v15 ? 0 : (v15 ? 0 : (v14 << 7) + ((uint64_t)v14 << 3) + ((uint64_t)(v4 >> 4) * 2192 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v1;
}

int32_t sub_14062e4a0(struct s_14062e4a0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    int32_t v3, v5;
    uint64_t v4, v6, v7;

    v1 = a1->f0x3194_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = (void *)a1 + 0x31f0;
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = *(uint32_u *)(v2 - 24);
        v6 = v3;
        if (sub_144f3a220(v5) != 0) {
            v7 = sub_144fd53c0();
            if ((uint8_t)sub_144e3f230(*(uint32_u *)v2, (uint32_t)v7) != 0) {
                *(uint64_u *)(a2 + (v6 << 3)) = sub_144f3a220(v5);
                v6 = v3 + 1;
            }
        }
        v3 = v6;
        if (((v4 < (uint64_t)v1) & ((int32_t)v6 < 2)) == 0) break;
        v2 = v2 + 96;
        v4 = v4 + 1;
    }
    return v3;
}

int8_t sub_14062e540(uint64_t a1, uint64_t a2, struct s_144fc00c0_0 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fc0490(a1, a2);
    if (v1 != 0) {
        v2 = (uint32_t)sub_144fc00c0(a3);
        if (v2 <= 299) {
            return *(uint8_t *)(v1 + v2 + 20) == 3;
        }
    }
    return 0;
}

int8_t sub_14062e580(void *a1, struct s_14062e580_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8;
    uint64_t v6;

    v1 = *(uint32_u *)(a1 + 32);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 0 || (v1 == 1 && a2->f0x14_8 != a2->f0x15_8)) {
            return 0;
        }
    } else if (a2->f0x14_8 == a2->f0x15_8) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 4);
    if (v2 != 0) {
        if (!((v2 >> ((uint32_t)sub_14376f610(a2->f0x8_32) & 0x1f)) & 1)) {
            return 0;
        }
    } else {
        v3 = *(uint32_u *)(a1 + 40) - 1;
        if (__builtin_expect(!!(v3 < 5), 0)) {
            switch ((uint64_t)v3) {
            case 0:
                if ((int32_t)a2->f0x4_32 >= (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            case 1:
                if ((int32_t)a2->f0x4_32 > (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            case 2:
                if (a2->f0x4_32 != a2->f0x8_32) {
                    return 0;
                }
                break;
            case 3:
                if ((int32_t)a2->f0x4_32 < (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            case 4:
                if ((int32_t)a2->f0x4_32 <= (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    v4 = *(uint32_u *)a1;
    v5 = a2->f0x10_32;
    if (v4 != 0) {
        v6 = sub_144ef3290(v5);
        if (!((v4 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 3;
        } else {
            if (__builtin_expect(!!(v5 == 1), 0)) {
                return 0;
            }
            v6 = v5;
        }
        v7 = *(uint32_u *)(a1 + 36) - 1;
        if (__builtin_expect(!!(v7 < 5), 0)) {
            switch ((uint64_t)v7) {
            case 0:
                if ((int32_t)a2->f0xc_32 >= (int32_t)v6) {
                    return 0;
                }
                break;
            case 1:
                if ((int32_t)a2->f0xc_32 > (int32_t)v6) {
                    return 0;
                }
                break;
            case 2:
                if (a2->f0xc_32 != (uint32_t)v6) {
                    return 0;
                }
                break;
            case 3:
                if ((int32_t)a2->f0xc_32 < (int32_t)v6) {
                    return 0;
                }
                break;
            case 4:
                if ((int32_t)a2->f0xc_32 <= (int32_t)v6) {
                    return 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    if (*(uint128_u *)(a1 + 8) != 0 || *(uint32_u *)(a1 + 24) != 0 || *(uint32_u *)(a1 + 28) != 0) {
        v8 = a2->f0x0_32;
        if (!((*(uint32_u *)(a1 + ((uint64_t)(v8 >> 5) << 2) + 8) >> (v8 & 0x1f)) & 1)) {
            return 0;
        }
        v6 = v8;
    }
    return 1;
}

int8_t sub_14062e730(struct s_14062e730_0 *a1, struct s_14534beb0_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v5, v6;
    struct s_14011c7b0_0 *v2;
    struct s_14062e730_32 *v3;
    uint32_t v4, v8, v9;
    struct s_14062e730_33 *v7;

    if (a2 == NULL) {
        return 1;
    }
    v1 = sub_14534beb0(a2);
    if (v1 != 0) {
        v2 = (struct s_14011c7b0_0 *)sub_144f99170(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14062e730_32 *)sub_14011c7b0(v2);
            if (v3 != NULL) {
                v4 = v3->f0x28_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
                    v6 = 0;
                } else {
                    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v7 == NULL) {
                        v6 = 0;
                    } else {
                        v8 = v7->f0x30_32;
                        v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                        v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
                    }
                }
                if (v6 == v1) {
                    return 0;
                }
            }
        }
    }
    rax = sub_1401eddf0(a2);
    if (rax != 0) {
        rax = sub_1401ee4e0(*(uint64_u *)&g_149dc5c30, a1, rax);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

float sub_14062e820(struct s_14062e820_0 *a1, struct s_1408b0940_1 *a2, struct s_14062e820_2 *a3, uint32_t a4)
{
    struct s_14062e820_33 *v1, *v10, *v13;
    struct s_14062e820_37 *v2;
    struct s_14062e820_34 *v3;
    uint64_t v4, v5, v6, v8, v11, v15, v16;
    bool v7;
    void *v9;
    struct s_1408b0940_2 *v12;
    uint32_t v14;
    float v17;

    v1 = (struct s_14062e820_33 *)a3->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14048aae0(v1);
        v2 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a3->f0x0_64 = 0;
    v3 = *(ptr_u *)&g_14a02df88;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            v10->f0x0_64 = 0xffffffffffffffff;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v11 == 0) {
                v10->f0x8_32 = 0;
            }
            v10->f0xc_64 = 0x1ffff0001ffff;
            v10->f0x14_32 = 0x1ffff;
            v10->f0x18_8 = v10->f0x18_8 & 0xfc;
            a3->f0x0_64 = (uint64_t)v10;
            sub_14062ea80(v10, 7);
            v12 = (struct s_1408b0940_2 *)sub_144f20050(a1->f0x9c_32);
            v13 = (struct s_14062e820_33 *)a3->f0x0_64;
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v13 = (struct s_14062e820_33 *)sub_141551060();
                if (v13 != NULL) {
                    v13->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v11 == 0) {
                        v13->f0x8_32 = 0;
                    }
                    v13->f0xc_64 = 0x1ffff0001ffff;
                    v13->f0x14_32 = 0x1ffff;
                    v13->f0x18_8 = v13->f0x18_8 & 0xfc;
                }
                a3->f0x0_64 = (uint64_t)v13;
            }
            sub_1408b0940(v13, a2, v12, 0);
            a3->f0xc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            a3->f0x8_32 = a4;
            v14 = *(uint32_u *)&g_14abbef40;
            a3->f0x10_32 = v14;
            v15 = *(uint64_u *)&g_146df5b88;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            v17 = (float)(int32_t)((uint32_t)v16 & 0x7fff) * 0.0030517578f;
            a3->f0x14_32 = v14 + (uint64_t)f32_to_i32_trunc(v17) + 200;
            return v17;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

void sub_14062ea80(void *a1, uint32_t a2)
{
    if (*(uint16_u *)&g_14a943df0 <= a2) {
        return;
    }
    sub_1452a2ca0(a1, ((uint64_t)a2 << 2) + *(uint64_u *)&g_14a943de8); return;
}

void sub_14062eaa0(struct s_14062eaa0_0 *a1, struct s_14062eaa0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9;
    uint32_t v6;
    uint8_t v7;
    struct s_14062eaa0_32 *v8;
    void *v10;

    if ((uint8_t)sub_14534c2f0(a1, a2) == 0) {
        v1 = a1->f0x28_32;
        if (__builtin_expect(!!(v1 == 4), 0)) {
            v2 = a1->f0x24_32;
            a1->f0x24_32 = v2 != 3 ? v2 + 1 : 0;
            v3 = 3;
        } else {
            v3 = v1;
        }
        v4 = a1->f0x20_32;
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = v4 == 3 ? 0 : v4 + 1;
        a1->f0x20_32 = v6;
        a1->f0x28_32 = v3 + 1;
        v7 = a2->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (void *)a1 + ((int64_t)v6 << 3);
        *(uint32_u *)v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)(v10 + 4) = v5;
    }
    return;
}
