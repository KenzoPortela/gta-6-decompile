#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048ec90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e160.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140103c40.h"
#include "unsorted/14010e720.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140178600.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/1401ce240.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140238170.h"
#include "unsorted/140465670.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1405e9ed0.h"
#include "unsorted/140aa6cd0.h"
#include "unsorted/14107d130.h"
#include "unsorted/1419b4010.h"
#include "unsorted/141a1cc30.h"
#include "unsorted/141a1cda0.h"
#include "unsorted/141f974a0.h"
#include "unsorted/1421170e0.h"
#include "unsorted/142680800.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144896390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e33d10.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f97130.h"
#include "unsorted/145030c60.h"
#include "unsorted/145030d30.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/1452a8bf0.h"
#include "unsorted/14532beb0.h"
#include "unsorted/14532db20.h"
#include "unsorted/14532db80.h"
#include "unsorted/145352350.h"
#include "unsorted/145441460.h"
#include "unsorted/1455d2280.h"
#include "unsorted/1455d43a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14048ec90(struct s_14048ec90_0 *a1, struct s_14048ec90_1 *a2)
{
    uint128_t v1, v2;
    v256_t v3;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(v256_u *)(((char *)((void *)a2)) + 80);
    a1->f0xc0_64 = a2->f0x70_64;
    a1->f0xc8_64 = a2->f0x78_64;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (a1->f0x98_16 != 0xffff) {
        sub_14048f440(a1); return;
    }
    return;
}

void class_146209280::vf2()
{
    uint32_t v1, v4;
    struct s_14048ecf0_32 *v2;
    uint64_t v3, v5;

    v1 = this->f0x294_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14048ecf0_32 *)this->f0x298_64;
    v3 = (uint64_t)v1 * 224;
    for (;;) {
        if (v2->f0xc4_32 != 1) goto continue_b6;
        v4 = v2->f0xcc_32;
        if (__builtin_expect(!!(v4 != 1), 0)) {
            if (v4 != 2) break;
            v5 = sub_140490320(this, (uint16_t)v2->f0x0_32, v2->f0xd4_32);
        } else {
            v5 = sub_14048ed90(this, (uint16_t)v2->f0x0_32, v2->f0xd4_32);
        }
        if ((uint8_t)v5 != 0) break;
    continue_b6:
        if (v3 == 224) {
            return;
        }
        v2 = ((struct s_14048ecf0_32 *)(((char *)((void *)v2)) + 224));
        v3 = v3 - 224;
    }
    v2->f0xc4_32 = 0;
    sub_1419b4320(((struct s_140238170_32 *)(this)), ((struct s_1419b4270_32 *)(v2))); return;
}

uint64_t sub_14048ed90(struct class_146209280 *a1, uint16_t a2, uint128_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint8_t local_168[144];
    uint8_t local_d8[144];

    v1 = (void *)a1->f0x298_64;
    v2 = (uint32_t)sub_14048ee70(a1->f0x294_32, v1, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = 0;
    } else {
        v4 = ((char *)(v1)) + (uint64_t)v2 * 224;
        sub_14048eea0(((struct s_14048eea0_0 *)(v4)), ((struct s_14048eea0_1 *)(a1)), ((uint64_t)(local_d8)));
        sub_14048ef20(((struct s_14048ef20_0 *)(v4)), a1, ((uint64_t)(local_168)));
        local_170 = 0;
        v3 = sub_145441460(*(uint32_u *)(((char *)(v4)) + 4), 8, local_d8, local_168, ((uint64_t)(&local_170)), ((uint64_t)(local_16c)), (uint32_t)a3, (uint32_t)a3, (uint32_t)a3, (uint32_t)a3);
    }
    return v3;
}

int32_t sub_14048ee70(int32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint16_u *)a2 != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v1), 1)) {
            return 0xffffffff;
        }
        a2 = ((char *)(a2)) + 224;
    }
    return v1;
}

void sub_14048eea0(struct s_14048eea0_0 *a1, struct s_14048eea0_1 *a2, uint64_t a3)
{
    void *v1;
    uint8_t local_b8[144];

    v1 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!(a1->f0x3c_16 == 0xffff || a1->f0x3e_16 == 0xffff), 0)) {
        sub_141a1cc30(((struct s_1400847e0_1 *)(a1)), ((struct s_141a1cc30_1 *)(local_b8)));
        sub_141a1cda0(((struct s_140238170_36 *)(a2->f0x78_64)), a1->f0x2_16, 9, local_b8, ((uint64_t)(v1)));
    }
    sub_14048f1a0(a2, 9, v1, a3); return;
}

void sub_14048ef20(struct s_14048ef20_0 *a1, struct class_146209280 *a2, uint64_t a3)
{
    void *v1;
    uint8_t local_b8[144];

    v1 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!(a1->f0x3c_16 == 0xffff || a1->f0x3e_16 == 0xffff), 0)) {
        sub_141a1cc30(((struct s_1400847e0_1 *)(a1)), ((struct s_141a1cc30_1 *)(local_b8)));
        sub_141a1cda0(((struct s_140238170_36 *)(a2->f0x78_64)), a1->f0x2_16, 9, local_b8, ((uint64_t)(v1)));
    }
    sub_14048efb0(((struct s_140238170_36 *)(a2->f0x78_64)), ((void *)(a2->f0x140_64)), 9, v1, a3);
    return;
}

void sub_14048efb0(struct s_14048efd0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_14048efd0(a1, a3, a4, a2, a5); return;
}

int32_t sub_14048efd0(struct s_14048efd0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v4, v11;
    uint32_t v3;
    uint128_t v6, v8, v12, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    int16_t v7;
    float v9, v10, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a5;
    v2 = 0;
    v3 = 0;
    v4 = a2;
    do {
        v5 = ((char *)(a3)) + v2;
        if (*(uint16_u *)(((char *)(v5)) + 12) == 0xffff) {
            v6 = 0;
            goto continue_b5;
        }
        v7 = *(uint16_u *)(((char *)(v5)) + 14);
        if (v7 == 0xffff || v7 >= a1->f0x68_16) {
            v6 = 0;
        } else {
            v8 = *(uint128_t *)v5;
            v9 = *(float_u *)(((char *)(v5)) + 8);
            v10 = *(float_u *)(((char *)(v5)) + 4);
            v11 = a1->f0x60_64 + ((uint32_t)v7 << 5);
            v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v14 = as_f32((uint32_t)v12) * v13;
            v15 = v10 * as_f32((uint32_t)v12);
            v16 = v13 * as_f32((uint32_t)v8);
            v17 = v10 * as_f32((uint32_t)v8);
            v18 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
            v19 = (uint128_t)as_u32(v14 * v9);
            v20 = (uint128_t)as_u32(v14 * v18);
            v21 = (uint128_t)as_u32(v15 * v9);
            v22 = (uint128_t)as_u32(v17 * v9);
            v23 = (uint128_t)as_u32(v15 * v18);
            v24 = (uint128_t)as_u32(v16 * v18);
            v25 = (uint128_t)as_u32(v16 * v9);
            v26 = (uint128_t)as_u32(v17 * v18);
            v27 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 10) << 4)), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 8) << 4)), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 6) << 4)), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 4) << 4)), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)v11 << 4)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 2) << 4))))))));
            v6 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 14) << 4)), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(v11 + 12) << 4)), v27));
            v3 = v3 + 1;
        }
    continue_b5:
        *(uint128_t *)(((char *)(v1)) + v2) = v6;
        v2 = v2 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3;
}

int32_t sub_14048f1a0(struct s_14048f1a0_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1;
    struct s_14048efd0_0 *v2, *v7;
    uint64_t v3, v4, v6, v8;
    int64_t v5;
    uint8_t local_58[32];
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
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = a1->f0x13c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_14048efd0_0 *)a1->f0x78_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_58;
        v7 = v2;
        v8 = 0;
    } else {
        __chkstk();
        v3 = (uint64_t)&local_38 - ((uint64_t)v1 << 4);
        v2 = (struct s_14048efd0_0 *)a1->f0x78_64;
        v4 = 0;
        v5 = v1;
        v6 = v3 - 32;
        v7 = v2;
        v8 = v3;
    }
    sub_1452a5da0(v2, ((void *)(v3)), v4, v5);
    *(uint64_u *)(v6 + 16) = a4;
    return sub_14048efd0(v7, a2, a3, ((void *)(v8)), __unset(stack_28));
}

void sub_14048f230(struct s_14048f230_0 *a1, uint64_t a2)
{
    struct s_14048f230_32 *v1;
    struct s_14048f230_33 *v2, *v11, *v13;
    struct s_14048f230_34 *v3;
    struct s_14048f230_35 *v4;
    struct s_14048f230_36 *v5;
    void *v6, *v16;
    struct s_14048f230_37 *v7;
    struct s_1405e9ed0_1 *v8;
    uint64_t v9, v10, v17;
    struct s_14048f230_40 *v12, *v14;
    uint32_t v15;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_14048f230_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14048f230_33 *)v1->f0x488_64;
    if (v2 != NULL) {
        do {
            if (v2->f0x128_64 != 0) goto continue_b4;
            v3 = (struct s_14048f230_34 *)v2->f0x100_64;
            v4 = (struct s_14048f230_35 *)v3->f0x1a8_64;
            v5 = (struct s_14048f230_36 *)v4->f0xa0_64;
            if (v5 == NULL) goto continue_b4;
            if ((v5->f0x2_8 & 2) == 0) goto continue_b4;
            v6 = (void *)v5->f0x138_64;
            if (v6 == NULL || *(uint16_u *)v6 == 0xffff) goto continue_b4;
            *(uint128_t *)local_d8 = 0;
            v7 = (struct s_14048f230_37 *)sub_144e25940(((struct s_140007c20_0 *)(v3->f0x170_64)), v3->f0x1a0_64);
            v8 = (struct s_1405e9ed0_1 *)v2->f0x4a0_64;
            local_e8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(v4->f0x18_64 + 24) + 40) + 16);
            v9 = sub_1405e9ed0(&local_e8, v8);
            if ((uint32_t)v9 == -1) goto continue_b4;
            v10 = sub_144e33d10(((void *)(v7->f0x198_64)), v7->f0x1d0_32, (uint32_t)v9);
            if ((uint8_t)sub_141f974a0(v7, v1, (uint32_t)v10, local_d8) != 0 && *(uint32_u *)&local_d8[12] != 1) {
                sub_142699330(v2);
            }
        continue_b4:
            v2 = (struct s_14048f230_33 *)v2->f0x478_64;
        } while (v2 != NULL);
        v11 = (struct s_14048f230_33 *)v1->f0x488_64;
        if (v11 != NULL) {
            do {
                v12 = (struct s_14048f230_40 *)v11->f0x128_64;
                if (v12 != NULL && v12->f0x90_8 == 1) {
                    *(uint128_t *)local_d8 = 0;
                    sub_142699360(v12, ((struct s_14002cd70_0 *)(v11->f0x100_64)), a1, ((uint64_t)(local_d8)));
                }
                v11 = (struct s_14048f230_33 *)v11->f0x478_64;
            } while (v11 != NULL);
            v13 = (struct s_14048f230_33 *)v1->f0x488_64;
            for (; v13 != NULL; v13 = ((struct s_140007c20_0 *)(v13->f0x478_64))) {
                v14 = (struct s_14048f230_40 *)v13->f0x128_64;
                if (v14 != NULL) {
                    sub_142699360(v14, ((struct s_14002cd70_0 *)(v13->f0x100_64)), a1, a2);
                }
            }
        }
    }
    v15 = v1->f0x134_32;
    if (v15 != 0) {
        v16 = (void *)v1->f0x138_64;
        v17 = 0;
        do {
            sub_142699360(((struct class_146209270 *)(*(uint64_u *)(((char *)(v16)) + v17))), 0, a1, a2);
            v17 = v17 + 8;
        } while ((uint64_t)v15 << 3 != v17);
    }
    return;
}

