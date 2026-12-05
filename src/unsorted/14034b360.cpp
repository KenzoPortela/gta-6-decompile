#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14034b360.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/1422ad380.h"
#include "unsorted/1422ad5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145202650.h"
#include "unsorted/145507240.h"
#include "unsorted/145ea8740.h"
#include "unsorted/145ea8790.h"

int32_t sub_14034b360(uint64_t a1, uint32_t a2, uint32_t a3, struct s_14034b360_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145ea8740_0 *v1;
    uint64_t v2, v9, v30, v36, v40, v43;
    struct s_14034b360_32 *v3;
    uint32_t v4, v13, v17, v19, v20, v31, v33, v44, v46;
    struct s_1422ad380_3 *v5;
    int32_t v6, v41;
    uint128_t v7, v8, v10, v15, v16, v22, v32, v42, v45;
    uint16_t v11, v21, v26, v27, v35, v47;
    void *v12, *v14, *v28, *v29, *v37, *v38, *v39;
    struct s_1422ad380_3 *v18;
    struct s_14034b360_34 *v23, *v24;
    struct s_14034b360_35 *v25;
    struct s_14034b360_33 *v34;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[12];
    uint64_t local_b0;
    uint8_t local_a8[20];

    v1 = (struct s_145ea8740_0 *)a6;
    v2 = a5;
    v3 = (struct s_14034b360_32 *)sub_14034b7c0(a2, a3);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (v3->f0x10_16 < 20) {
            v5 = (struct s_1422ad380_3 *)sub_145ea8740(v1);
            *(uint8_t *)v2 = 0;
            return sub_1422ad380(__noarg, a2, a3, v5);
        }
        local_c8 = a2;
        local_c4 = a3;
        local_d8 = (uint64_t)v1;
        local_d0 = v2;
        ((struct class_146324a90 *)((struct class_146324a90 *)local_a8))->ctor();
        v6 = a4->f0x40_32;
        if (v6 == 0) {
            v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v9 = 0;
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v10 = *(uint128_t *)(((char *)((void *)a4)) + v9);
                v11 = *(uint16_u *)&local_a8[16];
                v12 = *(ptr_u *)&local_a8[8];
                if (v11 == *(uint16_u *)&local_a8[18]) {
                    v13 = (uint64_t)v11 + 16;
                    v14 = (void *)sub_144d9c140(16, v13 << 4);
                    if (v11 != 0) {
                        memcpy(v14, v12, (uint32_t)v11 << 4);
                    }
                    if (v12 != NULL) {
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    *(uint16_u *)&local_a8[18] = v13;
                    *(ptr_u *)&local_a8[8] = v14;
                    v2 = *(uint16_u *)&local_a8[16];
                    v12 = v14;
                } else {
                    v2 = v11;
                }
                v8 = v_fmin_x86_32x4(v8, v10);
                v7 = v_fmax_x86_32x4(v7, v10);
                v9 = v9 + 16;
                *(uint16_u *)&local_a8[16] = v2 + 1;
                *(uint128_t *)(((char *)(v12)) + ((uint32_t)(uint16_t)v2 << 4)) = v10;
            } while ((uint64_t)((int64_t)v6 << 4) != v9);
        }
        v15 = v_fsub32x4(v7, v8);
        *(uint64_u *)local_c0 = 0;
        *(uint32_u *)&local_c0[8] = 0;
        v16 = v_fmuladd32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000), v8);
        v17 = (uint32_t)sub_145202650(v3, ((struct class_146324a90 *)(local_a8)), ((uint64_t)(local_c0)));
        if (v17 != 3) {
            if (v17 != 0) {
                if (v17 != 1) {
                    v18 = (struct s_1422ad380_3 *)sub_145ea8740(((struct s_140123730_33 *)(local_d8)));
                    v19 = local_c8;
                    v20 = local_c4;
                    *(uint8_t *)local_d0 = 0;
                    v4 = (uint32_t)sub_1422ad380(__noarg, v19, v20, v18);
                } else {
                    v21 = *(uint16_u *)&local_c0[8];
                    if (v21 == 0) {
                        *(uint8_t *)local_d0 = 1;
                        v4 = (v2 & 0xffffffffffffff00) | 1;
                    } else {
                        v22 = rcpps(v15);
                        v23 = ((struct s_140040120_33 *)(*(ptr_u *)local_c0));
                        v24 = v23;
                        do {
                            v25 = (struct s_14034b360_35 *)sub_145ea8740(((struct s_140123730_33 *)(local_d8)));
                            v26 = v24->f0x8_16;
                            if (v25->f0xa_16 >= v26) {
                                v27 = v26;
                            } else {
                                sub_145ea8790(v25, v26, v25->f0x8_16);
                                v27 = v24->f0x8_16;
                            }
                            if (v27 == 0) goto continue_b37;
                            v28 = (void *)v24->f0x0_64;
                            v29 = (void *)v25->f0x0_64;
                            v30 = 0;
                            v31 = v25->f0x8_16;
                            do {
                                v32 = *(uint128_t *)(((char *)(v28)) + v30);
                                v33 = v31 + 1;
                                v30 = v30 + 16;
                                v25->f0x8_16 = v33;
                                *(uint64_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v31 << 3)) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, v15 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v_fsub32x4(v32, v16));
                                v31 = v33;
                            } while ((uint32_t)v27 << 4 != v30);
                        continue_b37:
                            v24 = ((struct s_140040120_33 *)(((char *)((void *)v24)) + 16));
                        } while ((uint64_t)v24 != ((uint32_t)v21 << 4) + (uint64_t)v23);
                        *(uint8_t *)local_d0 = 1;
                        v4 = (v2 & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                v4 = 0;
            }
        } else {
            v34 = (struct s_14034b360_33 *)local_d8;
            v35 = v34->f0x8_16;
            if (v35 != v34->f0xa_16) {
                v36 = v35;
            } else {
                sub_14034b870(v34, (uint64_t)v35 + 16, v35);
                v36 = v34->f0x8_16;
            }
            v37 = (void *)v34->f0x0_64;
            v34->f0x8_16 = v36 + 1;
            v38 = ((char *)(v37)) + ((uint32_t)(uint16_t)v36 << 4);
            *(uint64_u *)v38 = 0;
            v39 = ((char *)(v38)) + 8;
            *(uint32_u *)v39 = 0;
            sub_144fc9930(&local_b0, 0);
            v40 = sub_144d9c140(4, 32);
            sub_144fd9d80(local_b0);
            sub_144fc9930(&local_b0, 0);
            sub_144fd9d80(local_b0);
            *(uint16_u *)(((char *)(v38)) + 10) = 4;
            *(uint64_u *)v38 = v40;
            v41 = a4->f0x40_32;
            if (v41 == 0) {
                *(uint8_t *)local_d0 = 1;
                v4 = (v40 & 0xffffffffffffff00) | 1;
            } else {
                v42 = rcpps(v15);
                v43 = 0;
                v44 = *(uint16_u *)v39;
                do {
                    v45 = *(uint128_t *)(((char *)((void *)a4)) + v43);
                    v46 = v44 + 1;
                    v43 = v43 + 16;
                    *(uint16_u *)v39 = v46;
                    *(uint64_u *)(v40 + ((uint64_t)(uint16_t)v44 << 3)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v_fsub32x4(v45, v16));
                    v44 = v46;
                } while ((uint64_t)((int64_t)v41 << 4) != v43);
                *(uint8_t *)local_d0 = 1;
                v4 = (v40 & 0xffffffffffffff00) | 1;
            }
        }
        v47 = *(uint16_u *)&local_c0[10];
        if (v47 != 0) {
            sub_1422ad5e0(((void *)(*(uint64_u *)local_c0)), v47);
        }
        ((struct class_146324a90 *)((struct class_146324a90 *)local_a8))->dtor();
    }
    return v4;
}

