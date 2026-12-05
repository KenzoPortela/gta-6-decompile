#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408aa5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400aea70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140333c90.h"
#include "unsorted/140f17a90.h"
#include "unsorted/1410a20a0.h"
#include "unsorted/1410a20c0.h"
#include "unsorted/141215d60.h"
#include "unsorted/141276650.h"
#include "unsorted/1415267d0.h"
#include "unsorted/1418aa840.h"
#include "unsorted/14193d3d0.h"
#include "unsorted/141fce6e0.h"
#include "unsorted/1420763d0.h"
#include "unsorted/142bf8980.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed48c0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450df6c0.h"
#include "unsorted/145254e00.h"
#include "unsorted/14535b600.h"
#include "unsorted/1453df220.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145822ad0.h"

int8_t sub_1408aa5f0(struct s_1408aa5f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x13e_8;
    if (__builtin_expect(!!(v1 == 7), 1)) {
        return 0 & 1;
    }
    if ((uint32_t)((uint64_t)v1 - 2) < 2) {
        return sub_1408aace0(a1);
    }
    if (v1 == 5) {
        return 1 & 1;
    }
    if (v1 == 1) {
        return (a1->f0x146_8 ^ 1) & 1;
    }
    return 0 & 1;
}

void sub_1408aa630(struct s_1408aa630_0 *a1, struct s_1408aa630_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    if (__builtin_expect(!!(a2->f0x13e_8 == 1), 0)) {
        a1->f0x40_32 = a1->f0x40_32 + 1;
    }
    sub_1408aa6d0(a2);
    if (__builtin_expect(!!(a2->f0x13e_8 != 9), 0)) {
        return;
    }
    v1 = a2->f0x58_64;
    v2 = a1->f0x34_32;
    if (__builtin_expect(!!(v2 == a1->f0x30_32), 0)) {
        sub_145822ad0((void *)a1 + 48, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x34_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x38_64;
    a1->f0x34_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_141276900(a2);
    sub_1408aac90(a2); return;
}

__regs_t sub_1408aa6d0(struct s_1408aa6d0_0 *a1)
{
    uint32_t v1, v10, v14, v17, v18, v19, v20, v21, v22, v29, v30, v32, v33, v34, v35, v43, v50, v52,
        v54, v55, v59;
    int8_t v2, v6, v7, v8, v51;
    uint64_t v3, v4, v9, v15, v16, v45, v46, v47;
    uint128_t v5, v13, v25, v26, v27, v28, v36, v37, v38, v39, v40, v41, v42, v56, v57, v58;
    struct s_1408aa6d0_34 *v11;
    struct s_1408aa6d0_32 *v12;
    void *v23, *v24, *v44, *v48, *v49;
    struct s_1408aa6d0_35 *v31;
    struct s_1408aa6d0_33 *v53;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x158_32 = v1;
    local_68 = *(uint128_t *)((void *)a1 + 128);
    if ((uint8_t)sub_1453e1030(&local_68) == 0) {
        v2 = 0;
    } else {
        v3 = sub_144f862f0();
        v2 = (uint8_t)v3 ^ 1;
    }
    v4 = ((int8_t (*)(FD_ANYARGS))sub_141fce6e0)(a1,   &v5);
    if (__builtin_expect(!!((v2 & (uint8_t)v4) != 0 || a1->f0x154_32 == 0), 1)) {
        a1->f0x154_32 = v1;
    }
    v6 = a1->f0x13e_8;
    v7 = (v6 < 8) & ((int32_t)a1->f0x70_32 < 1);
    if (v7 != 1) {
        v8 = v6;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
    } else {
        sub_1410a20c0(a1, 8);
        v8 = a1->f0x13e_8;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
    }
    v10 = (uint32_t)v8 - 1;
    if (v10 > 7) {
        return __regs(  v10,   v5);
    }
    v11 = (void *)g_146752cb0 + *(int32_u *)(g_146752cb0 + ((uint64_t)v10 << 2));
    switch ((uint64_t)v10) {
    case 0:
        v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_141276bb0)(a1, a1->f0x146_8 & 1,   &v5);
        if ((uint8_t)(uint64_t)v11 != 0 && (a1->f0x146_8 & 1) == 0) {
            sub_1410a20c0(a1, 2);
            a1->f0x160_32 = 0;
        }
        break;
    case 1:
        v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_1408aace0)(a1,   &v5);
        if ((uint8_t)(uint64_t)v11 != 0) {
            if ((a1->f0x144_8 & 4) != 0) {
                v12 = *(ptr_u *)&g_14ab7ee48;
                ((void (*)(FD_ANYARGS))sub_1418aa840)(v12->f0x0_32, v12->f0x8_64, a1->f0x58_32, a1->f0x5c_32,   &v13);
                sub_142c01a70(a1, v13);
            }
            return __tailcall(sub_1410a20a0(a1));
        }
        break;
    case 2:
        v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_1408aace0)(a1,   &v5);
        if ((uint8_t)(uint64_t)v11 != 0) {
            sub_14193d3d0(a1);
            return __tailcall(sub_1410a20c0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 4));
        }
        break;
    case 3: case 5:
        return __tailcall(sub_1410a20c0(a1, (v9 & 0xffffffffffffff00) | 7));
    case 4:
        sub_14193d3d0(a1);
        return __tailcall(sub_1410a20c0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 6));
    case 6:
        v14 = a1->f0x94_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (__builtin_expect(!!(v15 == 0x1ffff), 1)) {
            a1->f0x144_8 = a1->f0x144_8 & 0xf7;
            return __regs(  (uint64_t)v11,   v5);
        }
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            a1->f0x144_8 = a1->f0x144_8 & 0xf7;
            return __regs(  (uint64_t)v11,   v5);
        }
        v16 = v15 << 2;
        v17 = v11->f0x30_32;
        v18 = v14 >> 22;
        v19 = *(uint32_u *)(v11->f0x28_64 + v16);
        a1->f0x144_8 = (a1->f0x144_8 & 0xf7) | (((v11->f0x0_64 != 0) & (((((v19 >> 17) & 0x3ff) ^ v18) | ((v19 & v17) ^ v17)) == 0)) << 3);
        v20 = *(uint32_u *)(v11->f0x28_64 + v16);
        if (((v20 >> 17) & 0x3ff) != v18) break;
        v21 = v11->f0x30_32;
        v22 = v20 & v21;
        if (v22 != v21) break;
        v23 = (void *)v11->f0x0_64;
        if (v23 == NULL) break;
        v24 = v23 + (uint32_t)v15 * v11->f0x8_32;
        sub_142c01ae0(a1, ((uint64_t)v22 & 0xffffffffffffff00) | (*(uint8_t *)(v24 + 52) & 1));
        v25 = *(uint128_t *)(v24 + 112);
        local_b8 = v25;
        sub_144dc3790(&local_b8, &local_e8);
        v26 = local_e8;
        local_c8 = v25;
        sub_144dc3790(&local_c8, &local_78);
        v27 = local_78;
        local_d8 = v25;
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_d8, &local_88,   &v5);
        v28 = local_88;
        v29 = a1->f0x160_32;
        v30 = a1->f0x2c_32;
        v31 = (struct s_1408aa6d0_35 *)sub_1400aea10(v30, a1->f0x30_64, v29);
        if (v31 == NULL) {
            v32 = v29;
            v33 = v30;
            v34 = v32 + 1;
            v35 = v34 < v33 ? v34 : 0;
            a1->f0x160_32 = v35;
            return __regs(  v35,   v5);
        }
        v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, 0x42700000, 0, 1, 2, 4), v27, 0, 5, 2, 3), v26, 0, 1, 6, 3);
        local_e8 = 0;
        class_1462e68f0__vf68((struct class_1462e68f0 *)v31, &local_e8);
        v37 = local_e8;
        v38 = v_fsub32x4(v36, v37);
        v39 = v_fadd32x4(v37, v36);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v5 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_shuffle32x4(v40, v40, 3, 3, 7, 7));
        if (__builtin_expect(!!((v5 & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v31->f0xb4_32 & 0x3e) != 42), 1)) {
            v32 = a1->f0x160_32;
            v33 = a1->f0x2c_32;
            v34 = v32 + 1;
            v35 = v34 < v33 ? v34 : 0;
            a1->f0x160_32 = v35;
            return __regs(  v35,   v5);
        }
        sub_142c01da0(a1, v31);
        v43 = v31->f0x9c_32;
        if (sub_1450d94f0(v43) != 0) {
            sub_140150ff0(v43);
        }
        sub_141215fe0(v31, 2);
        sub_1415267d0(v31->f0x9c_32, 1, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(&g_146ddf668, 5, 1808, 0xebcacc6e,   &v5);
        v44 = (void *)a1->f0x30_64;
        v45 = a1->f0x2c_32;
        v46 = v45 << 2;
        v47 = (uint64_t)a1->f0x160_32 << 2;
        v48 = v44 + v47;
        v49 = v48 + 4;
        if ((uint64_t)v49 != (uint64_t)v44 + v46) {
            memmove(v48, v49, v46 - v47 - 4);
            v45 = a1->f0x2c_32;
            v5 = __clobbered_xmm0;
        }
        a1->f0x2c_32 = (uint32_t)v45 - 1;
        v32 = a1->f0x160_32;
        v33 = a1->f0x2c_32;
        v34 = v32 + 1;
        v35 = v34 < v33 ? v34 : 0;
        a1->f0x160_32 = v35;
        return __regs(  v35,   v5);
    case 7:
        v50 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v50 <= a1->f0x150_32), 1)) {
            a1->f0x164_8 = 1;
        } else {
            v51 = a1->f0x14c_8;
            v52 = a1->f0xa0_32;
            if (v52 != 0x1ffff) {
                v53 = *(ptr_u *)&g_14abb6918;
                v54 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)(v52 & 0x1ffff) << 2));
                if ((~v54 & v53->f0x30_32) == 0) {
                    v55 = v52 & 0xfffe0000;
                    if ((v54 & 0x7fe0000) == v55 && v53->f0x0_64 != 0) {
                        a1->f0x164_8 = 2;
                        v11 = (struct s_1408aa6d0_34 *)(uint64_t)v55;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!((v51 & 0x38) == 0), 1)) {
                v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_141fce6e0)(a1,   &v5);
                if ((uint8_t)(uint64_t)v11 != 0) {
                    a1->f0x164_8 = 3;
                    break;
                }
            }
            sub_144f8c5c0(&local_98);
            sub_14535b600(a1, &local_a8);
            v56 = v_fsub32x4(local_a8, local_98);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v5 = ((float (*)(FD_ANYARGS))sub_1420763d0)(a1->f0x14c_8, 0,   &v11);
            if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) {
                if ((v51 & 0x40) == 0) {
                    v59 = a1->f0x154_32 + 5000;
                    if (v50 <= v59) {
                        a1->f0x164_8 = 5;
                        v11 = (struct s_1408aa6d0_34 *)(uint64_t)v59;
                        break;
                    }
                }
                a1->f0x164_8 = 7;
                return __tailcall(sub_1410a20c0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 9));
            }
            a1->f0x164_8 = 4;
        }
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)v11,   v5);
}

void sub_1408aac90(struct s_1408aac90_0 *a1)
{
    uint32_t v1;
    uint32_t v2, v3;
    struct s_1450df6c0_0 *v4;

    v1 = a1->f0x2c_32;
    if ((int32_t)(v1 - 1) < 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = (struct s_1450df6c0_0 *)sub_1400aea10(a1->f0x2c_32, a1->f0x30_64, (uint32_t)v3);
        if (v4 != NULL) {
            sub_1450df6c0(v4, 0);
        }
        sub_140f17a90(a1, (uint32_t)v3);
        v2 = v3;
    } while (v2 > 0);
    return;
}

int8_t sub_1408aace0(struct s_1408aace0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1408aace0_32 *v3;
    void *v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x94_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v2 = (uint32_t)v2 * v3->f0x8_32;
                    if (__builtin_expect(!!(*(uint64_u *)(v6 + v2 + 56) == 0 && (a1->f0x146_8 & 0x20) == 0), 0)) {
                        return 0;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x13d_8 != 2), 0)) {
        sub_14535b600(a1, &local_18);
        local_28 = local_18;
        v7 = sub_145254e00(&g_14aad3e50, &local_28, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
    } else {
        v7 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v7;
}