void sub_14048f440(struct s_14048f440_0 *a1)
{
    struct s_14048f440_32 *v1, *v25, *v27;
    struct s_14048f440_33 *v2, *v26;
    uint16_t v3, v12, v33;
    void *v4, *v8, *v28;
    uint8_t v5, v14, v15, v16, v17, v19, v23, v36, v37, v38, v39, v40;
    uint32_t v6, v11, v24, v32;
    struct s_14048f440_34 *v7;
    uint64_t v9, v18, v20, v21, v22, v29, v30, v35;
    struct s_14048f440_35 *v10;
    int32_t v13, v34;
    struct s_14048f440_36 *v31;

    v1 = (struct s_14048f440_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14048f440_33 *)a1->f0x78_64;
    v3 = v2->f0x38_16;
    if (v3 == 0) {
        return;
    }
    if (a1->f0x98_16 != 0) {
        v4 = (void *)a1->f0x130_64;
        v5 = *(uint8_t *)v4;
        v6 = (uint32_t)v5 & 7;
        if (v6 == 2) {
            v7 = (struct s_14048f440_34 *)v2->f0x30_64;
            v8 = (void *)v2->f0xf0_64;
            v9 = v7->f0x10_16;
            v10 = (struct s_14048f440_35 *)sub_1404918f0(((void *)(v1->f0x38_64)), ((void *)(v1->f0x48_64)), 0);
            v11 = v10->f0x194_32;
            v12 = v10->f0xa_16;
            v13 = v11 - popcnt32((uint32_t)v12);
            if (v13 <= *(int8_t *)(((char *)(v8)) + v9 * 360 + 352)) {
                v14 = (v5 & 0xf8) | 4;
                *(uint8_t *)v4 = v14;
                v15 = v14 & 0xe4;
                if (v7->f0x2_16 != 3 || v7->f0x8_16 != 1) {
                    v16 = v15 | 0x10;
                    *(uint8_t *)v4 = v16;
                } else {
                    v17 = v15 | 8;
                    *(uint8_t *)v4 = v17;
                }
            } else if (v11 == 3 && v13 == 1) {
                if (((uint8_t)v12 & 1) == 0) {
                    v18 = 0;
                } else if (((uint8_t)v12 & 2) == 0) {
                    v18 = 1;
                } else {
                    if (((uint8_t)v12 & 4) != 0) goto L_b19;
                    v18 = 2;
                }
                if ((uint32_t)sub_1405d5650(v2, 0, v18) == 0x40c96fb3) {
                    v19 = (v5 & 0xe0) | 0x14;
                    *(uint8_t *)v4 = v19;
                }
            }
        } else if (v6 == 4) {
            sub_1447f2ed0(v1, 0);
        }
    }
L_b19:
    if (v3 == 1) {
        return;
    }
    v20 = 1;
    v21 = 38;
    do {
        if (v20 == a1->f0x98_16) goto continue_b41;
        v22 = a1->f0x130_64 + v20;
        v23 = *(uint8_t *)v22;
        v24 = (uint32_t)v23 & 7;
        if (!(v24 == 4)) {
            if (v24 != 2) goto continue_b41;
            v26 = (struct s_14048f440_33 *)a1->f0x78_64;
            v27 = (struct s_14048f440_32 *)a1->f0xe0_64;
            v28 = (void *)v26->f0xf0_64;
            v29 = v26->f0x30_64 + v21;
            v30 = *(uint16_u *)v29;
            v31 = (struct s_14048f440_36 *)sub_1404918f0(((void *)(v27->f0x38_64)), ((void *)(v27->f0x48_64)), (uint32_t)v20);
            v32 = v31->f0x194_32;
            if (v32 != 0) {
                v33 = v31->f0xa_16;
                v34 = v32 - popcnt32((uint32_t)v33);
                if (v34 > *(int8_t *)(((char *)(v28)) + v30 * 360 + 352)) {
                    if (v32 != 3 || v34 != 1) goto continue_b41;
                    if (((uint8_t)v33 & 1) == 0) {
                        v35 = 0;
                    } else if (((uint8_t)v33 & 2) == 0) {
                        v35 = 1;
                    } else {
                        if (((uint8_t)v33 & 4) != 0) goto continue_b41;
                        v35 = 2;
                    }
                    if ((uint32_t)sub_1405d5650(v26, (uint32_t)v20, v35) != 0x40c96fb3) goto continue_b41;
                    v36 = (v23 & 0xe0) | 0x14;
                    *(uint8_t *)v22 = v36;
                    goto continue_b41;
                }
            }
            v37 = (v23 & 0xf8) | 4;
            *(uint8_t *)v22 = v37;
            v38 = v37 & 0xe4;
            if (*(uint16_u *)(v29 - 14) != 3 || *(uint16_u *)(v29 - 8) != 1) {
                v39 = v38 | 0x10;
                *(uint8_t *)v22 = v39;
            } else {
                v40 = v38 | 8;
                *(uint8_t *)v22 = v40;
            }
        } else {
            v25 = (struct s_14048f440_32 *)a1->f0xe0_64;
            if (v25 != NULL) {
                sub_1447f2ed0(v25, (uint32_t)v20);
            }
        }
    continue_b41:
        v20 = v20 + 1;
        v21 = v21 + 22;
    } while (v3 != v20);
    return;
}

int8_t sub_14048f6d0(int32_t a1, void *a2, int32_t a3)
{
    if (__builtin_expect(!!(((a1 <= a3) | (a3 < 0)) != 0), 0)) {
        return 0;
    }
    return (uint8_t)((*(uint8_t *)(((char *)(a2)) + (uint32_t)a3) & 7) - 2) < 3;
}

uint128_t sub_14048f700(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint32_t v61;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v5, v_fmul32x4(v8, v7));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v8, v_fmul32x4(v9, v6));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    v19 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v20 = v_fmul32x4(v18, v_shuffle32x4(v19, v14, 2, 6, 3, 7));
    v21 = v_fmul32x4(v18, v_shuffle32x4(v19, v14, 0, 4, 1, 5));
    v22 = v_fmul32x4(v18, v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v23 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_fmul32x4(v_fadd32x4(v2, v_shuffle32x4(v23, v24, 2, 6, 3, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_fsub32x4(v2, v26);
    v29 = v_fsub32x4(v1, v25);
    v30 = v_fsub32x4(v3, v27);
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 1e-6f) {
        v37 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v43 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v38, v37));
        v44 = v_fmuladd32x4(v_fneg32x4(v42), v38, v_fmul32x4(v41, v40));
        v45 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v42, v39));
        v46 = v_shuffle32x4(v_fmul32x4(v43, v27), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = rcpps(v49);
        v51 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
        v52 = v_shuffle32x4(v44, v43, 0, 4, 1, 5);
        v53 = v_fmul32x4(v_shuffle32x4(v52, v48, 2, 6, 3, 7), v51);
        v54 = v_fmul32x4(v_shuffle32x4(v52, v48, 0, 4, 1, 5), v51);
        v55 = v_fmul32x4(v51, v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v56 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
        v57 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
        v58 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v59 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v60 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v61 = 2;
        do {
            v62 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v64 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v65 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v66 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v67 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v68 = v_fmuladd32x4(v_fneg32x4(v65), v64, v_fmul32x4(v63, v62));
            v69 = v_fmuladd32x4(v_fneg32x4(v67), v63, v_fmul32x4(v66, v65));
            v70 = v_fmuladd32x4(v_fneg32x4(v62), v66, v_fmul32x4(v67, v64));
            v71 = v_shuffle32x4(v_fmul32x4(v68, v60), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
            v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v75 = rcpps(v74);
            v76 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
            v77 = v_shuffle32x4(v69, v68, 0, 4, 1, 5);
            v78 = v_fmul32x4(v_shuffle32x4(v77, v73, 2, 6, 3, 7), v76);
            v79 = v_fmul32x4(v76, v_shuffle32x4(v77, v73, 0, 4, 1, 5));
            v80 = v_fmul32x4(v76, v_shuffle32x4(v_shuffle32x4(v69, v68, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v81 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
            v82 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
            v25 = v_fmul32x4(v_fadd32x4(v58, v_shuffle32x4(v81, v82, 0, 4, 1, 5)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = v_fmul32x4(v_fadd32x4(v59, v_shuffle32x4(v81, v82, 2, 6, 3, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5), v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v61 > 8) break;
            v83 = v_fsub32x4(v59, v26);
            v84 = v_fsub32x4(v58, v25);
            v85 = v_fsub32x4(v60, v27);
            v86 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v87 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v88 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v58 = v25;
            v59 = v26;
            v60 = v27;
            v61 = v61 + 1;
        } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 1e-6f);
    }
    *(uint128_t *)a2 = v25;
    *(uint128_t *)(((char *)(a2)) + 16) = v26;
    *(uint128_t *)(((char *)(a2)) + 32) = v27;
    return 0;
}

void sub_14048fab0(struct s_140aa6cd0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[48];

    sub_140aa6cd0(a1, local_98, ((struct s_140005a50_0 *)(local_a8)), ((struct s_140103c40_33 *)(local_d8)));
    v1 = *(uint128_t *)&local_98[16];
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[32];
    v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7))), v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v6 = *(uint128_t *)local_d8;
    v7 = *(uint128_t *)&local_d8[16];
    v8 = *(uint128_t *)&local_d8[32];
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7))), v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), 0)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = *(uint32_u *)local_d8;
    v12 = *(uint32_u *)&local_d8[16];
    v13 = (uint32_t)v8;
    v14 = *(uint32_u *)&local_d8[4];
    v15 = *(uint32_u *)&local_d8[20];
    v16 = *(uint32_u *)&local_d8[8];
    v17 = *(uint32_u *)&local_d8[24];
    *(uint128_t *)a2 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2)));
    return;
}

void sub_14048fc50(struct s_14048fc50_0 *a1, struct s_14048fc50_1 *a2)
{
    uint16_t v1, v17, v18;
    uint64_t v2, v3, v6, v8, v11, v16, v19, v20;
    uint32_t v4, v14;
    void *v5, *v12, *v15;
    struct s_145353ac0_0 *v7;
    struct s_14048fc50_35 *v9;
    struct s_14048fc50_36 *v10;
    struct s_14048fc50_37 *v13;
    struct s_14048fc50_38 *v21;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a2->f0x8_32 == 0) {
        return;
    }
    if (a1->f0x164_16 == 0) {
        return;
    }
    sub_14532d530();
    v1 = a1->f0x178_32;
    *(uint64_u *)&local_50[8] = 0;
    v2 = v1;
    if (a1->f0x190_64 != 0) {
        v3 = 16;
    } else {
        v3 = ((((uint64_t)(uint32_t)(((int32_t)(v2 - 1) >> 5) + 1) << 2) + 15) & 0x3fffffff0) + 48;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x0_64;
        v6 = 0;
        do {
            v7 = ((struct s_14107e2e0_76 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + ((uint64_t)*(uint16_u *)(((char *)(v5)) + v6) << 3))));
            if (v7 != NULL) {
                v3 = v3 + sub_145353ac0(v7);
            }
            v6 = v6 + 2;
        } while ((uint64_t)v4 << 1 != v6);
    }
    v8 = sub_144d9c140(16, v3);
    sub_14532db80(((void *)(v8)), v3);
    *(uint64_u *)local_50 = v3 + v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_14017e0b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v9->f0x1250_64 = (uint64_t)local_50;
    local_58 = (uint64_t)v9;
    v10 = (struct s_14048fc50_36 *)a1->f0x190_64;
    if (v10 == NULL) {
        v10 = (struct s_14048fc50_36 *)sub_144f97130(32);
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        a1->f0x190_64 = (uint64_t)v10;
        v10->f0x18_16 = v10->f0x18_16 + 1;
        v11 = (uint64_t)(uint32_t)(((int32_t)(v2 - 1) >> 5) + 1) << 2;
        v12 = (void *)sub_144f97130(v11);
        memset(v12, 0, v11);
        v10->f0x8_64 = (uint64_t)v12;
        v10->f0x12_16 = v1;
        v10->f0x10_16 = (uint16_t)(((uint32_t)v1 + 31) >> 5);
    }
    v13 = (struct s_14048fc50_37 *)sub_144f97130(16);
    if (v13 != NULL) {
        v13->f0x8_64 = 0;
    }
    v13->f0x0_64 = v8;
    v14 = a2->f0x8_32;
    if (v14 != 0) {
        v15 = (void *)a2->f0x0_64;
        v16 = 0;
        do {
            v17 = *(uint16_u *)(((char *)(v15)) + v16);
            sub_1421170e0(((struct s_14002eb40_35 *)(a1->f0x108_64)), v17);
            if (v17 >= a1->f0x164_16) {
                v18 = 0xffff;
            } else {
                v18 = *(uint16_u *)(a1->f0x168_64 + (uint64_t)v17 * 6);
            }
            v10 = (struct s_14048fc50_36 *)a1->f0x190_64;
            v16 = v16 + 2;
            v19 = v10->f0x8_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2);
            *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
        } while ((uint64_t)v14 << 1 != v16);
    }
    v20 = v10->f0x0_64;
    if (v20 != 0) {
        v13->f0x8_64 = v20;
    }
    v21 = (struct s_14048fc50_38 *)local_58;
    v10->f0x0_64 = (uint64_t)v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21->f0x1250_64 = 0;
    sub_14532db20();
    sub_14532d4c0();
    return;
}

void sub_14048fec0(struct s_1404901b0_0 *a1)
{
    sub_1404901b0(a1);
    sub_145030d30(a1);
    sub_145030cb0(a1);
    sub_145030c60(a1); return;
}

uint64_t sub_14048fef0(struct s_14048fef0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4;

    a1->f0x0_64 = a2;
    v1 = sub_1455d43a0();
    a1->f0x688_64 = v1;
    a1->f0x690_32 = 0;
    a1->f0x694_8 = 0;
    a1->f0x698_32 = a3;
    if (a3 != 0) {
        v2 = a1->f0x768_8;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_144896390;
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            *(uint8_t *)(((char *)(v4)) + 21) = 16;
            *(ptr_u *)(((char *)(v4)) + 88) = a1;
            *(uint8_t *)(((char *)(v4)) + 20) = v2;
            v3 = v3 + 104;
        } while ((uint64_t)a3 * 104 != v3);
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}

