#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407af4e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140198950.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1450865c0.h"
#include "unsorted/1453cf6b0.h"
#include "unsorted/145647140.h"

void *sub_1407af4e0(struct s_1407af4e0_0 *a1, struct s_1407afa80_0 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v6, v10, v11, v13, v19, v21, v22, v23, v25, v26, v27, v29, v36, v38, v41, v45,
        v47, v48, v49, v51;
    uint32_t v4, v7, v9, v12, v14, v17, v24, v28, v30, v32, v34, v39, v43;
    void *v5, *v18, *v35, *v40, *v42, *v44;
    float v8, v20, v37, v46, v50, v52;
    struct s_1407af4e0_34 *v15;
    int64_t v16, v33;
    struct s_1407af4e0_32 *v31;
    uint8_t local_e8[28];
    uint8_t local_b8[32];
    uint8_t local_94[12];
    uint8_t local_84[28];
    uint128_t local_68;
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
    local_58 = xmm7;
    local_68 = xmm6;
    if (a2 == NULL) {
        return NULL;
    }
    v1 = (int32_t)a1->f0x840_32;
    __chkstk();
    v2 = (uint64_t)local_e8 - (v1 << 4);
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0;
    sub_1407afa80(a2, local_e8);
    v3 = (uint64_t)(((int64_t)(int32_t)a1->f0x840_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = *(uint32_u *)&local_e8[8];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(ptr_u *)local_e8;
        *(ptr_u *)&local_b8[16] = a1;
        *(uint64_u *)&local_b8[24] = v1;
        *(uint64_u *)&local_94[4] = v2 - v3;
        *(uint64_u *)&local_84[12] = v4;
        *(ptr_u *)&local_84[20] = v5;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v6 = 0;
            v7 = 0;
            v8 = 0.0f;
            for (;;) {
                sub_144dd3330(*(uint32_u *)(v5 + (v6 << 3)), local_84);
                v9 = *(uint32_u *)local_84;
                v10 = sub_144dd3550(sub_144ddb100(2), v9, 21);
                if (v10 == 0) {
                    v11 = *(uint64_u *)&local_84[12];
                    v5 = *(ptr_u *)&local_84[20];
                } else {
                    v12 = a1->f0x840_32;
                    *(uint64_u *)&local_84[4] = v6;
                    if (v12 == 0) {
                        v6 = *(uint64_u *)&local_84[4];
                        v11 = *(uint64_u *)&local_84[12];
                        v5 = *(ptr_u *)&local_84[20];
                    } else {
                        v13 = 0;
                        v14 = 0;
                        do {
                            v15 = *(ptr_u *)((void *)a1 + (v13 << 3) + 64);
                            if ((*(uint32_u *)(v15->f0x360_64 + 1) & 0xc) == 4) goto continue_b41;
                            if (__builtin_expect(!!((uint8_t)sub_1407af9a0(v15->f0x380_64, v10) != 0), 0)) {
                                *(ptr_u *)(*(uint64_u *)&local_94[4] + ((uint64_t)v14 << 3)) = v15;
                                v14 = v14 + 1;
                            }
                        continue_b41:
                            a1 = *(ptr_u *)&local_b8[16];
                            v13 = v13 + 1;
                        } while (v13 < v12);
                        v6 = *(uint64_u *)&local_84[4];
                        if (v14 == 0) {
                            v11 = *(uint64_u *)&local_84[12];
                            v5 = *(ptr_u *)&local_84[20];
                        } else {
                            v16 = v14;
                            v17 = *(uint64_u *)&local_b8[24];
                            v18 = *(ptr_u *)&local_94[4];
                            v11 = *(uint64_u *)&local_84[12];
                            v5 = *(ptr_u *)&local_84[20];
                            v19 = 0;
                            do {
                                if (__builtin_expect(!!(v7 == v17), 1)) {
                                    v7 = v17;
                                } else {
                                    v20 = 1.0f / (float)v16 * *(float_u *)(v5 + (v6 << 3) + 4);
                                    v21 = v2 + ((uint64_t)v7 << 4);
                                    *(uint64_u *)v21 = *(uint64_u *)(v18 + (v19 << 3));
                                    *(float_u *)(v21 + 8) = v20;
                                    v7 = v7 + 1;
                                    v8 = v20 + v8;
                                }
                                v19 = v19 + 1;
                            } while ((uint64_t)v16 != v19);
                        }
                    }
                }
                v6 = v6 + 1;
                if (v6 == v11) break;
            }
        } else {
            v22 = 0;
            v7 = 0;
            v8 = 0.0f;
            for (;;) {
                v23 = *(uint32_u *)(v5 + (v22 << 3));
                *(uint64_u *)&local_84[4] = v22;
                sub_144dd3330(v23, local_84);
                v24 = *(uint32_u *)local_84;
                v25 = sub_144dd3550(sub_144ddb100(2), v24, 21);
                if (v25 == 0) {
                    v26 = *(uint64_u *)&local_84[4];
                    v27 = *(uint64_u *)&local_84[12];
                    v5 = *(ptr_u *)&local_84[20];
                } else {
                    v28 = a1->f0x840_32;
                    if (__builtin_expect(!!(v28 == 0), 1)) {
                        v26 = *(uint64_u *)&local_84[4];
                        v27 = *(uint64_u *)&local_84[12];
                        v5 = *(ptr_u *)&local_84[20];
                    } else {
                        v29 = 0;
                        v30 = 0;
                        do {
                            v31 = *(ptr_u *)((void *)a1 + (v29 << 3) + 64);
                            v32 = *(uint32_u *)(v31->f0x360_64 + 1);
                            if ((v32 & 0x30) == 16) goto continue_b26;
                            if ((v32 & 0xc) == 4) goto continue_b26;
                            if ((uint8_t)sub_1407af9a0(v31->f0x380_64, v25) != 0) {
                                *(ptr_u *)(*(uint64_u *)&local_94[4] + ((uint64_t)v30 << 3)) = v31;
                                v30 = v30 + 1;
                            }
                        continue_b26:
                            a1 = *(ptr_u *)&local_b8[16];
                            v29 = v29 + 1;
                        } while (v29 < v28);
                        if (__builtin_expect(!!(v30 == 0), 1)) {
                            v26 = *(uint64_u *)&local_84[4];
                            v27 = *(uint64_u *)&local_84[12];
                            v5 = *(ptr_u *)&local_84[20];
                        } else {
                            v33 = v30;
                            v34 = *(uint64_u *)&local_b8[24];
                            v35 = *(ptr_u *)&local_94[4];
                            v27 = *(uint64_u *)&local_84[12];
                            v5 = *(ptr_u *)&local_84[20];
                            v26 = *(uint64_u *)&local_84[4];
                            v36 = 0;
                            do {
                                if (v7 == v34) {
                                    v7 = v34;
                                } else {
                                    v37 = 1.0f / (float)v33 * *(float_u *)(v5 + (v26 << 3) + 4);
                                    v38 = v2 + ((uint64_t)v7 << 4);
                                    *(uint64_u *)v38 = *(uint64_u *)(v35 + (v36 << 3));
                                    *(float_u *)(v38 + 8) = v37;
                                    v7 = v7 + 1;
                                    v8 = v37 + v8;
                                }
                                v36 = v36 + 1;
                            } while ((uint64_t)v33 != v36);
                        }
                    }
                }
                v22 = v26 + 1;
                if (v22 == v27) break;
            }
        }
    } else {
        v7 = 0;
        v8 = 0.0f;
    }
    v39 = *(uint32_u *)&local_e8[24];
    if (v39 != 0) {
        v40 = *(ptr_u *)&local_e8[16];
        v41 = 0;
        do {
            v42 = v40 + (v41 << 3);
            sub_144dd3330(*(uint32_u *)v42, local_94);
            v43 = *(uint32_u *)local_94;
            *(uint128_t *)local_b8 = 0;
            if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v43, local_b8) == 0) goto continue_b10;
            if ((uint8_t)sub_1450865c0(local_b8) == 0) goto continue_b10;
            v44 = *(ptr_u *)local_b8;
            if ((uint8_t)sub_144dd33e0(v44, *(uint64_u *)&local_b8[8], 16, 2) == 0 || v44 == NULL) goto continue_b10;
            v45 = sub_1453cf6b0(a1, v44);
            if (v45 != 0) {
                v46 = *(float_u *)(v42 + 4);
                v47 = v2 + ((uint64_t)v7 << 4);
                *(uint64_u *)v47 = v45;
                *(float_u *)(v47 + 8) = v46;
                v7 = v7 + 1;
                v8 = v46 + v8;
            }
        continue_b10:
            v41 = v41 + 1;
        } while (v39 != v41);
    }
    v48 = *(uint64_u *)&g_14ab7ef38;
    v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v49;
    if (v7 == 0) {
        return NULL;
    }
    v50 = v8 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v49 & 0x7fffff);
    v51 = v7;
    for (;;) {
        v52 = v50 - *(float_u *)(v2 + 8);
        if (0.0f >= v52) break;
        if (__builtin_expect(!!(v51 == 1), 1)) {
            return NULL;
        }
        v50 = v52;
        v2 = v2 + 16;
        v51 = v51 - 1;
    }
    return *(ptr_u *)v2;
}