struct class_146324a90 *class_146324a90::ctor()
{
    this->vt = ((struct class_146324a90_vtbl *)((void *)&g_146324a90));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0x40a0000000000000;
    return this;
}

void *sub_14034b7c0(uint32_t a1, uint32_t a2)
{
    struct s_14034b7c0_32 *v1;
    struct s_14034b7c0_33 *v2, *v7;
    uint32_t v3;
    void *v4, *v5, *v6, *v9;
    uint64_t v8;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14034b7c0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14034b7c0_33 *)v1->f0x18_64;
    VCALL(v2, 1)(v2, &local_20);
    v3 = local_20;
    if (v3 == 0xd4084271) {
        v4 = ((char *)((void *)v1)) + 24;
        v5 = *(ptr_u *)v4;
        v6 = (uint8_t)VCALL(v5, 0)(v5, 0xd4084271)   != 0 ? v5 : NULL;
        return v6;
    }
    if (v3 != 0x5b7e886d) {
        return NULL;
    }
    v7 = (struct s_14034b7c0_33 *)v1->f0x18_64;
    if ((uint8_t)VCALL(v7, 0)(v7, 0x5b7e886d)   == 0) {
        return NULL;
    }
    if (v7->f0x10_16 > a2) {
        v8 = (uint64_t)a2 << 3;
        v9 = *(ptr_u *)(v7->f0x8_64 + v8);
        VCALL(v9, 1)(v9, &local_1c);
        local_20 = local_1c;
        v4 = (void *)(v8 + v7->f0x8_64);
        v5 = *(ptr_u *)v4;
        v6 = (uint8_t)VCALL(v5, 0)(v5, 0xd4084271)   != 0 ? v5 : NULL;
        return v6;
    }
    return NULL;
}

void sub_14034b870(struct s_14034b870_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v8, *v14;
    uint64_t v2, v3, v4, v5, v9, v11, v13;
    struct s_14034b870_32 *v10;
    uint16_t v12;
    uint64_t local_40;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    sub_144fc9930(&local_40, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_40);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v1)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = ((char *)(v7)) + 8;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
            if (v4 << 4 == v5) break;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 4;
        v10 = (struct s_14034b870_32 *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                v10->f0x8_32 = 0;
            }
            v10 = ((struct s_14001b020_1 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = 0;
        for (;;) {
            v14 = ((char *)(v1)) + v13;
            if (*(uint16_u *)(((char *)(v14)) + 10) != 0) {
                sub_145507240(((void *)(*(uint64_u *)v14)));
            }
            v13 = v13 + 16;
            if ((uint32_t)v12 << 4 == v13) break;
        }
    }
    sub_144fc9930(&local_40, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_40);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