void sub_14048ff70(struct s_14048ff70_0 *a1)
{
    uint32_t v1, v2, v3, v26;
    struct s_14048ff70_33 *v4, *v22;
    struct s_14048ff70_34 *v5;
    struct s_14048ff70_35 *v6;
    uint16_t v7;
    void *v8, *v23, *v25;
    uint64_t v9, v24;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_b9;
    uint8_t local_b8[64];

    v1 = *(uint32_u *)(a1->f0x8_64 + 4);
    v2 = a1->f0x28_32;
    a1->f0x28_32 = v2 + 1;
    if (v2 >= v1) {
        return;
    }
    v3 = v2;
    do {
        v4 = (struct s_14048ff70_33 *)a1->f0x0_64;
        v5 = (struct s_14048ff70_34 *)v4->f0x78_64;
        v6 = ((struct s_14006eb50_1 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + ((uint64_t)v3 << 3))));
        v7 = v6->f0x0_16;
        v8 = (void *)(v5->f0x90_64 + ((uint32_t)((uint64_t)v6->f0x2_16 * 3) << 4));
        v9 = v4->f0x110_64 + ((uint32_t)*(uint16_u *)(v5->f0x80_64 + (uint64_t)((uint32_t)*(uint16_u *)(((char *)(v8)) + 14) & 0x3ff) * 12 + 4) << 7);
        v10 = *(uint128_t *)(v9 + 112);
        v11 = *(uint32_u *)(v9 + 124);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = *(uint128_t *)(v9 + 96);
        local_b9 = 0;
        v14 = v_fadd32x4(v10, v10);
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v19 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v12));
        v20 = v_fmuladd32x4(v_fneg32x4(v12), v18, v_fmul32x4(v15, v14));
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_b8 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[48] = v13;
        sub_140491ec0(((struct s_14002eb40_35 *)(a1->f0x10_64)), v7, ((struct s_140238170_36 *)(v5)), ((struct s_140491ec0_3 *)(v8)), (*(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)(uint8_t)v7 >> 5) << 2)) >> ((uint32_t)v7 & 0x1f)) & 1, ((uint64_t)(local_b8)), v4->f0x140_64, a1->f0x2c_8, a1->f0x2d_8, a1->f0x2e_8, a1->f0x2f_8, ((uint64_t)(((char *)((void *)a1)) + 48)), ((uint64_t)(((char *)((void *)a1)) + 49)), ((uint64_t)(&local_b9)));
        if (local_b9 == 1) {
            v22 = (struct s_14048ff70_33 *)a1->f0x0_64;
            v23 = (void *)a1->f0x18_64;
            v24 = sub_140492e30(v22->f0x17c_32, ((void *)(v22->f0x180_64)), v7);
            v25 = ((char *)(v23)) + ((uint64_t)((uint32_t)(uint16_t)v24 >> 5) << 2);
            *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << ((uint8_t)v24 & 0x1f));
            a1->f0x32_8 = 1;
        }
        v26 = a1->f0x28_32;
        a1->f0x28_32 = v26 + 1;
        v3 = v26;
    } while (v3 < v1);
    return;
}

void sub_1404901b0(struct s_1404901b0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149fe5ba8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149fe5ba8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149fe5ba8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x698_32 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149fe5ba8))); return;
            }
            v4 = ((char *)((void *)a1)) + 104;
            v5 = 0;
            do {
                if (*(uint32_u *)v4 != 0) goto continue_b22;
                *(uint32_u *)v4 = 3;
                if (a1->f0x694_8 != 0) goto continue_b22;
                v6 = a1->f0x690_32;
                a1->f0x690_32 = v6 - 1;
                if (v6 == 1) {
                    SetEvent(((void *)(*(uint64_u *)a1->f0x688_64)));
                }
            continue_b22:
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 104;
            } while (v5 < a1->f0x698_32);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149fe5ba8))); return;
        }
        v7 = v1;
        v8 = *(uint32_u *)&g_149fe5ba8;
        v9 = v1 == v8;
        *(uint32_u *)&g_149fe5ba8 = v9 ? v1 + 0x10000 : v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_149fe5bb8 >> 7) & 0xffffff;
        v11 = *(uint64_u *)&g_149fe5bb8;
        v12 = v10;
        while (v12 != 0) {
            if (v11 < 4294967296) {
                pause();
                v11 = *(uint64_u *)&g_149fe5bb8;
            } else {
                v13 = *(uint64_u *)&g_149fe5bb8;
                v14 = v11 == v13;
                *(uint64_u *)&g_149fe5bb8 = v14 ? v11 + -4294967296 : v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b16;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = *(uint64_u *)&g_149fe5bb8;
        do {
            local_38 = v16;
            for (; v16 <= 4294967295; v16 = local_38) {
                if ((uint8_t)sub_140006180(&g_149fe5bb8, 1, &local_38) != 0) goto L_b16;
            }
            v17 = *(uint64_u *)&g_149fe5bb8;
            v18 = v16 == v17;
            *(uint64_u *)&g_149fe5bb8 = v18 ? v16 + -4294967296 : v17;
            v16 = v18 ? v16 : v17;
        } while (local_38 != (uint64_t)v16);
    L_b16:
        v1 = v7;
    }
}

int8_t sub_140490320(struct class_146209280 *a1, uint16_t a2, uint128_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v26,
        v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v44, v46, v47, v48, v49,
        v51, v52, v53, v54, v55;
    float v19, v20, v25, v30, v35, v40, v45, v50;
    uint8_t local_1f8[64];
    uint8_t local_1b8[140];
    uint8_t local_128[140];

    v1 = (void *)a1->f0x298_64;
    v2 = (uint32_t)sub_14048ee70(a1->f0x294_32, v1, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = 0;
    } else {
        v4 = ((char *)(v1)) + (uint64_t)v2 * 224;
        sub_14048eea0(((struct s_14048eea0_0 *)(v4)), ((struct s_14048eea0_1 *)(a1)), ((uint64_t)(local_128)));
        sub_14048ef20(((struct s_14048ef20_0 *)(v4)), a1, ((uint64_t)(local_1b8)));
        sub_140490690(((struct s_1404906f0_0 *)(local_128)), local_1b8, local_1f8);
        v5 = *(uint32_u *)local_128;
        v6 = *(uint128_t *)local_1f8;
        v7 = *(uint128_t *)&local_1f8[48];
        v8 = *(uint32_u *)&local_128[4];
        v9 = *(uint128_t *)&local_1f8[16];
        v10 = *(uint32_u *)&local_128[16];
        v11 = *(uint32_u *)&local_128[8];
        v12 = *(uint128_t *)&local_1f8[32];
        v13 = *(uint32_u *)&local_128[20];
        v14 = *(uint32_u *)&local_128[24];
        v15 = *(uint32_u *)&local_128[32];
        v16 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v7)));
        v17 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7)));
        v18 = *(uint32_u *)&local_128[128];
        v19 = *(float_u *)&local_1b8[8] - as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
        v20 = *(float_u *)&local_1b8[24] - as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v21 = *(uint32_u *)&local_128[36];
        v22 = *(uint32_u *)&local_128[40];
        v23 = v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v7)));
        v24 = *(uint32_u *)&local_128[48];
        v25 = *(float_u *)&local_1b8[40] - as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
        v26 = *(uint32_u *)&local_128[52];
        v27 = *(uint32_u *)&local_128[56];
        v28 = v_fmuladd32x4(v12, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v7)));
        v29 = *(uint32_u *)&local_128[64];
        v30 = *(float_u *)&local_1b8[56] - as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
        v31 = *(uint32_u *)&local_128[68];
        v32 = *(uint32_u *)&local_128[72];
        v33 = v_fmuladd32x4(v12, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v7)));
        v34 = *(uint32_u *)&local_128[80];
        v35 = *(float_u *)&local_1b8[72] - as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
        v36 = *(uint32_u *)&local_128[84];
        v37 = *(uint32_u *)&local_128[88];
        v38 = v_fmuladd32x4(v12, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v7)));
        v39 = *(uint32_u *)&local_128[96];
        v40 = *(float_u *)&local_1b8[88] - as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
        v41 = *(uint32_u *)&local_128[100];
        v42 = *(uint32_u *)&local_128[104];
        v43 = v_fmuladd32x4(v12, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v7)));
        v44 = *(uint32_u *)&local_128[112];
        v45 = *(float_u *)&local_1b8[104] - as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
        v46 = *(uint32_u *)&local_128[116];
        v47 = *(uint32_u *)&local_128[120];
        v48 = v_fmuladd32x4(v12, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v7)));
        v49 = *(uint32_u *)&local_128[132];
        v50 = *(float_u *)&local_1b8[120] - as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2));
        v51 = *(uint32_u *)&local_128[136];
        v52 = v_fmuladd32x4(v12, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7)));
        v53 = (uint128_t)as_u32(*(float_u *)&local_1b8[136] - as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v54 = (uint128_t)as_u32(1.0f / *(float_u *)(((char *)(v4)) + 4));
        v55 = v_fmul32x4(v_shuffle32x4(insert128(v53, as_u32(f32_max_x86(as_f32((uint32_t)v53), 0.0f)), 0, 32), (uint128_t)as_u32(f32_max_x86(v50, f32_max_x86(v45, f32_max_x86(v40, f32_max_x86(v35, f32_max_x86(v30, f32_max_x86(v25, f32_max_x86(v20, f32_max_x86(v19, 0.0f)))))))) - f32_min_x86(v50, f32_min_x86(v45, f32_min_x86(v40, f32_min_x86(v35, f32_min_x86(v30, f32_min_x86(v25, f32_min_x86(v20, f32_min_x86(v19, 0.0f))))))))), 0, 4, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
        v3 = f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3))) > as_f32((uint32_t)a3);
    }
    return v3;
}

void sub_140490690(struct s_1404906f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint8_t local_28[12];

    sub_1404906f0(a1, a2, a3, local_28, ((uint64_t)(&local_38)));
    v1 = *(uint32_u *)local_28;
    v2 = *(uint32_u *)&local_28[4];
    v3 = *(uint32_u *)&local_28[8];
    *(uint128_t *)(((char *)(a3)) + 48) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a3)) + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3)))), local_38);
    return;
}

