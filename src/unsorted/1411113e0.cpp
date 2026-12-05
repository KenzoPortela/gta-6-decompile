#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411113e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057970.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140072420.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140114120.h"
#include "unsorted/140127220.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140310c00.h"
#include "unsorted/1403ac7f0.h"
#include "unsorted/1403e34d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041bb10.h"
#include "unsorted/140447980.h"
#include "unsorted/140447a10.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1405510d0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140651480.h"
#include "unsorted/14068e100.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409c98b0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140fa8f60.h"
#include "unsorted/140fb4030.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/1412b3860.h"
#include "unsorted/141522860.h"
#include "unsorted/1417eb120.h"
#include "unsorted/141b7d5b0.h"
#include "unsorted/142e04e40.h"
#include "unsorted/143027460.h"
#include "unsorted/143029ce0.h"
#include "unsorted/143029cf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144efb2c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f54fe0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144fd55e0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145002d10.h"
#include "unsorted/145024b40.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14525ad80.h"
#include "unsorted/145414db0.h"
#include "unsorted/1454f8030.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/14573c780.h"
#include "unsorted/14573c7a0.h"

void sub_1411113e0(void)
{
    void *v1, *v5, *v18, *v21;
    uint128_t v2;
    uint64_t v3, v6, v17, v26;
    uint16_t v4, v13;
    uint8_t v7;
    struct s_1411113e0_37 *v8;
    struct s_1411113e0_34 *v9;
    uint32_t v10, v16, v19, v20, v22, v23, v24, v25;
    struct s_1411113e0_35 *v11;
    int32_t v12;
    struct s_140a03670_0 *v14;
    struct s_1411113e0_36 *v15;
    uint8_t local_2a0[20];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[104];

    *(uint32_u *)&g_149df7ad0 = *(uint32_u *)&g_14abbef40 + 1500;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_268 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_268, &local_278);
    v2 = local_278;
    *(uint64_u *)&local_2a0[8] = 0;
    *(uint32_u *)&local_2a0[16] = 0;
    *(ptr_u *)local_2a0 = (void *)&g_1466630b0;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = v2;
    *(uint64_u *)&local_258[48] = 0x142480000;
    *(uint8_t *)&local_258[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab771b4;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[68] = 0x80000000;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_258[96] = v3;
    sub_145024b40(((struct s_140004850_16 *)(local_258)), local_2a0);
    v4 = *(uint16_u *)&local_2a0[16];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(ptr_u *)&local_2a0[8];
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_1411113e0_37 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (sub_145414db0(v8->f0x14_32, 0) == 0) {
                sub_141b7d5b0(v8, 0);
                v7 = 1;
            }
            v6 = v6 + 8;
            if ((uint32_t)v4 << 3 == v6) break;
        }
    } else {
        v7 = 0;
    }
    if (*(uint16_u *)&g_149df7ac8 != 0) {
        v9 = (struct s_1411113e0_34 *)&g_149df7ab8;
        v10 = 0;
        do {
            v11 = ((struct class_1465007f0 *)(*(ptr_u *)(v9->f0x8_64 + ((uint64_t)v10 << 4) + 8)));
            local_288 = local_278;
            if (__builtin_expect(!!((uint8_t)sub_1411116a0(v11, &local_288) != 0), 0)) {
                sub_141112b60(v11->f0x10_32);
                v7 = 1;
            }
            v12 = v10 + 1;
            if (v12 < v9->f0x10_16) {
                v10 = v12;
            } else {
                v10 = 0;
                v9 = NULL;
            }
        } while (((v9 != NULL) | (v10 != 0)) != 0);
    }
    if ((v7 & 1) != 0) {
        if (*(uint8_t *)&g_149df7ab8 == 0) {
            v13 = *(uint16_u *)&g_149df7ac8;
            if (v13 != 0) {
                v14 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_149df7ac0));
                sub_140a03670(v14, ((struct s_140a03670_0 *)(((char *)((void *)v14)) + ((uint32_t)v13 << 4))), v13);
            }
            *(uint8_t *)&g_149df7ab8 = 1;
        }
    }
    v15 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147f032d8));
    v16 = v15->f0xc_32;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)v15->f0x28_64;
        v19 = v15->f0x30_32;
        v17 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v18)) + ((uint64_t)((uint32_t)v17 & 0xffffff) << 2)) & v19) == 0) break;
            v20 = (uint32_t)v17 + 1;
            if (v16 == v20) goto L_b28;
            v17 = v20;
        }
    }
    for (;;) {
    continue_b27:
        if ((uint32_t)v17 == v16) break;
        v21 = (void *)(v15->f0x8_32 * (uint32_t)v17 + v15->f0x0_64);
        sub_141111780(((struct s_141111780_0 *)(v21)));
        sub_141111950(((struct class_1465007f0 *)(v21)));
        v22 = v15->f0xc_32;
        v23 = v17 + 1;
        v24 = v22 > v23 ? v22 : v23;
        for (;;) {
            if (v24 - 1 == (uint32_t)v17) break;
            v25 = (uint32_t)v17 + 1;
            if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v25 & 0xffffff) << 2)) & v15->f0x30_32) == 0) {
                v17 = v25;
                goto continue_b27;
            }
            v17 = v25;
        }
        v17 = v24;
    }
