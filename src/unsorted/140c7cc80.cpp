#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140070440.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140283c10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140462760.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140828960.h"
#include "unsorted/140c348e0.h"
#include "unsorted/14100f5a0.h"
#include "unsorted/141147e20.h"
#include "unsorted/141230c20.h"
#include "unsorted/1414ec640.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/141b73c90.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451b7e20.h"
#include "unsorted/145571a40.h"

uint64_t sub_140c7cc80(struct s_140c7cc90_0 *a1, struct s_140c7cc90_1 *a2, struct s_1403823f0_1 *a3, struct s_140c7cc90_3 *a4, uint64_t a5)
{
    return sub_140c7cc90(a1, a2, a3, a4, a5);
}

uint64_t sub_140c7cc90(struct s_140c7cc90_0 *a1, struct s_140c7cc90_1 *a2, struct s_1403823f0_1 *a3, struct s_140c7cc90_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_145571a40_0 *v2;
    struct s_14100f5a0_0 *v3;
    struct s_140c7cc90_32 *v4;
    void *v5, *v9, *v17, *v19, *v24, *v26, *v32, *v34, *v36, *v45;
    struct s_140c7cc90_33 *v6, *v10;
    uint32_t v7, v8, v11, v12, v13, v23, v25, v31, v33, v37, v39, v41, v42, v43, v44;
    struct s_140c7cc90_34 *v14;
    struct s_140c7cc90_35 *v15, *v16;
    uint16_t v18, v27;
    uint64_t v20, v28, v35, v38;
    struct s_140c7cc90_38 *v21;
    struct s_140c7cc90_39 *v22;
    struct s_140c7cc90_36 *v29;
    struct s_140c7cc90_37 *v30;
    struct s_140c7cc90_40 *v40;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint64_t local_f8;
    uint8_t local_e8[145];

    v1 = a5;
    if (v1 != 0) {
        v2 = ((struct s_145571a40_0 *)(*(ptr_u *)&g_147f0a490));
        if (v2 != NULL) {
            sub_145571a40(v2, a1);
        }
    }
    v3 = (struct s_14100f5a0_0 *)sub_1451b7e20(a2->f0x9c_32);
    if (v3 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 7, 1, 1, 1, 1, 5);
        v3 = (struct s_14100f5a0_0 *)sub_1451b7e20(a2->f0x9c_32);
    }
    if (((v1 ^ 1) | (v3 == NULL)) == 0) {
        sub_14100f5a0(v3, a1);
    }
    if (a2->f0x30_8 == 3) {
        v4 = (struct s_140c7cc90_32 *)sub_141231040(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x30_64;
            v6 = (struct s_140c7cc90_33 *)v4->f0x38_64;
            if (v6 == NULL) {
                if (v5 != NULL) {
                    sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)v4)) + 48)), v5 != a1);
                }
            } else {
                v6->f0x8_32 = v6->f0x8_32 + 1;
                v7 = v6->f0x8_32;
                v6->f0x8_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 1)(v6);
                    v8 = v6->f0xc_32;
                    v6->f0xc_32 = v8 - 1;
                    if (v8 == 1) {
                        VCALL(v6, 2)(v6);
                    }
                }
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    v9 = (void *)v4->f0x30_64;
                    v10 = (struct s_140c7cc90_33 *)v4->f0x38_64;
                    if (v10 == NULL) {
                        sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)v4)) + 48)), v9 != a1);
                    } else {
                        v10->f0x8_32 = v10->f0x8_32 + 1;
                        sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)v4)) + 48)), v9 != a1);
                        v11 = v10->f0x8_32;
                        v10->f0x8_32 = v11 - 1;
                        if (v11 == 1) {
                            VCALL(v10, 1)(v10);
                            v12 = v10->f0xc_32;
                            v10->f0xc_32 = v12 - 1;
                            if (v12 == 1) {
                                VCALL(v10, 2)(v10);
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x7d4_32 = a4->f0x10_32;
    a1->f0x7cc_64 = a4->f0x8_64;
    a1->f0x130_32 = 1;
    sub_141148330(a1, a2);
    *(uint32_u *)&local_108[8] = a1->f0x7d4_32;
    *(uint64_u *)local_108 = a1->f0x7cc_64;
    sub_1430d0a50(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), a2, ((struct s_140642130_1 *)(local_108)));
    sub_140c348e0(a1, ((void *)(a4->f0x0_64)));
    sub_1403813a0(a1, a3);
    v13 = a1->f0x7cc_32;
    v14 = (struct s_140c7cc90_34 *)a1->f0x780_64;
    v14->f0x5c_32 = (uint32_t)sub_1416da220(v13);
    a1->f0x7d8_32 = a4->f0x18_32;
    a1->f0x7fc_8 = a1->f0x7fc_8 | 1;
    if (__builtin_expect(!!((int16_t)v13 >= 0), 1)) {
        v15 = (struct s_140c7cc90_35 *)sub_144d9c160(216);
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v16 = (struct s_140c7cc90_35 *)a1->f0x798_64;
            a1->f0x798_64 = 0;
            v17 = ((char *)((void *)a1)) + 1944;
        } else {
            *(v256_u *)(((char *)((void *)v15)) + 184) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v15)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)&v15->f0x80_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v15)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v15)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v15)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            sub_140817870(v15);
            sub_140817870(((struct s_140813400_34 *)(((char *)((void *)v15)) + 56)));
            v15->f0x70_64 = 0;
            v15->f0x78_32 = 0;
            v15->f0x80_32 = 0;
            v15->f0xc8_32 = 8;
            sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)v15)) + 136)));
            v16 = (struct s_140c7cc90_35 *)a1->f0x798_64;
            if (v16 == v15) {
                v15->f0xc8_32 = 0;
                v18 = v15->f0x7a_16;
                if (v18 == 0) {
                    v17 = ((char *)((void *)a1)) + 1944;
                    sub_144d9c130(((uint64_t)(v15)));
                    v15 = ((struct s_140813400_34 *)(*(ptr_u *)v17));
                    goto L_b48;
                }
                v19 = (void *)v15->f0x70_64;
                v20 = 0;
                do {
                    v21 = ((struct s_140c7cc90_38 *)(*(ptr_u *)(((char *)(v19)) + v20 + 88)));
                    if (v21 == NULL) goto continue_b38;
                    v22 = (struct s_140c7cc90_39 *)v21->f0x18_64;
                    v23 = v21->f0x10_32;
                    v21->f0x10_32 = v23 - 1;
                    if (v23 == 1) {
                        v24 = (void *)v21->f0x0_64;
                        local_118 = (uint64_t)v19;
                        local_110 = (uint64_t)v22;
                        VTCALL(v24, 0)(v21, 1);
                        v22 = (struct s_140c7cc90_39 *)local_110;
                        v19 = (void *)local_118;
                    }
                    if (v22 == NULL) goto continue_b38;
                    v25 = v22->f0x10_32;
                    v22->f0x10_32 = v25 - 1;
                    if (v25 == 1) {
                        v26 = (void *)v22->f0x0_64;
                        local_118 = (uint64_t)v19;
                        VTCALL(v26, 0)(v22, 1);
                        v19 = (void *)local_118;
                    }
                continue_b38:
                    v20 = v20 + 96;
                } while ((uint64_t)((uint32_t)v18 << 5) * 3 != v20);
                v16 = v15;
                v17 = ((char *)((void *)a1)) + 1944;
                goto L_b45;
            }
            a1->f0x798_64 = (uint64_t)v15;
            if (v16 == NULL) {
                v17 = ((char *)((void *)a1)) + 1944;
                goto L_b48;
            }
            v17 = ((char *)((void *)a1)) + 1944;
        }
        v16->f0xc8_32 = 0;
        v27 = v16->f0x7a_16;
        if (v27 == 0) {
            sub_144d9c130(((uint64_t)(v16)));
            v15 = ((struct s_140813400_34 *)(*(ptr_u *)v17));
            goto L_b48;
        }
        v19 = (void *)v16->f0x70_64;
        v28 = 0;
        do {
            v29 = ((struct s_140c7cc90_36 *)(*(ptr_u *)(((char *)(v19)) + v28 + 88)));
            if (v29 == NULL) goto continue_b27;
            v30 = (struct s_140c7cc90_37 *)v29->f0x18_64;
            v31 = v29->f0x10_32;
            v29->f0x10_32 = v31 - 1;
            if (v31 == 1) {
                v32 = (void *)v29->f0x0_64;
                local_118 = (uint64_t)v19;
                local_110 = (uint64_t)v30;
                VTCALL(v32, 0)(v29, 1);
                v30 = (struct s_140c7cc90_37 *)local_110;
                v19 = (void *)local_118;
            }
            if (v30 == NULL) goto continue_b27;
            v33 = v30->f0x10_32;
            v30->f0x10_32 = v33 - 1;
            if (v33 == 1) {
                v34 = (void *)v30->f0x0_64;
                local_118 = (uint64_t)v19;
                VTCALL(v34, 0)(v30, 1);
                v19 = (void *)local_118;
            }
        continue_b27:
            v28 = v28 + 96;
        } while ((uint64_t)((uint32_t)v27 << 5) * 3 != v28);
    L_b45:
        if (v19 == NULL) {
            sub_144d9c130(((uint64_t)(v16)));
            v15 = ((struct s_140813400_34 *)(*(ptr_u *)v17));
        } else {
            sub_144d9c130(((uint64_t)(v19)));
            sub_144d9c130(((uint64_t)(v16)));
            v15 = ((struct s_140813400_34 *)(*(ptr_u *)v17));
        }
    L_b48:
        v35 = sub_1416da220(a1->f0x7cc_32);
        ((struct class_1461ba660 *)((struct class_1461ba660 *)&v15->f0x70_64))->vf9((uint32_t)v35);
        v36 = (void *)a4->f0x0_64;
        VCALL(v36, 3)(v36, *(uint64_u *)v17 + 112);
    }
    v37 = a1->f0x7d4_32;
    if ((int8_t)v37 < 0) {
        v38 = v37;
    } else {
        v14->f0x50_8 = v14->f0x50_8 | 8;
        v38 = a1->f0x7d4_32;
    }
    if ((int16_t)v38 > -1) {
        return v38;
    }
    v39 = a1->f0x18_32;
    v38 = (uint64_t)v39 & 0x1ffff;
    if (v38 == 0x1ffff) {
        return v38;
    }
    v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
    if (v40 == NULL) {
        return v38;
    }
    v41 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
    v42 = (v41 >> 17) & 0x3ff;
    if (v42 != v39 >> 22) {
        return v38;
    }
    v43 = v40->f0x30_32;
    v44 = v41 & v43;
    if (v44 != v43) {
        return v38;
    }
    v45 = (void *)v40->f0x0_64;
    if (v45 != NULL) {
        v38 = (uint32_t)v38 * v40->f0x8_32;
        if (*(uint8_t *)(((char *)(v45)) + v38 + 48) == 3 && a1->f0x780_64 != 0) {
            *(uint64_u *)local_e8 = 0x3ca3d70a3dcccccd;
            *(uint8_t *)&local_e8[8] = 0;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint16_u *)&local_e8[16] = 257;
            *(uint64_u *)&local_e8[20] = 0x100000141a00000;
            *(uint8_t *)&local_e8[28] = 0;
            *(uint64_u *)&local_e8[32] = 0x427000003f800000;
            *(uint32_u *)&local_e8[40] = 0x41700000;
            *(uint16_u *)&local_e8[44] = 0;
            *(uint64_u *)&local_e8[48] = 0x3dcccccd3f800000;
            *(uint32_u *)&local_e8[56] = 0x3e4ccccd;
            *(uint8_t *)&local_e8[60] = 0;
            *(uint32_u *)&local_e8[64] = 0x3e4ccccd;
            *(uint8_t *)&local_e8[68] = 1;
            *(uint64_u *)&local_e8[80] = 0x3f800000;
            *(uint64_u *)&local_e8[88] = 0;
            *(uint64_u *)&local_e8[96] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[104] = 0;
            *(uint64_u *)&local_e8[112] = 0;
            *(uint64_u *)&local_e8[120] = 0x3f800000;
            *(uint8_t *)&local_e8[144] = 0;
            *(uint128_t *)&local_e8[128] = 0;
            local_f8 = (uint64_t)&g_1466e1668;
            sub_141b73c90(((struct s_141b73c90_0 *)(local_e8)));
            VCALL(&local_f8, 1)(&local_f8, v45, v44, v42);
            v38 = sub_1430d0bf0(a1, &local_f8);
        }
    }
    return v38;
}