void sub_1404906f0(struct s_1404906f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a2;
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x8_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(((char *)(a2)) + 16);
    v10 = *(uint128_t *)a1;
    v11 = *(uint128_t *)&a1->f0x10_32;
    v12 = a1->f0x10_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a1->f0x14_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0x18_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)(((char *)(a2)) + 32);
    v19 = *(uint128_t *)(((char *)(a2)) + 48);
    v20 = a1->f0x20_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint128_t *)&a1->f0x20_32;
    v23 = a1->f0x24_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a1->f0x28_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint128_t *)&a1->f0x30_32;
    v28 = a1->f0x38_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = a1->f0x48_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = a1->f0x58_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = a1->f0x30_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = a1->f0x34_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = a1->f0x44_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint128_t *)&a1->f0x40_32;
    v41 = *(uint128_t *)(((char *)(a2)) + 64);
    v42 = a1->f0x40_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = a1->f0x54_32;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = *(uint128_t *)&a1->f0x50_32;
    v47 = a1->f0x50_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = *(uint128_t *)(((char *)(a2)) + 80);
    v50 = *(uint128_t *)&a1->f0x60_32;
    v51 = *(uint128_t *)(((char *)(a2)) + 96);
    v52 = a1->f0x68_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = a1->f0x78_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = a1->f0x64_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = a1->f0x60_32;
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = *(uint128_t *)(((char *)(a2)) + 112);
    v61 = *(uint128_t *)&a1->f0x70_32;
    v62 = a1->f0x74_32;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_fadd32x4(v61, v_fadd32x4(v_fadd32x4(v50, v_fadd32x4(v46, v40)), v_fadd32x4(v_fadd32x4(v27, v22), v_fadd32x4(v11, v10))));
    v65 = v_fadd32x4(v60, v_fadd32x4(v_fadd32x4(v_fadd32x4(v18, v19), v_fadd32x4(v9, v4)), v_fadd32x4(v51, v_fadd32x4(v49, v41))));
    v66 = a1->f0x70_32;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = v_fmul32x4(v64, u128(0x3e0000003e000000, 0x3e0000003e000000));
    v69 = (uint32_t)v68;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
    v72 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
    *(uint128_t *)a4 = v68;
    v73 = v_fneg32x4(v64);
    v74 = v_fmuladd32x4(v73, v70, v_fmuladd32x4(v61, v67, v_fmuladd32x4(v50, v59, v_fmuladd32x4(v46, v48, v_fmuladd32x4(v40, v43, v_fmuladd32x4(v27, v35, v_fmuladd32x4(v22, v21, v_fmuladd32x4(v11, v13, v_fmul32x4(v10, v3)))))))));
    v75 = v_fmuladd32x4(v73, v71, v_fmuladd32x4(v61, v63, v_fmuladd32x4(v50, v57, v_fmuladd32x4(v46, v45, v_fmuladd32x4(v40, v39, v_fmuladd32x4(v27, v37, v_fmuladd32x4(v22, v24, v_fmuladd32x4(v11, v15, v_fmul32x4(v10, v6)))))))));
    v76 = v_fmuladd32x4(v73, v72, v_fmuladd32x4(v55, v61, v_fmuladd32x4(v53, v50, v_fmuladd32x4(v33, v46, v_fmuladd32x4(v40, v31, v_fmuladd32x4(v29, v27, v_fmuladd32x4(v22, v26, v_fmuladd32x4(v17, v11, v_fmul32x4(v10, v8)))))))));
    v77 = v_fneg32x4(v65);
    v78 = v_fmuladd32x4(v77, v70, v_fmuladd32x4(v67, v60, v_fmuladd32x4(v59, v51, v_fmuladd32x4(v48, v49, v_fmuladd32x4(v43, v41, v_fmuladd32x4(v35, v19, v_fmuladd32x4(v21, v18, v_fmuladd32x4(v13, v9, v_fmul32x4(v3, v4)))))))));
    v79 = v_fmuladd32x4(v77, v71, v_fmuladd32x4(v63, v60, v_fmuladd32x4(v57, v51, v_fmuladd32x4(v45, v49, v_fmuladd32x4(v39, v41, v_fmuladd32x4(v37, v19, v_fmuladd32x4(v24, v18, v_fmuladd32x4(v15, v9, v_fmul32x4(v6, v4)))))))));
    v80 = v_fmuladd32x4(v_fneg32x4(v72), v65, v_fmuladd32x4(v55, v60, v_fmuladd32x4(v53, v51, v_fmuladd32x4(v33, v49, v_fmuladd32x4(v31, v41, v_fmuladd32x4(v29, v19, v_fmuladd32x4(v26, v18, v_fmuladd32x4(v17, v9, v_fmul32x4(v8, v4)))))))));
    v81 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v83 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v84 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v85 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v86 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v87 = v_fmuladd32x4(v_fneg32x4(v84), v83, v_fmul32x4(v81, v82));
    v88 = v_fmuladd32x4(v_fneg32x4(v81), v86, v_fmul32x4(v85, v83));
    v89 = v_fmuladd32x4(v_fneg32x4(v85), v82, v_fmul32x4(v86, v84));
    v90 = v_shuffle32x4(v_fmul32x4(v87, v76), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rcpps(v92);
    v94 = v_shuffle32x4(v89, v87, 0, 4, 1, 5);
    v95 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93);
    v96 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
    v97 = v_fmul32x4(v95, v_shuffle32x4(v94, v96, 0, 4, 1, 5));
    v98 = v_fmul32x4(v95, v_shuffle32x4(v94, v96, 2, 6, 3, 7));
    v99 = v_fmul32x4(v95, v_shuffle32x4(v_shuffle32x4(v89, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v100 = (uint32_t)v97;
    v101 = (uint32_t)v98;
    v102 = (uint32_t)v99;
    *(uint128_t *)v1 = v_fmul32x4(v65, u128(0x3e0000003e000000, 0x3e0000003e000000));
    *(uint128_t *)a3 = v_fmuladd32x4(v80, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v78)));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v80, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v78)));
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmuladd32x4(v80, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v78)));
    return;
}