L_b28:
    if (__builtin_expect(!!(*(uint16_u *)&local_2a0[18] != 0), 0)) {
        v26 = *(uint64_u *)&local_2a0[8];
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    return;
}

int32_t sub_1411116a0(struct s_1411116a0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint16_t v1;
    struct s_1411116a0_32 *v2, *v5;
    uint32_t v3, v7, v8;
    uint64_t v4;
    void *v6;
    uint128_t v9, v10, v11;
    uint128_t local_28;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
        v3 = a1->f0x10_32;
        v4 = v1;
        v5 = v2;
        do {
            rsi = v4 >> 1;
            v6 = ((char *)((void *)v5)) + (rsi << 4);
            v7 = *(uint32_u *)v6;
            v4 = v7 >= v3 ? rsi : ~rsi + v4;
            v5 = (struct s_1411116a0_32 *)(v7 < v3 ? (uint64_t)v6 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3 && v5->f0x8_64 != 0), 0)) {
            return 0;
        }
    }
    v8 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x215_8 != 0), 1)) {
        return v8;
    }
    if ((uint8_t)sub_141111f90(a1, a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14573c780(((void *)(a1->f0x18_64)), ((uint64_t)(a2)))   == 0) {
        return 0;
    }
    v9 = v_fsub32x4(*(uint128_t *)a2, local_28);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 225.0f) {
        return v8;
    }
    return 0;
}

void sub_141111780(struct s_141111780_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v7, v9;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v8;
    uint8_t local_c8[64];

    if (__builtin_expect(!!(a1->f0x214_8 != 0), 1)) {
        return;
    }
    v1 = a1->f0x1f8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x214_8 = 1;
        return;
    }
    v2 = (void *)a1->f0x1f0_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + v3;
        v5 = *(uint128_t *)(((char *)(v4)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            if (*(uint32_u *)(((char *)(v4)) + 8) == 0) {
                v6 = ((char *)(v4)) + 4;
                if (*(uint32_u *)v6 != 0) {
                    v7 = *(uint64_u *)&g_146df5b88;
                    v8 = *(float_u *)v4;
                    v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                    *(uint64_u *)&g_146df5b88 = v9;
                    if (v8 >= (float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f) {
                        v10 = *(uint128_t *)(((char *)(v4)) + 32);
                        v11 = *(uint32_u *)(((char *)(v4)) + 44);
                        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                        v13 = v_fadd32x4(v10, v10);
                        v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                        v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                        v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12));
                        v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13));
                        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_c8 = v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_c8[48] = v5;
                        sub_142e04e40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 320)), local_c8, *(uint32_u *)v6);
                    }
                }
            }
        }
        v3 = v3 + 48;
        if ((uint64_t)((uint32_t)v1 << 4) * 3 == v3) break;
    }
    a1->f0x214_8 = 1;
    return;
}