int8_t sub_1407af9a0(uint64_t a1, uint64_t a2)
{
    struct s_1407af9a0_32 *v1;

    if (__builtin_expect(!!(a1 == a2), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14ab5cdf8;
    return sub_1407af9d0(v1->f0xc90_64, v1->f0xc98_32, a2, a1);
}

int8_t sub_1407af9d0(struct s_1407af9d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 == 0) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    a1 = *(ptr_u *)((void *)a1 + ((uint64_t)((uint32_t)a4 % a2) << 3));
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    while (a1->f0x0_64 != a4) {
        a1 = (struct s_1407af9d0_0 *)a1->f0x10_64;
        if (a1 == NULL) {
            return 0 & (uint8_t)(uint64_t)a1;
        }
    }
    v1 = sub_1407afa20(a3, a1->f0x8_64);
    v2 = 1;
    a1 = (struct s_1407af9d0_0 *)(uint64_t)(uint32_t)v1;
    return v2 & (uint8_t)(uint64_t)a1;
}

int32_t sub_1407afa20(uint64_t a1, struct s_1407afa20_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)v5 == a1) {
            return v4;
        }
        if ((uint8_t)sub_1407afa20(a1, v5)   != 0) {
            return v4;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}

void sub_1407afa80(struct s_1407afa80_0 *a1, struct s_1407afa80_1 *a2)
{
    void *v1;
    uint16_t v2, v4;
    uint64_t v3, v5;

    a2->f0x20_64 = 6;
    v1 = (void *)a1 + 8;
    v2 = a1->f0x6_16;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 8;
    v4 = *(uint16_u *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (v3 + 5) & 0xfffffffffffffffc;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v4;
    a2->f0x28_64 = (v4 == 0 ? v3 + 2 : v5 + ((uint64_t)v4 << 3)) - (uint64_t)a1;
    return;
}