void sub_140490ae0(struct s_140490ae0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140490ae0_33 *v1, *v8, *v140;
    uint32_t v2, v44, v45;
    uint64_t v3, v9, v10, v11, v12, v15, v21, v71, v110, v144, v148, v151, v156, v157, v164, v224, v230,
        v248;
    struct s_140490ae0_34 *v4;
    v256_t v5, v6, v7;
    void *v13, *v14, *v17, *v19, *v22, *v46, *v49, *v72, *v92, *v93, *v121, *v126, *v139, *v141, *v142,
        *v145, *v149, *v165, *v166, *v168, *v169, *v171, *v180, *v195, *v228, *v229, *v232, *v245;
    int16_t v16, v143, v167, v227;
    uint128_t v18, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v122, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v146, v147, v150, v152, v153, v154, v155, v158, v159, v160, v161, v162, v163, v170, v172, v173,
        v174, v175, v176, v177, v178, v179, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v225, v226, v231, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v246,
        v247;
    struct s_140490ae0_36 *v41;
    uint8_t local_218[128];
    uint8_t local_198[96];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140490ae0_33 *)a1->f0x78_64;
    *(ptr_u *)&local_198[88] = a3;
    *(uint64_u *)&local_198[56] = a2;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        __chkstk();
        a1 = (struct s_140490ae0_0 *)__clobbered_r10;
        v3 = (uint64_t)local_218 - ((uint64_t)v2 << 5);
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_138[72] = a1;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_138[40] = v3;
    if (a4 != NULL) {
        v5 = *(v256_u *)a4;
        v6 = *(v256_u *)(((char *)(a4)) + 32);
        v7 = *(v256_u *)(((char *)(a4)) + 64);
        *(v256_u *)&local_218[96] = *(v256_u *)(((char *)(a4)) + 96);
        *(v256_u *)&local_218[64] = v7;
        *(v256_u *)&local_218[32] = v6;
        *(v256_u *)local_218 = v5;
    }
    v8 = (struct s_140490ae0_33 *)a1->f0x78_64;
    *(ptr_u *)&local_198[48] = a4;
    if (v8->f0x4_32 < 2) {
        return;
    }
    v9 = 1;
    v10 = 2;
    v11 = 32;
    v12 = 0;
    do {
        v13 = (void *)(v8->f0x20_64 + v9 * 48);
        if (*(uint16_u *)(((char *)(v13)) + 6) == 0xffff) {
            r13 = 0;
        } else {
            r13 = (r13 & 0xffffffffffffff00) | ((*(uint8_t *)v13 & 2) >> 1);
        }
        v14 = (void *)a1->f0x110_64;
        v15 = (v9 << 7) + (uint64_t)v14;
        if (*(uint32_u *)(v15 + 12) == 1) goto continue_b42;
        v16 = *(uint16_u *)v13;
        if (((uint8_t)v16 & 1) == 0) goto continue_b42;
        if ((v16 >> 10) & 1) {
            v17 = (void *)(v15 + 80);
            v18 = *(uint128_t *)v17;
            v19 = *(ptr_u *)&local_198[56];
            *(uint64_u *)&local_138[56] = v10;
            v20 = *(uint32_u *)v17;
            *(uint64_u *)&local_138[64] = v11;
            v21 = v9 << 5;
            *(uint64_u *)&local_198[64] = v21;
            v22 = ((char *)(v19)) + v21;
            v23 = *(uint128_t *)(((char *)(v22)) + 16);
            v24 = *(uint128_t *)v22;
            v25 = v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 1, 2, 7);
            v26 = v_fsub32x4(v23, *(uint128_u *)(v15 + 64));
            v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v28 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
            v29 = v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v27));
            v30 = v_fadd32x4(v29, v29);
            v31 = *(uint32_u *)(v15 + 84);
            v32 = *(uint32_u *)(v15 + 92);
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = *(uint32_u *)(v15 + 88);
            v35 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v36 = v_shuffle32x4(v35, v24, 0, 5, 2, 7);
            v37 = v_shuffle64x2(v24, v35, 1, 2);
            v38 = v_shuffle32x4(v35, v24, 4, 1, 2, 7);
            v39 = v_shuffle32x4(v36, v36, 3, 2, 5, 4);
            v40 = v_fneg32x4(v_shuffle32x4(v38, v38, 1, 0, 7, 6));
            *(uint128_t *)local_138 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v24, v33))))));
            *(uint128_t *)&local_138[16] = v_fadd32x4(v_fmuladd32x4(v33, v30, v26), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
            *(ptr_u *)&local_138[48] = v13;
            sub_1455d2280(v13, ((struct s_140fa5050_34 *)(local_138)));
            v41 = ((struct s_14002e160_33 *)(*(ptr_u *)&local_138[48]));
            if (*(uint64_u *)&local_198[48] == 0) {
                v42 = *(uint128_t *)&local_138[16];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v42, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0 || (v43 = *(uint128_t *)local_138, ~(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v43, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) != 0)) goto L_140490fd9;
            }
            v44 = v41->f0x2_16;
            v45 = ((uint8_t)v16 & 4) == 0 ? v44 : (uint32_t)v9;
            if (!((*(uint32_u *)(local_198 + ((uint64_t)(v45 >> 5) << 2) - 128) >> (v45 & 0x1f)) & 1)) {
                a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                v46 = ((char *)(v14)) + (v44 << 7);
                v47 = *(uint128_t *)(((char *)(v46)) + 48);
                v48 = *(uint128_t *)(((char *)(v46)) + 32);
                v49 = ((char *)(v46)) + 112;
                v50 = *(uint128_t *)v49;
                v51 = v_shuffle32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47, 0, 1, 2, 7);
                v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v53 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
                v54 = v_fmuladd32x4(v53, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
                v55 = v_fadd32x4(v54, v54);
                v56 = *(uint32_u *)(((char *)(v46)) + 60);
                v57 = *(uint32_u *)v49;
                v58 = v_fadd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v48), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)));
                v59 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                v60 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                v61 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v59)));
                v63 = v_fadd32x4(v62, v62);
                v64 = *(uint32_u *)(((char *)(v46)) + 120);
                v65 = *(uint32_u *)(((char *)(v46)) + 124);
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_shuffle32x4(v61, v51, 0, 5, 2, 7);
                v68 = *(uint32_u *)(((char *)(v46)) + 116);
                v69 = v_shuffle32x4(v61, v51, 4, 1, 2, 7);
                v70 = v_fadd32x4(v_fmuladd32x4(v66, v63, v_fsub32x4(*(uint128_t *)(((char *)(v46)) + 96), v58)), v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v59)));
                v71 = *(uint64_u *)&local_138[40] + *(uint64_u *)&local_198[64];
                *(uint128_t *)v71 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle64x2(v51, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v67, v67, 3, 2, 5, 4), v_fmul32x4(v66, v51))));
                *(uint128_t *)(v71 + 16) = v70;
                v10 = *(uint64_u *)&local_138[56];
                v11 = *(uint64_u *)&local_138[64];
                goto continue_b42;
            }
        L_140490fd9:
            v72 = (void *)(v15 + 16);
            v73 = *(uint128_t *)v72;
            v74 = v_shuffle32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73, 0, 1, 2, 7);
            v75 = v_fsub32x4(v23, *(uint128_u *)v15);
            v76 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
            v77 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
            v78 = v_fmuladd32x4(v77, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v76));
            v79 = v_fadd32x4(v78, v78);
            v80 = *(uint32_u *)(v15 + 24);
            v81 = *(uint32_u *)(v15 + 28);
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = *(uint32_u *)v72;
            v84 = *(uint32_u *)(v15 + 20);
            *(uint128_t *)local_138 = v_fmuladd32x4(v40, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v37, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v24, v82))))));
            *(uint128_t *)&local_138[16] = v_fadd32x4(v_fmuladd32x4(v82, v79, v75), v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76)));
            sub_1455d2280(v41, ((struct s_140fa5050_34 *)(local_138)));
            v85 = *(uint128_t *)(v15 + 32);
            v86 = *(uint128_t *)(v15 + 48);
            if (((uint8_t)v16 & 4) != 0) {
                v87 = v86;
                v88 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                v89 = v85;
                v90 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                v91 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                v92 = *(ptr_u *)&local_138[40];
                a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
            } else {
                v92 = *(ptr_u *)&local_138[40];
                v90 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                v93 = ((char *)(v92)) + ((uint32_t)v41->f0x2_16 << 5);
                v94 = *(uint128_t *)v93;
                v95 = *(uint32_u *)(((char *)(v93)) + 8);
                v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                v91 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                v97 = v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7));
                v98 = v_fmuladd32x4(v97, v91, v_fmul32x4(v96, v90));
                v99 = v_fadd32x4(v98, v98);
                v100 = *(uint32_u *)(((char *)(v93)) + 12);
                v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                v102 = *(uint32_u *)(((char *)(v93)) + 4);
                v103 = *(uint32_u *)v93;
                v88 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                v104 = v_shuffle32x4(v88, v86, 0, 5, 2, 7);
                v105 = v_shuffle32x4(v88, v86, 4, 1, 2, 7);
                v87 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle64x2(v86, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fmul32x4(v101, v86))));
                v89 = v_fadd32x4(v_fmuladd32x4(v101, v99, v_fadd32x4(v85, *(uint128_u *)(((char *)(v93)) + 16))), v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96)));
                a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
            }
            v106 = *(uint128_t *)&local_138[16];
            v107 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v108 = *(uint128_t *)local_138;
            v109 = v_shuffle32x4(v88, v86, 0, 1, 2, 7);
            v110 = *(uint64_u *)&local_198[64];
            v111 = v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7));
            v112 = v_fmuladd32x4(v111, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v107));
            v113 = v_fadd32x4(v112, v112);
            v114 = v_shuffle32x4(v87, v87, 3, 3, 7, 7);
            v115 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
            v116 = (uint32_t)v87;
            v117 = v_shuffle32x4(v115, v108, 0, 5, 2, 7);
            v118 = v_shuffle32x4(v115, v108, 4, 1, 2, 7);
            v119 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
            v120 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v118, v118, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle64x2(v108, v115, 1, 2), v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fmul32x4(v108, v114))));
            v121 = (void *)(v15 + 96);
            v122 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v107)), v_fmuladd32x4(v114, v113, v_fadd32x4(v106, v89))), *(uint128_u *)v121, 0, 1, 2, 7);
            v123 = v_fneg32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7));
            v124 = v_fmuladd32x4(v123, v91, v_fmul32x4(v119, v90));
            v125 = v_fadd32x4(v124, v124);
            *(uint128_t *)v121 = v122;
            v126 = (void *)(v15 + 112);
            *(uint128_t *)v126 = v120;
            v127 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
            v128 = v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v86, v86, 3, 3, 7, 7), v85), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v119, v_shuffle32x4(v125, v125, 2, 0, 5, 7))));
            v129 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
            v130 = v_fmuladd32x4(v127, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v129, v_shuffle32x4(v128, v128, 2, 0, 5, 7))));
            v131 = v_fadd32x4(v130, v130);
            v132 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
            v133 = v_fadd32x4(v_fmuladd32x4(v132, v131, v_fsub32x4(v122, v128)), v_fmuladd32x4(v_fneg32x4(v127), v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v129)));
            v134 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
            v135 = (uint32_t)v120;
            v136 = v_shuffle32x4(v134, v109, 0, 5, 2, 7);
            v137 = v_shuffle32x4(v134, v109, 4, 1, 2, 7);
            v138 = v_fmuladd32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_shuffle32x4(v137, v137, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_shuffle64x2(v109, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v136, v136, 3, 2, 5, 4), v_fmul32x4(v132, v109))));
            v139 = ((char *)(v92)) + v110;
            *(uint128_t *)v139 = v138;
            *(uint128_t *)(((char *)(v139)) + 16) = v133;
            if (__builtin_expect(!!((uint8_t)r13 != 0), 1)) {
                v140 = (struct s_140490ae0_33 *)a1->f0x78_64;
                v141 = (void *)v140->f0x30_64;
                r13 = (uint64_t)*(uint16_u *)(*(uint64_u *)&local_138[48] + 6) * 22;
                v142 = ((char *)(v141)) + r13;
                v143 = *(uint16_u *)(((char *)(v142)) + 20);
                if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), v143) == 0) {
                    a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                    v144 = v143 + (uint64_t)v141 + (uint64_t)v143 * 21;
                    v145 = (void *)(v144 + 4);
                    if (*(uint16_u *)v145 != 0) {
                        v146 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
                        v147 = v_shuffle32x4(v138, v138, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v148 = 0;
                        do {
                            v149 = (void *)a1->f0x140_64;
                            v150 = *(uint128_t *)(((char *)(v149)) + ((*(uint16_u *)(((char *)(v142)) + 6) + v148) << 4));
                            v151 = v148 + 1;
                            v152 = v_fmuladd32x4(v147, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v150, v150, 2, 0, 5, 7)));
                            v153 = v_fadd32x4(v152, v152);
                            *(uint128_t *)(((char *)(v149)) + ((*(uint16_u *)(v144 + 6) + v148) << 4)) = v_fmuladd32x4(v147, v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmuladd32x4(v146, v_shuffle32x4(v153, v153, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), v153, v_fadd32x4(v133, v150))));
                            v148 = v151;
                        } while ((uint32_t)v148 < *(uint16_u *)v145);
                    }
                } else {
                    a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                    if (__builtin_expect(!!(*(uint64_u *)&local_198[88] != 0 && v9 + 1 < v140->f0x4_32), 0)) {
                        v154 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v155 = v_shuffle32x4(v138, v138, 3, 3, 7, 7);
                        v156 = *(uint64_u *)&local_138[64];
                        v157 = *(uint64_u *)&local_138[56];
                        v158 = v_shuffle32x4(v154, v138, 0, 1, 2, 7);
                        v159 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
                        v160 = v_shuffle32x4(v158, v158, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v161 = v_fmuladd32x4(v160, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v159));
                        v162 = v_fadd32x4(v161, v161);
                        v163 = (uint32_t)v154;
                        *(uint128_t *)&local_198[64] = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
                        *(uint128_t *)local_198 = v_shuffle32x4(v154, v154, 1, 1, 5, 5);
                        *(uint128_t *)&local_198[16] = v_shuffle32x4(v154, v154, 2, 2, 6, 6);
                        *(uint128_t *)&local_198[32] = v_fmul32x4(v161, u128(0xc0000000c0000000, 0xc0000000c0000000));
                        v164 = v12;
                        for (;;) {
                            v165 = (void *)v140->f0x20_64;
                            v166 = ((char *)(v165)) + (v156 << 2);
                            v167 = *(uint16_u *)(((char *)(v166)) - 30);
                            if (v9 > v167) break;
                            v157 = v157 + 1;
                            v168 = *(ptr_u *)(*(uint64_u *)&local_138[72] + 272);
                            v169 = ((char *)(v168)) + (v164 << 2);
                            v170 = *(uint128_t *)(((char *)(v169)) + 288);
                            v171 = ((char *)(v168)) + ((uint32_t)v167 << 7);
                            v172 = *(uint128_t *)(((char *)(v169)) + 304);
                            v173 = *(uint32_u *)(((char *)(v171)) + 52);
                            v174 = *(uint32_u *)(((char *)(v171)) + 56);
                            v175 = v172 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v176 = v_fmuladd32x4(v160, v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 7), v159));
                            v177 = v_fadd32x4(v176, v176);
                            v178 = v_shuffle32x4(v175, v172, 0, 5, 2, 7);
                            v179 = v_shuffle32x4(v175, v172, 4, 1, 2, 7);
                            v180 = ((char *)(v171)) + 48;
                            v181 = *(uint128_t *)v180;
                            v182 = v_fmuladd32x4(v160, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmuladd32x4(v159, v_shuffle32x4(v177, v177, 2, 0, 5, 7), v_fmuladd32x4(v155, v_fadd32x4(v177, *(uint128_u *)&local_198[32]), v_fsub32x4(v170, v_fadd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmuladd32x4(v159, v_shuffle32x4(v162, v162, 2, 0, 5, 7), v133)), *(uint128_u *)(((char *)(v171)) + 32))))));
                            v183 = v_fmuladd32x4(v_shuffle32x4(v179, v179, 1, 0, 7, 6), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle64x2(v172, v175, 1, 2), *(uint128_u *)local_198, v_fmuladd32x4(v_shuffle32x4(v178, v178, 3, 2, 5, 4), *(uint128_u *)&local_198[64], v_fmul32x4(v172, v155))));
                            v184 = v_shuffle32x4(v181 ^ u128(0x8000000080000000, 0x8000000080000000), v181, 0, 1, 2, 7);
                            v185 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
                            v186 = v_fneg32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7));
                            v187 = v_fmuladd32x4(v186, v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7), v185));
                            v188 = v_fadd32x4(v187, v187);
                            v189 = v183 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v190 = v_shuffle32x4(v189, v183, 0, 5, 2, 7);
                            v191 = *(uint32_u *)(((char *)(v171)) + 60);
                            v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
                            v193 = *(uint32_u *)v180;
                            a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
                            v194 = v_shuffle32x4(v189, v183, 4, 1, 2, 7);
                            v195 = ((char *)(v165)) + ((uint32_t)((uint64_t)v167 * 3) << 4);
                            v196 = *(uint128_t *)(((char *)(v195)) + 32);
                            v197 = v_fsub32x4(*(uint128_t *)(((char *)(v195)) + 16), *(uint128_u *)(((char *)(v166)) - 16));
                            v198 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0)), v_shuffle32x4(v194, v194, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_shuffle64x2(v183, v189, 1, 2), v_fmuladd32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v190, v190, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v183, v192))))));
                            v199 = *(uint128_t *)v166;
                            v200 = (uint32_t)v198;
                            v201 = v_shuffle32x4(v199 ^ u128(0x8000000080000000, 0x8000000080000000), v199, 0, 1, 2, 7);
                            v202 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
                            v203 = v_fneg32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7));
                            v204 = v_fmuladd32x4(v203, v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v202, v_shuffle32x4(v197, v197, 2, 0, 5, 7)));
                            v205 = v_fadd32x4(v204, v204);
                            v206 = *(uint32_u *)(((char *)(v166)) + 12);
                            v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
                            v208 = v196 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v209 = v_shuffle32x4(v208, v196, 0, 5, 2, 7);
                            v210 = v_fadd32x4(v_fmuladd32x4(v207, v205, v197), v_fmuladd32x4(v203, v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7), v202)));
                            v211 = *(uint32_u *)v166;
                            v212 = *(uint32_u *)(((char *)(v166)) + 4);
                            v213 = v_shuffle32x4(v208, v196, 4, 1, 2, 7);
                            v214 = v_shuffle32x4(v198, v198, 1, 2, 4, 7);
                            v215 = *(uint32_u *)(((char *)(v166)) + 8);
                            v216 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0)), v_shuffle32x4(v213, v213, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_shuffle64x2(v196, v208, 1, 2), v_fmuladd32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v196, v207))))));
                            v217 = v_fneg32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7));
                            v218 = v_fmuladd32x4(v217, v_shuffle32x4(v210, v210, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v210, v210, 2, 0, 5, 7), v214));
                            v219 = v216 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v220 = v_shuffle32x4(v219, v216, 0, 5, 2, 7);
                            v221 = v_fadd32x4(v218, v218);
                            v222 = v_shuffle32x4(v198, v198, 3, 3, 7, 7);
                            v223 = v_shuffle32x4(v219, v216, 4, 1, 2, 7);
                            v224 = *(uint64_u *)&local_198[88] + v164;
                            *(uint128_t *)(v224 + 64) = v_fmuladd32x4(v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_shuffle32x4(v223, v223, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_shuffle64x2(v216, v219, 1, 2), v_fmuladd32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle32x4(v220, v220, 3, 2, 5, 4), v_fmul32x4(v216, v222))));
                            *(uint128_t *)(v224 + 80) = v_fadd32x4(v_fmuladd32x4(v217, v_shuffle32x4(v221, v221, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v221, v221, 2, 0, 5, 7), v214)), v_fmuladd32x4(v222, v221, v_fadd32x4(v210, v_fadd32x4(v_fmuladd32x4(v188, v192, v182), v_fmuladd32x4(v186, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7), v185))))));
                            v140 = (struct s_140490ae0_33 *)a1->f0x78_64;
                            if (v157 >= v140->f0x4_32) break;
                            v156 = v156 + 12;
                            v164 = v164 + 32;
                        }
                    }
                }
            }
            v225 = *(uint128_t *)v121;
            v226 = *(uint128_t *)v126;
        } else {
            v227 = *(uint16_u *)(((char *)(v13)) + 2);
            if (v227 == 0xffff || !((*(uint32_u *)(local_198 + ((uint64_t)((uint32_t)v227 >> 5) << 2) - 128) >> ((uint32_t)v227 & 0x1f)) & 1)) goto continue_b42;
            *(uint64_u *)&local_138[56] = v10;
            v228 = (void *)a1->f0x140_64;
            *(ptr_u *)&local_138[48] = v13;
            *(uint64_u *)&local_138[64] = v11;
            sub_1452a6d50(v8, v228, (uint32_t)v9, ((uint64_t)(local_138)));
            a1 = ((struct s_14048ec90_0 *)(*(ptr_u *)&local_138[72]));
            v226 = *(uint128_t *)local_138;
            v229 = (void *)(v15 + 96);
            v225 = v_shuffle32x4(*(uint128_t *)&local_138[16], *(uint128_u *)v229, 0, 1, 2, 7);
            *(uint128_t *)v229 = v225;
            *(uint128_t *)(v15 + 112) = v226;
        }
        v230 = a1->f0x110_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_138[48] + 2) << 7);
        v231 = v_fsub32x4(v225, *(uint128_u *)(v230 + 96));
        v232 = (void *)(v230 + 112);
        v233 = *(uint128_t *)v232;
        v234 = *(uint32_u *)v232;
        v235 = v_shuffle32x4(v233 ^ u128(0x8000000080000000, 0x8000000080000000), v233, 0, 1, 2, 7);
        v236 = v_shuffle32x4(v235, v235, 1, 2, 4, 7);
        v237 = v_fneg32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7));
        v238 = v_fmuladd32x4(v237, v_shuffle32x4(v231, v231, 1, 2, 4, 7), v_fmul32x4(v236, v_shuffle32x4(v231, v231, 2, 0, 5, 7)));
        v239 = v_fadd32x4(v238, v238);
        v240 = *(uint32_u *)(v230 + 116);
        v241 = *(uint32_u *)(v230 + 124);
        v242 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
        v243 = *(uint32_u *)(v230 + 120);
        v244 = v226 ^ u128(0x8000000080000000, 0x8000000080000000);
        v245 = (void *)(v15 + 64);
        v246 = v_shuffle32x4(v244, v226, 0, 5, 2, 7);
        v247 = v_shuffle32x4(v244, v226, 4, 1, 2, 7);
        *(uint128_t *)v245 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v242, v239, v231), v_fmuladd32x4(v237, v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v239, v239, 2, 0, 5, 7), v236))), *(uint128_u *)v245, 0, 1, 2, 7);
        *(uint128_t *)(v15 + 80) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0)), v_shuffle32x4(v247, v247, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_shuffle64x2(v226, v244, 1, 2), v_fmuladd32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_shuffle32x4(v246, v246, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v242, v226))))));
        v248 = (uint64_t)local_198 + ((uint64_t)((uint32_t)v9 >> 5) << 2) - 128;
        *(uint32_u *)v248 = *(uint32_u *)v248 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        v8 = (struct s_140490ae0_33 *)a1->f0x78_64;
        v10 = *(uint64_u *)&local_138[56];
        v11 = *(uint64_u *)&local_138[64];
    continue_b42:
        v9 = v9 + 1;
        v10 = v10 + 1;
        v11 = v11 + 12;
        v12 = v12 + 32;
    } while (v9 < v8->f0x4_32);
    return;
}