void sub_141111950(struct class_1465007f0 *a1)
{
    uint64_t rbx;
    struct s_141111950_32 *v1;
    uint64_t v2, v9, v12, v17, v24, v25, v29, v31, v34, v39;
    uint32_t v3, v6, v7, v15, v19, v21, v22, v32, v35, v36, v38, v41, v42, v43, v44;
    struct s_141111ec0_1 *v4;
    struct s_141111950_33 *v5;
    struct s_141111950_34 *v8;
    struct s_1409c98b0_0 *v10;
    int32_t v11, v37;
    void *v13, *v16, *v18, *v23, *v26, *v33;
    struct s_141111950_35 *v14;
    struct s_141111950_36 *v20;
    uint8_t v27, v28, v30, v40;
    uint8_t local_2088[32];
    uint128_t local_2068;
    uint8_t local_2058[32];
    uint8_t local_2038[8192];

    __chkstk();
    v1 = (struct s_141111950_32 *)sub_141111d50(a1);
    if (v1->f0x4_32 != 0) {
        rbx = 0;
        do {
            v2 = rbx << 3;
            v3 = *(uint32_u *)(v1->f0x8_64 + v2);
            if (v3 == 0x1ffff) {
                v4 = NULL;
            } else {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v4 = NULL;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_141111ec0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_141111ec0(a1, v4) != 0), 0)) {
                sub_141522900(a1, ((struct s_1400554e0_0 *)(v2 + v1->f0x8_64)));
                sub_1415228b0(a1, (uint32_t)rbx);
                break;
            }
            rbx = rbx + 1;
        } while (rbx < v1->f0x4_32);
    }
    v8 = (struct s_141111950_34 *)((struct class_1465007f0 *)(a1))->vf5();
    if (__builtin_expect(!!(v8->f0x4_32 != 0), 0)) {
        v9 = 0;
        rbx = 0;
        for (;;) {
            if ((uint8_t)sub_141112a50(a1, ((struct s_140fb4380_38 *)(v8->f0x8_64 + v9))) != 0) {
                sub_14573c8f0(a1, (uint32_t)rbx);
                break;
            }
            rbx = rbx + 1;
            if (rbx >= v8->f0x4_32) break;
            v9 = v9 + 32;
        }
    }
    v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(v256_u *)local_2058 = *(v256_u *)(((char *)((void *)a1)) + 64);
    v11 = (uint32_t)sub_1409c98b0(v10, local_2058, local_2038, 1024);
    if (v11 >= 1) {
        v12 = 0;
        do {
            v13 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2088 + (v12 << 3) + 80) - 32) & 0xfffffffffffffff0);
            if (v13 == NULL) goto continue_b13;
            if ((uint32_t)sub_1454f8030(a1, v13) != -1) goto continue_b13;
            if ((uint8_t)sub_141111de0(a1, v13, 0) != 0) goto continue_b13;
            local_2068 = *(uint128_t *)(((char *)(v13)) + 112);
            sub_144dc3790(&local_2068, local_2058);
            if ((uint8_t)sub_141111f90(a1, local_2058) == 0) goto continue_b13;
            if ((uint8_t)sub_141111fd0(a1, ((struct s_1400016d0_33 *)(v13))) == 0) {
                if ((uint8_t)sub_141112220(((struct s_1400016d0_33 *)(v13))) != 0) {
                    sub_14573c7a0(a1, ((struct s_1400016d0_33 *)(v13)), 0);
                }
            } else {
                sub_1411123e0(a1, ((struct s_1400016d0_33 *)(v13)));
            }
        continue_b13:
            v12 = v12 + 1;
        } while ((uint32_t)v11 != v12);
        rbx = (uint64_t)&local_2068;
    }
    v14 = (struct s_141111950_35 *)sub_141111d50(a1);
    v15 = v14->f0x4_32;
    if (v15 != 0) {
        v16 = (void *)v14->f0x8_64;
        v17 = 0;
        do {
            v18 = ((char *)(v16)) + v17;
            v19 = *(uint32_u *)v18;
            if (v19 == 0x1ffff) goto continue_b33;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b33;
            v23 = (void *)v20->f0x0_64;
            if (v23 == NULL) goto continue_b33;
            v24 = ((uint64_t)(sub_144fe0500(*(uint32_u *)(((char *)(v23)) + v21 * v20->f0x8_32 + 156))));
            if (v24 == 0) goto continue_b33;
            v25 = sub_1411120e0(((struct s_1411120e0_0 *)(v24)));
            v26 = ((char *)(v18)) + 4;
            v27 = *(uint8_t *)v26;
            v28 = v27;
            if ((uint8_t)v25 == 0) {
                if (__builtin_expect(!!((v27 & 4) != 0), 0)) {
                    a1->f0x216_8 = 1;
                    v28 = *(uint8_t *)v26;
                }
            }
            *(uint8_t *)v26 = (v28 & 0xfb) | ((uint8_t)v25 << 2);
            if (__builtin_expect(!!((uint8_t)sub_141111d60(((struct class_1463035f0 *)(v24)), 1) != 0), 0)) {
                v29 = sub_141111d60(((struct class_1463035f0 *)(v24)), 0);
                v30 = ((uint8_t)v29 ^ 1) << 1;
            } else {
                v30 = 0;
            }
            *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xfd) | v30;
            v31 = sub_140447980(((struct class_1463035f0 *)(v24)));
            *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xf7) | ((uint8_t)v31 << 3);
            rbx = v24;
        continue_b33:
            v17 = v17 + 8;
        } while ((uint64_t)v15 << 3 != v17);
    }
    if (__builtin_expect(!!(a1->f0x216_8 != 0), 0)) {
        a1->f0x216_16 = 0;
    }
    *(uint128_u *)&a1->f0x204_32 = 0;
    v32 = v1->f0x4_32;
    if (v32 == 0) {
        return;
    }
    v33 = (void *)v1->f0x8_64;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    do {
        v39 = (uint64_t)v33 + v34 + 4;
        v40 = *(uint8_t *)v39;
        if ((v40 & 2) != 0) {
            v41 = v35 + 1;
            a1->f0x210_32 = v41;
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)v39;
            v35 = v41;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | v40;
        }
        if (__builtin_expect(!!(((uint8_t)rbx & 4) != 0), 0)) {
            v42 = v36 + 1;
            a1->f0x208_32 = v42;
            a1->f0x217_8 = 1;
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)v39;
            v36 = v42;
        }
        if (((uint8_t)rbx & 8) == 0) goto continue_b40;
        v43 = v37 + 1;
        a1->f0x204_32 = v43;
        if ((*(uint8_t *)v39 & 2) == 0) {
            v37 = v43;
        } else {
            v44 = v38 + 1;
            a1->f0x20c_32 = v44;
            v37 = v43;
            v38 = v44;
        }
    continue_b40:
        v34 = v34 + 8;
    } while ((uint64_t)v32 << 3 != v34);
    if (__builtin_expect(!!(v37 > 0), 0)) {
        sub_143027ba0(a1);
    }
    return;
}