void *sub_1404918f0(void *a1, void *a2, uint32_t a3)
{
    return ((char *)(a2)) + (uint64_t)*(uint8_t *)(((char *)(a1)) + ((uint64_t)a3 << 2)) * 608;
}

void sub_140491910(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v3, v4;
    struct s_140491910_32 *v2;
    uint64_t v5;
    struct s_140491910_33 *v6;
    v256_t v7;
    uint8_t local_58[48];

    v1 = a5;
    v2 = (struct s_140491910_32 *)sub_144f70230(a1, a2, a3);
    v3 = v2->f0x2c_32;
    v4 = v1 < v3 ? v1 : v3;
    if (v4 >= 1) {
        v5 = 0;
        do {
            v6 = (struct s_140491910_33 *)v2->f0x18_64;
            sub_1404919a0(local_58, ((void *)(v6->f0x0_64)), ((void *)(v6->f0x30_64)), ((void *)(v2->f0x40_64)), (uint32_t)v5);
            v7 = *(v256_u *)local_58;
            v5 = v5 + 1;
            *(v256_u *)(((char *)(a4)) + 16) = *(v256_u *)&local_58[16];
            *(v256_u *)a4 = v7;
            a4 = ((char *)(a4)) + 48;
        } while ((uint32_t)v4 != v5);
    }
    return;
}

uint64_t sub_1404919a0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v7, *v8, *v9, *v16, *v35, *v36, *v38, *v40;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    float v81, v82, v83, v84, v85;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = a5;
    v2 = ((char *)(a3)) + v1 * 36;
    v3 = (uint32_t)*(uint16_u *)(((char *)(v2)) + 2) << 4;
    v4 = (uint32_t)*(uint16_u *)(((char *)(v2)) + 6) << 4;
    v5 = (uint32_t)*(uint16_u *)v2 << 4;
    v6 = (uint32_t)*(uint16_u *)(((char *)(v2)) + 4) << 4;
    v7 = ((char *)(a2)) + v3;
    v8 = ((char *)(a2)) + v4;
    v9 = ((char *)(a2)) + v5;
    v10 = *(uint32_u *)v9;
    v11 = *(uint32_u *)(((char *)(v9)) + 4);
    v12 = *(uint32_u *)(((char *)(v9)) + 8);
    v13 = *(uint32_u *)v7;
    v14 = *(uint32_u *)(((char *)(v7)) + 4);
    v15 = *(uint32_u *)(((char *)(v7)) + 8);
    v16 = ((char *)(a2)) + v6;
    v17 = *(uint32_u *)v16;
    v18 = *(uint32_u *)(((char *)(v16)) + 4);
    v19 = *(uint32_u *)(((char *)(v16)) + 8);
    v20 = *(uint32_u *)v8;
    v21 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v16);
    v22 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v9);
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = *(uint32_u *)(((char *)(v8)) + 8);
    v29 = *(uint32_u *)(((char *)(v8)) + 4);
    local_198 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    local_1a8 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    local_128 = u128(0x3f800000, 0x0);
    local_118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    sub_1452a8bf0(local_108, &local_118, &local_128);
    v30 = *(uint128_t *)local_108;
    v31 = *(uint128_t *)&local_108[16];
    v32 = *(uint128_t *)&local_108[32];
    v33 = v_fmuladd32x4(v32, local_198, v_fmuladd32x4(v31, local_1a8, v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v30)));
    v34 = v_fmuladd32x4(v32, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v35 = ((char *)(a4)) + v3;
    v36 = ((char *)(a4)) + v6;
    v37 = v_fsub32x4(*(uint128_t *)v35, *(uint128_u *)v36);
    v38 = ((char *)(a4)) + v4;
    v39 = v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v30)));
    v40 = ((char *)(a4)) + v5;
    v41 = v_fsub32x4(*(uint128_t *)v38, *(uint128_u *)v40);
    v42 = v_fmuladd32x4(v32, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v30)));
    v43 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = *(uint32_u *)v40;
    v46 = *(uint32_u *)(((char *)(v40)) + 4);
    v47 = *(uint32_u *)(((char *)(v40)) + 8);
    v48 = *(uint32_u *)v35;
    v49 = *(uint32_u *)(((char *)(v35)) + 4);
    v50 = *(uint32_u *)(((char *)(v35)) + 8);
    v51 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = *(uint32_u *)(((char *)(v36)) + 4);
    v55 = *(uint32_u *)v36;
    local_178 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = *(uint32_u *)v38;
    local_188 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = *(uint32_u *)(((char *)(v36)) + 8);
    local_158 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = *(uint32_u *)(((char *)(v38)) + 8);
    local_168 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(uint32_u *)(((char *)(v38)) + 4);
    local_198 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    local_1a8 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    local_148 = u128(0x3f800000, 0x0);
    local_138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v43);
    sub_1452a8bf0(local_108, &local_138, &local_148);
    v60 = *(uint128_t *)local_108;
    v61 = *(uint128_t *)&local_108[16];
    v62 = *(uint128_t *)&local_108[32];
    v63 = v_fmuladd32x4(v62, local_168, v_fmuladd32x4(v61, local_178, v_fmul32x4(v60, local_188)));
    v64 = v_fmuladd32x4(v62, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v60)));
    v65 = v_fmuladd32x4(v62, local_198, v_fmuladd32x4(v61, local_1a8, v_fmul32x4(v60, local_158)));
    v66 = v_fmuladd32x4(v62, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v67 = v_shuffle32x4(v66, v66, 0, 1, 4, 4);
    v68 = v_shuffle32x4(v64, v64, 0, 1, 4, 4);
    v69 = v_shuffle32x4(v63, v63, 0, 1, 4, 4);
    v70 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_fadd32x4(v_fsub32x4(v33, v_fadd32x4(v39, v34)), v42), v_fsub32x4(v_fadd32x4(v39, v33), v_fadd32x4(v42, v34)), 0, 4, 1, 5));
    v71 = v_shuffle32x4(v65, v65, 0, 1, 4, 4);
    v72 = v_fmul32x4(v_shuffle32x4(v70, v70, 3, 2, 5, 4), v70);
    v73 = v_fsub32x4(v72, v_shuffle32x4(v72, v72, 1, 0, 7, 6));
    v74 = rcpps(v73);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v_shuffle32x4(v70, v70, 3, 1, 6, 4));
    v76 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v68, v71), v_fadd32x4(v67, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v77 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fsub32x4(v71, v_fadd32x4(v68, v67)), v69));
    v78 = v_fmul32x4(insert128(v77, (uint64_t)v76, 64, 64), v75);
    v79 = v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 0, 6, 7), v_shuffle64x2(v75, v75, 1, 2)));
    v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v81 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
    v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    v83 = f32_fma(v82, v82, v81 * v81);
    v84 = as_f32(rsqrtss(as_u32(v83)));
    v85 = v84 * -0.5f * f32_fma(v84, v83 * v84, -3.0f);
    v86 = v_shuffle32x4(v60, v62, 0, 4, 1, 5);
    v87 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
    v88 = v_shuffle32x4(v_shuffle32x4(v60, v62, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v89 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
    v90 = v_shuffle32x4(v86, v87, 2, 6, 3, 7);
    v91 = (uint128_t)as_u32(v85 * v82);
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = (uint128_t)as_u32(v85 * v81);
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v88, 0, v_fmuladd32x4(v94, v90, v_fmul32x4(v92, v89)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v88, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v90), v92, v_fmul32x4(v94, v89))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v90, 0, v_fmuladd32x4(0, v89, v88));
    return v1 * 9;
}