void *sub_141111d50(void *a1)
{
    return ((char *)(a1)) + 352;
}

int8_t sub_141111d60(struct s_141111d60_0 *a1, uint8_t a2)
{
    void *rax;
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t v5;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return a1->f0x148_8;
    }
    rax = (void *)sub_140447980(a1);
    if ((uint8_t)(uint64_t)rax == 0) {
        return a1->f0x148_8;
    }
    rax = (void *)sub_140083360(a1->f0x20_32);
    if (rax == NULL) {
        return a1->f0x148_8;
    }
    v1 = (void *)sub_144ef6110(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        rax = v1;
    } else {
        v2 = (void *)sub_144f81f90(*(uint32_u *)(((char *)(v1)) + 296));
        if (v2 == NULL) {
            rax = v2;
        } else {
            v3 = *(uint32_u *)(((char *)(v1)) + 344);
            v4 = v3 >> 5;
            v5 = 1;
            if ((*(uint32_u *)(((char *)(rax)) + (v4 << 2) + 528) >> (v3 & 0x1f)) & 1) {
                return v5;
            }
            rax = (void *)(uint64_t)v5;
        }
    }
    return a1->f0x148_8;
}

int32_t sub_141111de0(struct class_1465007f0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_141111de0_32 *v3;
    uint64_t v4;

    v1 = (uint32_t)sub_141111e30(a1, a2);
    v2 = v1 != -1;
    if (__builtin_expect(!!((a3 & v2) == 1), 0)) {
        v3 = (struct s_141111de0_32 *)((struct class_1465007f0 *)(a1))->vf5();
        v4 = (uint64_t)v1 << 5;
        v5 = (v4 & 0xffffffffffffff00) | *(uint8_t *)(v3->f0x8_64 + v4 + 24);
    } else {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | v2;
    }
    return v5;
}

int32_t sub_141111e30(struct class_1465007f0 *a1, void *a2)
{
    struct s_141111e30_32 *v1;
    uint32_t v2, v4, v5;
    struct s_141111e30_33 *v3;
    void *v6;
    uint64_t v7;

    v1 = (struct s_141111e30_32 *)((struct class_1465007f0 *)(a1))->vf5();
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0xffffffff;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = (void *)v1->f0x8_64;
    v7 = 0;
    while (*(uint32_u *)v6 != v5) {
        v7 = v7 + 1;
        if (v2 == v7) {
            return 0xffffffff;
        }
        v6 = ((char *)(v6)) + 32;
    }
    return v7;
}

void *class_1465007f0::vf5()
{
    return ((char *)((void *)this)) + 368;
}

int32_t sub_141111ec0(struct class_1465007f0 *a1, struct s_141111ec0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140447980_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_140447980_0 *)sub_144fe0500(a2->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_141111fd0(a1, a2) == 0) {
        return v1;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_58);
    if (__builtin_expect(!!((uint8_t)sub_141111f90(a1, local_58) != 0), 1)) {
        return 0;
    }
    v3 = sub_140447980(v2);
    v1 = ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v1;
    }
    if ((uint8_t)sub_14573c780(((void *)(a1->f0x18_64)), ((uint64_t)(local_58)))   != 0) {
        v4 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)&local_58[16]);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 225.0f) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_141111f90(struct s_141111f90_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v4 = v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 80));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2) & v4) & 7) == 0) {
            return VCALL(v1, 8)(v1, v4, v3);
        }
    }
    return 0;
}

int8_t sub_141111fd0(struct class_1465007f0 *a1, struct s_141111fd0_1 *a2)
{
    struct s_144ef62d0_0 *v1;
    struct s_141111fd0_32 *v2;
    uint64_t v3, v6;
    uint32_t v4, v5;

    if ((uint8_t)sub_141112080(a2) == 0) {
        return 0;
    }
    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v1, 0) != 0), 0)) {
        v2 = (struct s_141111fd0_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if (sub_144f81f90(v2->f0x128_32) == 0) {
            return 0;
        }
        v3 = ((uint64_t)(sub_144efb2c0(a1->f0x10_32)));
        if (v3 == 0) {
            return 0;
        }
        v4 = v2->f0x158_32;
        if (!((*(uint32_u *)(v3 + ((uint64_t)(v4 >> 5) << 2) + 528) >> (v4 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v5) == 0) {
        v6 = sub_14041bb10(v5);
        return (uint8_t)v6 ^ 1;
    }
    return 0;
}

int8_t sub_141112080(struct s_141112090_0 *a1)
{
    return sub_141112090(a1);
}

int8_t sub_141112090(struct s_141112090_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e59120(v1) == 0), 1)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_144e23920(v1) == 0) {
                v2 = sub_144f54fe0(a1);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_1411120e0(struct s_1411120e0_0 *a1)
{
    uint64_t v1, v5, v11;
    uint32_t v2, v3, v7, v12, v14, v15;
    struct s_1411120e0_32 *v4;
    struct s_1411120e0_33 *v6;
    struct s_1411120e0_34 *v8;
    uint16_t v9;
    void *v10, *v16;
    struct s_1411120e0_36 *v13;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_140447a10(v2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140fa9290(v2) != 0), 1)) {
        return 0;
    }
    v3 = a1->f0xd0_32;
    v4 = (struct s_1411120e0_32 *)sub_144ef6110(*(uint32_u *)v1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = ((uint64_t)(sub_144f81f90(v4->f0x128_32)));
        if (v3 == 0 && v5 == 0) {
            return 0;
        }
    } else if (v3 == 0) {
        return 0;
    }
    v6 = (struct s_1411120e0_33 *)sub_140083360(a1->f0x20_32);
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v6 == NULL) {
        return v7;
    }
    v8 = (struct s_1411120e0_34 *)sub_144ef6380(*(uint32_u *)v1);
    if (v8 == NULL) {
        return v7;
    }
    v9 = v6->f0xf8_16;
    if (v9 == 0) {
        return v7;
    }
    v10 = (void *)v6->f0xf0_64;
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + v11) + 16);
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if (__builtin_expect(!!((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)), 0)) {
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    if ((uint8_t)sub_141112250(v8->f0x8_64, ((struct class_1463b81e0 *)(v8->f0x40_64)), ((struct s_1400016d0_33 *)(((char *)(v16)) + v14 * v13->f0x8_32)), 0) != 0) break;
                }
            }
        }
        v11 = v11 + 8;
        if ((uint32_t)v9 << 3 == v11) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_141112220(struct s_141112220_0 *a1)
{
    if ((uint8_t)sub_141112080(a1) == 0) {
        return 0;
    }
    return sub_14041bb10(a1->f0x9c_32);
}

int32_t sub_141112250(uint64_t a1, struct s_141112250_1 *a2, struct s_141112250_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v9, v12, v13;
    void *v2, *v5, *v10, *v14, *v16;
    uint64_t v4, v6, v7, v11, v15;
    struct s_141112250_32 *v8;

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144fd55e0(v1) == 0) {
        return 0;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    v4 = sub_144f3aef0(v3);
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 1232);
    if (((uint64_t)(sub_14525b1e0(v5, 116))) != (uint64_t)a3) {
        return 0;
    }
    if (a4 == 0) {
        if (a2 == NULL) {
            return 0;
        }
    } else {
        v6 = sub_14068e100(v5, 116);
        if (((a2 == NULL) | ((uint32_t)sub_144dc06c0((uint32_t)v6) >= a4)) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e52860(v1) == 0) {
            if ((uint8_t)sub_144e725b0(v1) != 0) {
                return 0;
            }
        } else if ((uint8_t)sub_144efb010(v3) != 0) {
            v7 = sub_140082c90(((struct s_1400016d0_33 *)(v2)), 16, a3);
            if ((uint32_t)sub_144dc06c0((uint32_t)v7) > a4) {
                return 0;
            }
        }
    }
    v8 = (struct s_141112250_32 *)sub_140081d50(a2->f0x7d0_32, ((void *)(a2->f0x7d8_64)), a3);
    if (v8 != NULL) {
        v9 = v8->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)v8->f0x8_64;
            v11 = 0;
            do {
                if ((*(uint8_t *)(((char *)(v10)) + v11 + 225) & 0x20) == 0) {
                    return 0;
                }
                v11 = v11 + 384;
            } while (((uint64_t)v9 << 7) + ((uint64_t)v9 << 8) != v11);
        }
    }
    v12 = a2->f0x34_32;
    v13 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (v12 == 0) {
        return v13;
    }
    v14 = (void *)a2->f0x38_64;
    v15 = 0;
    do {
        v16 = ((char *)(v14)) + v15;
        if (((uint64_t)(sub_144f3a220(*(uint32_u *)(((char *)(v16)) + 256)))) == (uint64_t)a3 && (*(uint8_t *)(((char *)(v16)) + 225) & 0x20) == 0) {
            return 0;
        }
        v15 = v15 + 384;
    } while (((uint64_t)v12 << 7) + ((uint64_t)v12 << 8) != v15);
    return v13;
}