int32_t sub_140491ec0(struct s_140491ec0_0 *a1, uint16_t a2, struct s_140491ec0_2 *a3, struct s_140491ec0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    struct s_140491ec0_32 *v1;
    uint8_t v2, v26, v31, v34, v42, v47;
    void *v3, *v56, *v64, *v102, *v107, *v122, *v123, *v126, *v129, *v132, *v135, *v138, *v141, *v144,
        *v170, *v175, *v190, *v191, *v194, *v197, *v200, *v203, *v206, *v209, *v212, *v238, *v244, *v246,
        *v270, *v273;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v39, v40, v41, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62,
        v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v106, v109, v111, v113, v115, v117, v119, v121,
        v125, v127, v130, v133, v136, v139, v142, v145, v148, v150, v158, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v174, v177, v179, v181, v183, v185, v187, v189, v193, v195, v198, v201,
        v204, v207, v210, v213, v217, v219, v227, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v248, v250, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v275, v277, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294;
    uint64_t v25, v27, v30, v32, v35, v36, v37, v38, v43, v44, v46, v93, v94, v95, v97, v98, v100, v103,
        v104, v124, v128, v131, v134, v137, v140, v143, v146, v147, v159, v171, v172, v192, v196, v199,
        v202, v205, v208, v211, v214, v215, v216, v228, v239, v240, v242, v245, v268, v271, v274;
    uint16_t v28, v45, v99, v101, v105, v108, v110, v112, v114, v116, v118, v120, v169, v173, v176, v178,
        v180, v182, v184, v186, v188, v241, v243, v269;
    struct s_140491ec0_33 *v29;
    bool v33;
    struct s_140491ec0_34 *v96;
    float v149, v151, v152, v153, v154, v155, v156, v157, v218, v220, v221, v222, v223, v224, v225, v226,
        v249, v251, v252, v253, v254, v255, v256, v257, v276, v278, v279, v280, v281, v282, v283, v284;
    uint32_t v247, v272;
    uint8_t local_1b8[208];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140491ec0_32 *)a6;
    v2 = a5;
    if (a8 != 0) {
        a1->f0x9c_8 = a1->f0x9c_8 | 4;
        v3 = (void *)a12;
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v5 = a4->f0x1c_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fadd32x4(v4, v4);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v14 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
        v15 = *(uint128_t *)v1;
        v16 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        v18 = (uint32_t)v12;
        v19 = (uint32_t)v16;
        v20 = (uint32_t)v14;
        v21 = a4->f0x4_32;
        v22 = a4->f0x8_32;
        v23 = a4->f0x0_32;
        v24 = v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&v1->f0x30_32);
        v25 = a1->f0x78_64 + ((uint32_t)a2 << 6);
        *(uint128_t *)v25 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15)));
        *(uint128_t *)(v25 + 16) = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15)));
        *(uint128_t *)(v25 + 32) = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
        *(uint128_t *)(v25 + 48) = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v24));
        *(uint8_t *)v3 = 1;
    }
    v26 = (v2 ^ 1) | ((a4->f0xf_8 & 4) == 0);
    if (v26 != 0) {
        return (rax & 0xffffffffffffff00) | v26;
    }
    v27 = a1->f0x70_64;
    v28 = a4->f0x20_16;
    v29 = ((struct class_14667b160 *)(*(ptr_u *)(v27 + ((uint64_t)a2 << 3))));
    v30 = v29->f0x78_64;
    v31 = v30 != 0;
    v32 = (v27 & 0xffffffffffffff00) | v31;
    v33 = v29->f0x10_8 == 4;
    if (__builtin_expect(!!(v29->f0xd0_32 != v28), 0)) {
        return v32;
    }
    v34 = a9;
    if (v28 == 0) {
        v35 = 0;
        v36 = 0;
        v37 = v28;
        v38 = (uint64_t)local_1b8;
    } else {
        v32 = (uint32_t)v28 << 4;
        __chkstk();
        v35 = (uint64_t)local_1b8 - v32;
        __chkstk();
        v36 = v35 - v32;
        a3 = (struct s_140491ec0_2 *)__clobbered_r10;
        v37 = __clobbered_r11;
        v38 = v36;
    }
    v39 = *(uint128_t *)v1;
    v40 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v41 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v42 = a11;
    v43 = ((uint64_t)a4 & 0xffffffffffffff00) | a10;
    v44 = ((v30 == 0) | v34) == 0 ? 0 : v35;
    v45 = a4->f0x22_16;
    v46 = (v33 & v31) == 0 ? 0 : v36;
    v47 = a3->f0x2_8 & 2;
    v48 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
    v49 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v50 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v51 = v1->f0x30_32;
    v52 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v48, v49, 2, 6, 3, 7);
    v54 = v1->f0x34_32;
    v55 = v1->f0x38_32;
    v56 = (void *)a3->f0xb0_64;
    v57 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v58 = v_fadd32x4(v57, v57);
    v59 = a4->f0x1c_32;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
    v62 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
    v63 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v51, v51, 0, 0, 0, 0))))), *(uint128_u *)a4);
    v64 = (void *)a3->f0xa0_64;
    v65 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v67 = v_fmuladd32x4(v62, v58, v_fmul32x4(v65, v60));
    v68 = v_fmuladd32x4(v_fneg32x4(v60), v66, v_fmul32x4(v61, v58));
    v69 = v_fmuladd32x4(v_fneg32x4(v66), v62, v_fneg32x4(v_fmuladd32x4(v61, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v70 = v_shuffle32x4(v68, v_shuffle32x4(v69, v67, 0, 5, 2, 3), 4, 5, 2, 3);
    v71 = v_shuffle32x4(v67, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
    v72 = v_shuffle32x4(v69, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v50), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v70, v52), 0, 0, 1, 2, 7);
    v75 = v_shuffle32x4(v_fmul32x4(v71, v52), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v72, v52), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v70, v53), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v71, v53), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v72, v53), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v70, v50), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(v71, v50), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(v70, v63), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v71, v63), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
    v85 = v_shuffle32x4(v_fmul32x4(v72, v63), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v73, v81, 0, 2, 4, 6), v_shuffle32x4(v73, v81, 1, 3, 5, 7));
    *(uint128_t *)local_1b8 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v85, v83, 0, 2, 4, 6), v_shuffle32x4(v85, v83, 1, 3, 5, 7));
    *(uint128_t *)&local_1b8[16] = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
    *(uint128_t *)&local_1b8[32] = v_fadd32x4(v_shuffle32x4(v88, v91, 0, 2, 4, 6), v_shuffle32x4(v88, v91, 1, 3, 5, 7));
    *(uint128_t *)&local_1b8[48] = v_fadd32x4(v_shuffle32x4(v84, v92, 0, 2, 4, 6), v_shuffle32x4(v84, v92, 1, 3, 5, 7));
    if (__builtin_expect(!!(v47 != 0), 1)) {
        if (v37 != 0) {
            v93 = a3->f0x40_64;
            v94 = a3->f0x60_64;
            v95 = (uint64_t)v45 << 3;
            *(ptr_u *)&local_1b8[72] = ((char *)(v56)) + v95 + 4;
            *(uint64_u *)&local_1b8[80] = v93;
            v96 = (struct s_140491ec0_34 *)a3->f0x138_64;
            *(uint64_u *)&local_1b8[88] = v94;
            *(uint64_u *)&local_1b8[200] = (uint32_t)v45 << 4;
            v97 = (uint64_t)v64 + v95 + 4;
            *(uint64_u *)&local_1b8[96] = v97;
            v98 = 0;
            v99 = 0xffff;
            v100 = v45;
            do {
                if (v44 != 0) {
                    v101 = *(uint16_u *)(*(uint64_u *)&local_1b8[96] + v98 - 4);
                    if (__builtin_expect(!!(v101 != v99), 0)) {
                        v102 = *(ptr_u *)&local_1b8[88];
                        *(ptr_u *)&local_1b8[112] = v96;
                        v103 = (uint32_t)v101 << 5;
                        *(uint64_u *)&local_1b8[160] = v103;
                        v104 = *(uint64_u *)&local_1b8[160];
                        v105 = *(uint16_u *)(((char *)(v102)) + v103);
                        *(uint64_u *)&local_1b8[176] = (uint64_t)v105 * 3;
                        v106 = *(uint128_t *)(a7 + ((uint32_t)v105 << 4));
                        v107 = ((char *)(v102)) + v104;
                        v108 = *(uint16_u *)(((char *)(v107)) + 2);
                        *(uint64_u *)&local_1b8[120] = (uint64_t)v108 * 3;
                        v109 = *(uint128_t *)(a7 + ((uint32_t)v108 << 4));
                        v110 = *(uint16_u *)(((char *)(v107)) + 4);
                        *(uint64_u *)&local_1b8[128] = (uint64_t)v110 * 3;
                        v111 = *(uint128_t *)(a7 + ((uint32_t)v110 << 4));
                        v112 = *(uint16_u *)(((char *)(v107)) + 6);
                        *(uint64_u *)&local_1b8[136] = (uint64_t)v112 * 3;
                        v113 = *(uint128_t *)(a7 + ((uint32_t)v112 << 4));
                        v114 = *(uint16_u *)(((char *)(v107)) + 8);
                        *(uint64_u *)&local_1b8[144] = (uint64_t)v114 * 3;
                        v115 = *(uint128_t *)(a7 + ((uint32_t)v114 << 4));
                        v116 = *(uint16_u *)(((char *)(v107)) + 10);
                        *(uint64_u *)&local_1b8[152] = (uint64_t)v116 * 3;
                        v117 = *(uint128_t *)(a7 + ((uint32_t)v116 << 4));
                        v118 = *(uint16_u *)(((char *)(v107)) + 12);
                        *(uint64_u *)&local_1b8[168] = (uint64_t)v118 * 3;
                        v119 = *(uint128_t *)(a7 + ((uint32_t)v118 << 4));
                        v120 = *(uint16_u *)(((char *)(v107)) + 14);
                        v121 = *(uint128_t *)(a7 + ((uint32_t)v120 << 4));
                        v122 = *(ptr_u *)&local_1b8[80];
                        v123 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[176] << 2);
                        v124 = *(uint64_u *)(((char *)(v123)) + 4);
                        v125 = *(uint32_u *)v123;
                        v126 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[120] << 2);
                        v127 = *(uint32_u *)v126;
                        *(uint128_t *)&local_1b8[176] = v_fsub32x4(v106, v_shuffle32x4(v_shuffle32x4(insert128(v125, v124, 64, 64), (uint128_t)v124, 0, 2, 5, 7), v125, 0, 1, 2, 4));
                        v128 = *(uint64_u *)(((char *)(v126)) + 4);
                        v129 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[128] << 2);
                        v130 = *(uint32_u *)v129;
                        v131 = *(uint64_u *)(((char *)(v129)) + 4);
                        v132 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[136] << 2);
                        v133 = *(uint32_u *)v132;
                        v134 = *(uint64_u *)(((char *)(v132)) + 4);
                        v135 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[144] << 2);
                        v136 = *(uint32_u *)v135;
                        v137 = *(uint64_u *)(((char *)(v135)) + 4);
                        v138 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[152] << 2);
                        v139 = *(uint32_u *)v138;
                        v140 = *(uint64_u *)(((char *)(v138)) + 4);
                        v141 = ((char *)(v122)) + (*(uint64_u *)&local_1b8[168] << 2);
                        v142 = *(uint32_u *)v141;
                        v143 = *(uint64_u *)(((char *)(v141)) + 4);
                        v144 = ((char *)(v122)) + (uint64_t)v120 * 12;
                        v145 = *(uint32_u *)v144;
                        v146 = *(uint64_u *)(((char *)(v144)) + 4);
                        v96 = ((struct s_140491ec0_34 *)(*(ptr_u *)&local_1b8[112]));
                        v81 = v_fsub32x4(v121, v_shuffle32x4(v_shuffle32x4(insert128(v145, v146, 64, 64), (uint128_t)v146, 0, 2, 5, 7), v145, 0, 1, 2, 4));
                        v80 = v_fsub32x4(v119, v_shuffle32x4(v_shuffle32x4(insert128(v142, v143, 64, 64), (uint128_t)v143, 0, 2, 5, 7), v142, 0, 1, 2, 4));
                        v72 = v_fsub32x4(v109, v_shuffle32x4(v_shuffle32x4(insert128(v127, v128, 64, 64), (uint128_t)v128, 0, 2, 5, 7), v127, 0, 1, 2, 4));
                        v74 = v_fsub32x4(v111, v_shuffle32x4(v_shuffle32x4(insert128(v130, v131, 64, 64), (uint128_t)v131, 0, 2, 5, 7), v130, 0, 1, 2, 4));
                        v75 = v_fsub32x4(v113, v_shuffle32x4(v_shuffle32x4(insert128(v133, v134, 64, 64), (uint128_t)v134, 0, 2, 5, 7), v133, 0, 1, 2, 4));
                        v77 = v_fsub32x4(v115, v_shuffle32x4(v_shuffle32x4(insert128(v136, v137, 64, 64), (uint128_t)v137, 0, 2, 5, 7), v136, 0, 1, 2, 4));
                        v78 = v_fsub32x4(v117, v_shuffle32x4(v_shuffle32x4(insert128(v139, v140, 64, 64), (uint128_t)v140, 0, 2, 5, 7), v139, 0, 1, 2, 4));
                        v99 = v101;
                    }
                    v147 = *(uint64_u *)&local_1b8[96] + v98;
                    v148 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v147)), u128(0x3780008037800080, 0x3780008037800080));
                    v149 = (float)(int32_t)(uint32_t)*(uint16_u *)(v147 - 2) * 1.5259022e-5f;
                    v150 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v149), (uint64_t)v148, 64, 64), v148, 0, 2, 5, 7));
                    v151 = as_f32((uint32_t)v_shuffle32x4(v150, v150, 1, 1, 3, 3));
                    v152 = as_f32((uint32_t)v150) * v151;
                    v153 = as_f32((uint32_t)v150) * as_f32((uint32_t)v148);
                    v154 = v151 * v149;
                    v155 = v149 * as_f32((uint32_t)v148);
                    v156 = as_f32((uint32_t)v_shuffle64x2(v150, v150, 1, 2));
                    v157 = as_f32((uint32_t)v_shuffle32x4(v148, v148, 1, 1, 3, 3));
                    v158 = (uint128_t)as_u32(v155 * v157);
                    v159 = v98 << 1;
                    v160 = (uint128_t)as_u32(v156 * v155);
                    v161 = (uint128_t)as_u32(v152 * v157);
                    v162 = (uint128_t)as_u32(v153 * v157);
                    v163 = (uint128_t)as_u32(v156 * v154);
                    v164 = (uint128_t)as_u32(v156 * v152);
                    v165 = (uint128_t)as_u32(v156 * v153);
                    v166 = (uint128_t)as_u32(v154 * v157);
                    v167 = v_fmuladd32x4(v78, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), *(uint128_u *)&local_1b8[176], v_fmuladd32x4(v72, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)(v96->f0x8_64 + *(uint64_u *)&local_1b8[200] + v159)))))))));
                    v168 = (uint32_t)v167;
                    *(uint128_t *)(v44 + v159) = v_fmuladd32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
                }
                if (v46 == 0) goto continue_b30;
                v169 = *(uint16_u *)(*(uint64_u *)&local_1b8[72] + v98 - 4);
                if (v169 != v99) {
                    v170 = *(ptr_u *)&local_1b8[88];
                    *(ptr_u *)&local_1b8[112] = v96;
                    v171 = (uint32_t)v169 << 5;
                    *(uint64_u *)&local_1b8[160] = v171;
                    v172 = *(uint64_u *)&local_1b8[160];
                    v173 = *(uint16_u *)(((char *)(v170)) + v171);
                    *(uint64_u *)&local_1b8[176] = (uint64_t)v173 * 3;
                    v174 = *(uint128_t *)(a7 + ((uint32_t)v173 << 4));
                    v175 = ((char *)(v170)) + v172;
                    v176 = *(uint16_u *)(((char *)(v175)) + 2);
                    *(uint64_u *)&local_1b8[120] = (uint64_t)v176 * 3;
                    v177 = *(uint128_t *)(a7 + ((uint32_t)v176 << 4));
                    v178 = *(uint16_u *)(((char *)(v175)) + 4);
                    *(uint64_u *)&local_1b8[128] = (uint64_t)v178 * 3;
                    v179 = *(uint128_t *)(a7 + ((uint32_t)v178 << 4));
                    v180 = *(uint16_u *)(((char *)(v175)) + 6);
                    *(uint64_u *)&local_1b8[136] = (uint64_t)v180 * 3;
                    v181 = *(uint128_t *)(a7 + ((uint32_t)v180 << 4));
                    v182 = *(uint16_u *)(((char *)(v175)) + 8);
                    *(uint64_u *)&local_1b8[144] = (uint64_t)v182 * 3;
                    v183 = *(uint128_t *)(a7 + ((uint32_t)v182 << 4));
                    v184 = *(uint16_u *)(((char *)(v175)) + 10);
                    *(uint64_u *)&local_1b8[152] = (uint64_t)v184 * 3;
                    v185 = *(uint128_t *)(a7 + ((uint32_t)v184 << 4));
                    v186 = *(uint16_u *)(((char *)(v175)) + 12);
                    *(uint64_u *)&local_1b8[168] = (uint64_t)v186 * 3;
                    v187 = *(uint128_t *)(a7 + ((uint32_t)v186 << 4));
                    v188 = *(uint16_u *)(((char *)(v175)) + 14);
                    v189 = *(uint128_t *)(a7 + ((uint32_t)v188 << 4));
                    v190 = *(ptr_u *)&local_1b8[80];
                    v191 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[176] << 2);
                    v192 = *(uint64_u *)(((char *)(v191)) + 4);
                    v193 = *(uint32_u *)v191;
                    v194 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[120] << 2);
                    v195 = *(uint32_u *)v194;
                    *(uint128_t *)&local_1b8[176] = v_fsub32x4(v174, v_shuffle32x4(v_shuffle32x4(insert128(v193, v192, 64, 64), (uint128_t)v192, 0, 2, 5, 7), v193, 0, 1, 2, 4));
                    v196 = *(uint64_u *)(((char *)(v194)) + 4);
                    v197 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[128] << 2);
                    v198 = *(uint32_u *)v197;
                    v199 = *(uint64_u *)(((char *)(v197)) + 4);
                    v200 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[136] << 2);
                    v201 = *(uint32_u *)v200;
                    v202 = *(uint64_u *)(((char *)(v200)) + 4);
                    v203 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[144] << 2);
                    v204 = *(uint32_u *)v203;
                    v205 = *(uint64_u *)(((char *)(v203)) + 4);
                    v206 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[152] << 2);
                    v207 = *(uint32_u *)v206;
                    v208 = *(uint64_u *)(((char *)(v206)) + 4);
                    v209 = ((char *)(v190)) + (*(uint64_u *)&local_1b8[168] << 2);
                    v210 = *(uint32_u *)v209;
                    v211 = *(uint64_u *)(((char *)(v209)) + 4);
                    v212 = ((char *)(v190)) + (uint64_t)v188 * 12;
                    v213 = *(uint32_u *)v212;
                    v214 = *(uint64_u *)(((char *)(v212)) + 4);
                    v96 = ((struct s_140491ec0_34 *)(*(ptr_u *)&local_1b8[112]));
                    v81 = v_fsub32x4(v189, v_shuffle32x4(v_shuffle32x4(insert128(v213, v214, 64, 64), (uint128_t)v214, 0, 2, 5, 7), v213, 0, 1, 2, 4));
                    v80 = v_fsub32x4(v187, v_shuffle32x4(v_shuffle32x4(insert128(v210, v211, 64, 64), (uint128_t)v211, 0, 2, 5, 7), v210, 0, 1, 2, 4));
                    v72 = v_fsub32x4(v177, v_shuffle32x4(v_shuffle32x4(insert128(v195, v196, 64, 64), (uint128_t)v196, 0, 2, 5, 7), v195, 0, 1, 2, 4));
                    v74 = v_fsub32x4(v179, v_shuffle32x4(v_shuffle32x4(insert128(v198, v199, 64, 64), (uint128_t)v199, 0, 2, 5, 7), v198, 0, 1, 2, 4));
                    v75 = v_fsub32x4(v181, v_shuffle32x4(v_shuffle32x4(insert128(v201, v202, 64, 64), (uint128_t)v202, 0, 2, 5, 7), v201, 0, 1, 2, 4));
                    v77 = v_fsub32x4(v183, v_shuffle32x4(v_shuffle32x4(insert128(v204, v205, 64, 64), (uint128_t)v205, 0, 2, 5, 7), v204, 0, 1, 2, 4));
                    v78 = v_fsub32x4(v185, v_shuffle32x4(v_shuffle32x4(insert128(v207, v208, 64, 64), (uint128_t)v208, 0, 2, 5, 7), v207, 0, 1, 2, 4));
                    v99 = v169;
                }
                if (__builtin_expect(!!(v100 >= v96->f0x20_16), 1)) {
                    v215 = v98 << 1;
                    *(uint128_t *)(v46 + v215) = *(uint128_t *)(v44 + v215);
                } else {
                    v216 = *(uint64_u *)&local_1b8[72] + v98;
                    v217 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v216)), u128(0x3780008037800080, 0x3780008037800080));
                    v218 = (float)(int32_t)(uint32_t)*(uint16_u *)(v216 - 2) * 1.5259022e-5f;
                    v219 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v218), (uint64_t)v217, 64, 64), v217, 0, 2, 5, 7));
                    v220 = as_f32((uint32_t)v_shuffle32x4(v219, v219, 1, 1, 3, 3));
                    v221 = as_f32((uint32_t)v219) * v220;
                    v222 = as_f32((uint32_t)v219) * as_f32((uint32_t)v217);
                    v223 = v220 * v218;
                    v224 = v218 * as_f32((uint32_t)v217);
                    v225 = as_f32((uint32_t)v_shuffle64x2(v219, v219, 1, 2));
                    v226 = as_f32((uint32_t)v_shuffle32x4(v217, v217, 1, 1, 3, 3));
                    v227 = (uint128_t)as_u32(v224 * v226);
                    v228 = v98 << 1;
                    v229 = (uint128_t)as_u32(v225 * v224);
                    v230 = (uint128_t)as_u32(v221 * v226);
                    v231 = (uint128_t)as_u32(v222 * v226);
                    v232 = (uint128_t)as_u32(v223 * v225);
                    v233 = (uint128_t)as_u32(v221 * v225);
                    v234 = (uint128_t)as_u32(v222 * v225);
                    v235 = (uint128_t)as_u32(v223 * v226);
                    v236 = v_fmuladd32x4(v78, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), *(uint128_u *)&local_1b8[176], v_fmuladd32x4(v72, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v227, v227, 0, 0, 0, 0), *(uint128_u *)(v96->f0x18_64 + *(uint64_u *)&local_1b8[200] + v228)))))))));
                    v237 = (uint32_t)v236;
                    *(uint128_t *)(v46 + v228) = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
                }
            continue_b30:
                v98 = v98 + 8;
                v100 = v100 + 1;
            } while ((uint32_t)v37 << 3 != v98);
        }
    } else if (v37 != 0) {
        v238 = (void *)a3->f0x60_64;
        v239 = (uint64_t)v45 << 3;
        v240 = 0;
        v241 = 0xffff;
        do {
            if (v44 != 0) {
                v242 = (uint64_t)v64 + v239 + 4 + v240;
                v243 = *(uint16_u *)(v242 - 4);
                if (__builtin_expect(!!(v243 != v241), 0)) {
                    v244 = (void *)a7;
                    v42 = a11;
                    v245 = (uint32_t)v243 << 5;
                    v246 = ((char *)(v238)) + v245;
                    v72 = *(uint128_t *)(((char *)(v244)) + ((uint32_t)*(uint16_u *)(((char *)(v246)) + 2) << 4));
                    v247 = *(uint16_u *)(((char *)(v246)) + 4);
                    *(uint128_t *)&local_1b8[96] = *(uint128_t *)(((char *)(v244)) + ((uint32_t)*(uint16_u *)v246 << 4));
                    v81 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v246)) + 14) << 4));
                    v80 = *(uint128_t *)(((char *)(v244)) + ((uint32_t)*(uint16_u *)(((char *)(v246)) + 12) << 4));
                    v74 = *(uint128_t *)(((char *)(v244)) + (v247 << 4));
                    v75 = *(uint128_t *)(((char *)(v244)) + ((uint32_t)*(uint16_u *)(((char *)(v246)) + 6) << 4));
                    v77 = *(uint128_t *)(((char *)(v244)) + ((uint32_t)*(uint16_u *)(((char *)(v246)) + 8) << 4));
                    v78 = *(uint128_t *)(((char *)(v244)) + ((uint32_t)*(uint16_u *)(((char *)(v246)) + 10) << 4));
                    v241 = v243;
                    v43 = (v245 & 0xffffffffffffff00) | a10;
                }
                v248 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v242)), u128(0x3780008037800080, 0x3780008037800080));
                v249 = (float)(int32_t)(uint32_t)*(uint16_u *)(v242 - 2) * 1.5259022e-5f;
                v250 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v249), (uint64_t)v248, 64, 64), v248, 0, 2, 5, 7));
                v251 = as_f32((uint32_t)v_shuffle32x4(v250, v250, 1, 1, 3, 3));
                v252 = as_f32((uint32_t)v250) * v251;
                v253 = as_f32((uint32_t)v248) * as_f32((uint32_t)v250);
                v254 = v251 * v249;
                v255 = as_f32((uint32_t)v248) * v249;
                v256 = as_f32((uint32_t)v_shuffle64x2(v250, v250, 1, 2));
                v257 = as_f32((uint32_t)v_shuffle32x4(v248, v248, 1, 1, 3, 3));
                v258 = (uint128_t)as_u32(v255 * v257);
                v259 = (uint128_t)as_u32(v256 * v255);
                v260 = (uint128_t)as_u32(v252 * v257);
                v261 = (uint128_t)as_u32(v253 * v257);
                v262 = (uint128_t)as_u32(v254 * v257);
                v263 = (uint128_t)as_u32(v252 * v256);
                v264 = (uint128_t)as_u32(v253 * v256);
                v265 = (uint128_t)as_u32(v254 * v256);
                v266 = v_fmuladd32x4(v78, v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v265, v265, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v261, v261, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v264, v264, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), *(uint128_u *)&local_1b8[96], v_fmuladd32x4(v72, v_shuffle32x4(v260, v260, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_fmul32x4(v81, v_shuffle32x4(v258, v258, 0, 0, 0, 0)))))))));
                v267 = (uint32_t)v266;
                *(uint128_t *)(v44 + (v240 << 1)) = v_fmuladd32x4(v_shuffle32x4(v266, v266, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v266, v266, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
            }
            if (v46 == 0) goto continue_b16;
            v268 = (uint64_t)v56 + v239 + 4 + v240;
            v269 = *(uint16_u *)(v268 - 4);
            if (__builtin_expect(!!(v269 != v241), 0)) {
                v270 = (void *)a7;
                v271 = (uint32_t)v269 << 5;
                v272 = *(uint16_u *)(((char *)(v238)) + v271);
                *(uint64_u *)&local_1b8[200] = v271;
                v42 = a11;
                v273 = (void *)a7;
                v274 = (uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 2) << 4;
                *(uint128_t *)&local_1b8[96] = *(uint128_t *)(((char *)(v270)) + (v272 << 4));
                v81 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 14) << 4));
                v80 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 12) << 4));
                v72 = *(uint128_t *)(((char *)(v273)) + v274);
                v74 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 4) << 4));
                v75 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 6) << 4));
                v77 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 8) << 4));
                v78 = *(uint128_t *)(a7 + ((uint32_t)*(uint16_u *)(((char *)(v238)) + *(uint64_u *)&local_1b8[200] + 10) << 4));
                v241 = v269;
            }
            v275 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v268)), u128(0x3780008037800080, 0x3780008037800080));
            v276 = (float)(int32_t)(uint32_t)*(uint16_u *)(v268 - 2) * 1.5259022e-5f;
            v277 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128((uint128_t)as_u32(v276), (uint64_t)v275, 64, 64), v275, 0, 2, 5, 7));
            v278 = as_f32((uint32_t)v_shuffle32x4(v277, v277, 1, 1, 3, 3));
            v279 = as_f32((uint32_t)v277) * v278;
            v280 = as_f32((uint32_t)v277) * as_f32((uint32_t)v275);
            v281 = v278 * v276;
            v282 = v276 * as_f32((uint32_t)v275);
            v283 = as_f32((uint32_t)v_shuffle64x2(v277, v277, 1, 2));
            v284 = as_f32((uint32_t)v_shuffle32x4(v275, v275, 1, 1, 3, 3));
            v285 = (uint128_t)as_u32(v282 * v284);
            v286 = (uint128_t)as_u32(v283 * v282);
            v287 = (uint128_t)as_u32(v279 * v284);
            v288 = (uint128_t)as_u32(v280 * v284);
            v289 = (uint128_t)as_u32(v281 * v283);
            v290 = (uint128_t)as_u32(v279 * v283);
            v291 = (uint128_t)as_u32(v280 * v283);
            v292 = (uint128_t)as_u32(v281 * v284);
            v293 = v_fmuladd32x4(v78, v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v289, v289, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v290, v290, 0, 0, 0, 0), *(uint128_u *)&local_1b8[96], v_fmuladd32x4(v72, v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v81, v_shuffle32x4(v285, v285, 0, 0, 0, 0)))))))));
            v294 = (uint32_t)v293;
            *(uint128_t *)(v46 + (v240 << 1)) = v_fmuladd32x4(v_shuffle32x4(v293, v293, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v293, v293, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v294, v294, 0, 0, 0, 0), *(uint128_u *)local_1b8, *(uint128_t *)&local_1b8[48])));
        continue_b16:
            v240 = v240 + 8;
        } while ((uint32_t)v37 << 3 != v240);
    }
    *(uint8_t *)(v38 - 8) = v42;
    *(uint8_t *)(v38 - 16) = v34;
    v32 = sub_1447f71a0(v29, ((void *)(v44)), ((void *)(v46)), v43, __unset(stack_28), __unset(stack_30));
    *(uint8_t *)a14 = v32;
    *(uint8_t *)a13 = 1;
    return v32;
}

int16_t sub_140492e30(uint32_t a1, void *a2, uint16_t a3)
{
    uint16_t v1;

    if (__builtin_expect(!!(((a3 < a1) & (a3 != 0xffff)) != 1), 0)) {
        v1 = 0xffff;
    } else {
        v1 = *(uint16_u *)(((char *)(a2)) + ((uint64_t)a3 << 1));
    }
    return v1;
}