void sub_1411123e0(struct class_1465007f0 *a1, struct s_1411123e0_1 *a2)
{
    uint32_t v1, v3, v4, v9, v14, v16, v17, v18, v24, v26, v28, v29, v30, v32;
    struct s_14099e590_0 *v2;
    struct s_1411123e0_32 *v5;
    uint8_t v6;
    uint16_t v7;
    struct s_1411123e0_34 *v8, *v11;
    uint64_t v10, v12, v22, v31, v34, v37, v38;
    void *v13, *v15, *v23, *v33, *v35, *v36, *v39;
    struct s_1411123e0_35 *v19, *v20;
    struct s_1411123e0_36 *v21;
    struct s_1450cb0e0_0 *v25;
    struct s_1411123e0_33 *v27;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14099e590_0 *)sub_14100fa50(v1);
    if (v2 != NULL) {
        v3 = v1;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20039, 1, 1, 1, 1, 5);
        v4 = a2->f0x9c_32;
        v2 = (struct s_14099e590_0 *)sub_14100fa50(v4);
        if (v2 == NULL) {
            return;
        }
        v3 = v4;
    }
    v5 = (struct s_1411123e0_32 *)sub_144ef6110(v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (sub_144f81f90(v5->f0x128_32) == 0) {
            v6 = 0;
        } else {
            v7 = *(uint16_u *)&g_14ab76988;
            if (v7 == 0) {
                v6 = 0;
            } else {
                v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab76980));
                v9 = a1->f0x10_32;
                v10 = v7;
                v11 = v8;
                do {
                    v12 = v10 >> 1;
                    v13 = ((char *)((void *)v11)) + (v12 << 4);
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= v9 ? v12 : ~v12 + v10;
                    v11 = (struct s_1411123e0_34 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v11 == (uint64_t)v8 + ((uint32_t)v7 << 4)) {
                    v6 = 0;
                } else if (v11->f0x0_32 != v9) {
                    v6 = 0;
                } else {
                    v15 = (void *)v11->f0x8_64;
                    if (v15 == NULL) {
                        v6 = 0;
                    } else {
                        v16 = v5->f0x158_32;
                        if ((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v16 >> 5) << 2) + 528) >> (v16 & 0x1f)) & 1) {
                            sub_140019da0(*(uint32_u *)(((char *)(v15)) + 676), local_48);
                            v17 = *(uint32_u *)local_48;
                            if (v17 == 0) {
                                v6 = 1;
                            } else {
                                v18 = a2->f0x9c_32;
                                v19 = (struct s_1411123e0_35 *)sub_140c7ff90(v18);
                                if (v19 == NULL) {
                                    if (__builtin_expect(!!((uint8_t)sub_145002d10(v18) != 0), 0)) {
                                        v20 = NULL;
                                        sub_1417eb120(v20, v17);
                                        v6 = 1;
                                    } else {
                                        v21 = (struct s_1411123e0_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 53, 0, 1, 5);
                                        if (v21 == NULL) {
                                            v6 = 1;
                                        } else {
                                            v22 = v21->f0x70_64;
                                            v23 = (void *)(((uint64_t)v21 + 31) & 0xfffffffffffffff0);
                                            if (v22 != 0) {
                                                ((fn_t)v22)(v23);
                                            }
                                            if (v23 != NULL) {
                                                *(uint32_u *)v23 = v17;
                                                *(ptr_u *)(((char *)(v23)) + 8) = a2;
                                            }
                                            v21->f0x60_64 = (uint64_t)sub_1430275a0;
                                            v21->f0x68_64 = (uint64_t)sub_1408d04c0;
                                            v21->f0x70_64 = (uint64_t)sub_140004380;
                                            v6 = 1;
                                        }
                                    }
                                } else {
                                    v24 = v19->f0x14_32;
                                    sub_140019da0(v24, &local_3c);
                                    if (local_3c != 0) {
                                        sub_140019da0(v24, &local_40);
                                        if (local_40 == v17) {
                                            v6 = 1;
                                            goto L_b4;
                                        }
                                    }
                                    sub_1417eb120(v19, v17);
                                    v6 = 1;
                                }
                            }
                        } else {
                            v6 = 0;
                        }
                    }
                }
            }
        }
    } else {
        v6 = 0;
    }
L_b4:
    sub_14099e590(v2, a1);
    sub_141112940(v2, v6);
    sub_141112770(((struct s_141112770_0 *)(v2)));
    *(ptr_u *)local_48 = a2;
    sub_1450caf90(a2, local_48);
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (v25 == NULL) {
        v26 = 0x1ffff;
    } else {
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v28 = (uint32_t)(((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        sub_1450cb0e0(v25, local_48);
    }
    v29 = a1->f0x164_32;
    if (v29 == a1->f0x160_32) {
        v30 = (v29 > 1 ? v29 >> 1 : 1) + v29;
        v31 = sub_144d9c140(4, (uint64_t)v30 << 3);
        v32 = a1->f0x164_32;
        if (v32 != 0) {
            v33 = (void *)a1->f0x168_64;
            v34 = 0;
            do {
                v35 = (void *)(v31 + v34);
                if (v35 != NULL) {
                    v36 = ((char *)(v33)) + v34;
                    *(uint32_u *)v35 = *(uint32_u *)v36;
                    *(uint8_t *)(((char *)(v35)) + 4) = *(uint8_t *)(((char *)(v36)) + 4);
                }
                v34 = v34 + 8;
            } while ((uint64_t)v32 << 3 != v34);
        }
        v37 = a1->f0x168_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        a1->f0x168_64 = v31;
        a1->f0x160_32 = v30;
        v38 = a1->f0x164_32;
    } else {
        v38 = v29;
        v31 = a1->f0x168_64;
    }
    a1->f0x164_32 = v38 + 1;
    if (__builtin_expect(!!(v31 == 0), 1)) {
        return;
    }
    v39 = (void *)(v31 + ((uint64_t)(uint32_t)v38 << 3));
    *(uint32_u *)v39 = v26;
    *(uint8_t *)(((char *)(v39)) + 4) = v6;
    return;
}

void sub_141112770(struct s_141112770_0 *a1)
{
    uint64_t v1;
    struct s_141112770_32 *v2;
    uint32_t v3;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    sub_1411127f0(((struct class_1463035f0 *)(a1)), *(uint32_u *)v1);
    v2 = (struct s_141112770_32 *)sub_1412b3d10(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 2) == 0) {
            v2->f0x10_32 = v3 | 2;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 1);
            }
        }
    }
    a1->f0x94_8 = 1;
    a1->f0x88_32 = a1->f0x84_32;
    return;
}

void sub_1411127f0(struct s_141112850_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_c;

    sub_141112850(a1, &local_c, a2);
    v1 = (void *)sub_144fdf400(a2);
    if (v1 != NULL) {
        v2 = sub_1403e34d0(((char *)(v1)) + 0x6860, 10);
        v3 = local_c;
        if (__builtin_expect(!!((uint32_t)v2 != v3), 0)) {
            sub_1411128f0(v1, v3, 10); return;
        }
    }
    return;
}

uint64_t sub_141112850(struct s_141112850_0 *a1, void *a2, uint32_t a3)
{
    struct s_141112850_32 *rax;
    struct s_141112850_33 *v1;

    if (a1->f0x148_8 == 1) {
        *(uint32_u *)a2 = 0;
        return   (uint64_t)rax;
    }
    rax = (struct s_141112850_32 *)sub_1408e7d50(a1->f0x20_32);
    if (rax != NULL && (rax->f0x1bc_8 & 1) != 0) {
        *(uint32_u *)a2 = 0;
        return   (uint64_t)rax;
    }
    v1 = (struct s_141112850_33 *)sub_144ef6110(a3);
    if (v1 != NULL && v1->f0x158_32 != 0) {
        rax = (struct s_141112850_32 *)sub_144ef6100(v1);
        if ((*(uint8_t *)(((char *)((void *)rax)) + 9) & 1) == 0) {
            *(uint32_u *)a2 = 0;
            return   (uint64_t)rax;
        }
    }
    rax = (struct s_141112850_32 *)sub_144fdf400(a3);
    if (rax != NULL) {
        if (a1->f0xd0_32 == 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143029ce0)(a2)));
        }
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143029cf0)(a2)));
    }
    *(uint32_u *)a2 = 0;
    return   (uint64_t)rax;
}

void sub_1411128f0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_141112930(((char *)(a1)) + 0x6860, a2, a3);
    sub_1403ac7f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1088))), a1); return;
}

int32_t sub_141112930(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a3 << 2) + 104) = a2;
    return a3;
}

void sub_141112940(struct s_141112940_0 *a1, uint64_t a2)
{
    uint8_t v1, v5;
    uint64_t v2, v8;
    void *v3, *v6;
    bool v4;
    struct s_141112940_32 *v7;

    v1 = a1->f0x148_8;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(((v1 ^ 1) | (uint8_t)a2) == 0), 0)) {
        a1->f0x94_8 = 1;
        a1->f0x88_32 = a1->f0x84_32;
    }
    v3 = (void *)(v2 & 0xfffffffffffffff0);
    v4 = v1 != (uint8_t)a2;
    if (v4) {
        a1->f0x148_8 = a2;
        v5 = a2;
    } else {
        v5 = v1;
    }
    v6 = ((char *)(v3)) + 156;
    v7 = (struct s_141112940_32 *)sub_144dd79f0(*(uint32_u *)v6);
    if (v7 != NULL) {
        v7->f0x15ec_32 = (v7->f0x15ec_32 & 0xfffffffd) + ((uint64_t)v5 << 1);
    }
    v8 = sub_14099e5d0(a1->f0x20_32);
    if (v8 != 0) {
        sub_141112a10(v8, v3, v5);
    }
    if (v4) {
        sub_1411127f0(a1, *(uint32_u *)v6); return;
    }
    return;
}

void sub_141112a10(uint64_t a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1454f8030(((void *)(a1)), a2);
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = *(uint64_u *)(((char *)(sub_141111d50(((void *)(a1))))) + 8) + ((uint64_t)v1 << 3) + 4;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xfe) | a3;
    }
    return;
}

int32_t sub_141112a50(struct class_1465007f0 *a1, struct s_141112a50_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5;
    struct s_141112a50_32 *v3;
    void *v6;
    struct s_141112a50_33 *v7;
    uint128_t v8, v9, v10;
    uint8_t local_48[32];
    uint128_t local_28;

    v1 = a2->f0x0_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_141112220(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32))) == 0), 1)) {
        return v2;
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_28 = *(uint128_t *)(v7->f0x0_64 + (a2->f0x0_32 & 0x1ffff) * v7->f0x8_32 + 112);
    sub_144dc3790(&local_28, local_48);
    if ((uint8_t)sub_141111f90(a1, local_48) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14573c780(((void *)(a1->f0x18_64)), ((uint64_t)(local_48)))   == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(int32_u *)(((char *)(sub_141111d50(a1))) + 4) >= 1 && a2->f0x18_8 == 1), 0)) {
        v8 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)&local_48[16]);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 625.0f)) {
            return 0;
        }
    }
    return ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
}

void sub_141112b60(uint32_t a1)
{
    void *v1, *v6, *v7, *v12;
    int8_t v2;
    uint16_t v3, v17;
    bool v4;
    uint64_t v5, v8, v9, v10, v11, v19, v21;
    uint32_t v13, v14;
    int32_t v15, v16, v18, v20, v22;

    v1 = (void *)sub_14099e5e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)&g_149df7ab8;
    v3 = *(uint16_u *)&g_149df7ac8;
    v4 = v2 == 0;
    if (__builtin_expect(!!(v4), 0)) {
        if (v3 == 0) {
            v5 = *(uint64_u *)*(uint64_u *)v1;
            ((fn_t)v5)(v1, 1, v5, v2); return;
        }
        v6 = *(ptr_u *)&g_149df7ac0;
        v7 = v6;
        v8 = 0;
        while (*(uint32_u *)v7 != a1) {
            v8 = v8 + 1;
            if (v3 == v8) {
                v5 = *(uint64_u *)*(uint64_u *)v1;
                ((fn_t)v5)(v1, 1, v5, v2); return;
            }
            v7 = ((char *)(v7)) + 16;
        }
    } else {
        if (v3 == 0) {
            v5 = *(uint64_u *)*(uint64_u *)v1;
            ((fn_t)v5)(v1, 1, v5, v2); return;
        }
        v6 = *(ptr_u *)&g_149df7ac0;
        v9 = v3;
        v10 = (uint64_t)v6;
        do {
            v11 = v9 >> 1;
            v12 = (void *)(v10 + (v11 << 4));
            v13 = *(uint32_u *)v12;
            v9 = v13 >= a1 ? v11 : ~v11 + v9;
            v10 = v13 < a1 ? (uint64_t)v12 + 16 : v10;
        } while ((int64_t)v9 > 0);
        if (v10 == ((uint32_t)v3 << 4) + (uint64_t)v6 || *(uint32_u *)v10 != a1) {
            v5 = *(uint64_u *)*(uint64_u *)v1;
            ((fn_t)v5)(v1, 1, v5, v2); return;
        }
        v8 = (v10 - (uint64_t)v6) >> 4;
    }
    if ((int32_t)v8 < 0) {
        v5 = *(uint64_u *)*(uint64_u *)v1;
        ((fn_t)v5)(v1, 1, v5, v2); return;
    }
    if (v4) {
        v14 = (uint32_t)v3 - 1;
        *(uint16_u *)&g_149df7ac8 = v14;
        *(uint128_u *)(((char *)(v6)) + (((uint32_t)v8 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v6)) + ((v14 & 0xffff) << 4));
        v5 = *(uint64_u *)*(uint64_u *)v1;
        ((fn_t)v5)(v1, 1, v5, v2); return;
    }
    v15 = (uint16_t)v8;
    v16 = (uint32_t)v3 - 1;
    if (v16 <= v15) {
        v17 = v16;
    } else {
        v18 = (uint16_t)v8;
        v19 = (uint64_t)(uint32_t)(v15 << 4) + 16;
        do {
            v20 = v18 + 1;
            v21 = *(uint64_u *)&g_149df7ac0 + v19;
            *(uint128_u *)(v21 - 16) = *(uint128_u *)v21;
            v22 = (uint32_t)*(uint16_u *)&g_149df7ac8 - 1;
            v18 = v20;
            v19 = v19 + 16;
        } while (v22 > v18);
        v17 = v22;
    }
    *(uint16_u *)&g_149df7ac8 = v17;
    v5 = *(uint64_u *)*(uint64_u *)v1;
    ((fn_t)v5)(v1, 1, v5, v2); return;
}
