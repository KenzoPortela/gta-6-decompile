#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140826460.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14036a5a0.h"
#include "unsorted/14054e3b0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140632430.h"
#include "unsorted/1406529a0.h"
#include "unsorted/140677470.h"
#include "unsorted/140677700.h"
#include "unsorted/1406b88e0.h"
#include "unsorted/143bdb040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/1452669f0.h"
#include "unsorted/14528cc90.h"
#include "unsorted/145337d80.h"
#include "unsorted/1453ef260.h"
#include "unsorted/1453ef400.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145efac10.h"

void sub_140826460(struct s_140826b10_0 *a1)
{
    sub_140826660(((struct s_140826660_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140826660_1 *)(((char *)((void *)a1)) + 4608)), a1); return;
}

int32_t sub_140826480(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450bd950(a2)));
    if (v1 == 0) {
        return 0;
    }
    return sub_1408264f0(((struct s_1408264f0_0 *)(v1 + 1840)), a1);
}

void sub_1408264c0(struct s_1408264c0_0 *a1, struct s_1400854e0_1 *a2)
{
    sub_1400854e0(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 4480)), a2);
    a1->f0x11e0_8 = 0;
    return;
}

int32_t sub_1408264f0(struct s_1408264f0_0 *a1, void *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v8;

    v1 = ((char *)((void *)a1)) + 6368;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x644_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v3 = 0xffffffff;
        do {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 1608);
            if (v5 == a2) {
                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v6;
            }
            v3 = (int32_t)v3 < 0 ? (v5 == NULL ? (uint32_t)v4 : v3) : v3;
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    if (v2 >= a1->f0x640_32 && (int32_t)v3 < 0) {
        v6 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v6;
    }
    v7 = a1->f0x3c_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + v8 + 72) == (uint64_t)a2) {
                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v6;
            }
            v8 = v8 + 24;
        } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v8);
    }
    if ((int32_t)v3 <= -1) {
        a1->f0x644_32 = v2 + 1;
        v3 = v2;
    }
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 1608) = a2;
    a1->f0x1654_8 = a1->f0x1654_8 - 1;
    sub_1408265e0(a2, sub_1408265c0(a1->f0x30_32));
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v6;
}

uint64_t sub_1408265c0(uint32_t a1)
{
    struct s_1408265c0_32 *v1;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    return (a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64;
}

void sub_1408265e0(void *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_1408265e0_32 *v2;
    void *v4;
    uint32_t local_24;
    uint8_t local_20[8];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = ((char *)(a1)) + 4920;
    local_24 = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    sub_140826b40(((struct s_14054e3b0_0 *)(((char *)(a1)) + 4904)), &local_24, local_20);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}

void sub_140826660(struct s_140826660_0 *a1, struct s_140826660_1 *a2, struct s_140826b10_0 *a3)
{
    if (a1->f0x11e0_8 != 1) {
        if ((uint8_t)sub_1408266f0(a1, a2->f0x70_32) != 0) {
            if (a1->f0x11e0_8 != 0) {
                return;
            }
            sub_1453ef400(a1);
            a2->f0xc4_8 = a1->f0x11d4_8;
            a2->f0xc5_8 = (a1->f0x11d8_8 >> 1) & 1;
            sub_140826740(a3, a2, ((struct s_140826740_2 *)(a1)));
            sub_140827530(((struct s_140827530_0 *)(a1)), ((struct s_140003fc0_0 *)(a2)));
            sub_140826f70(((struct s_140001550_33 *)(a1)), ((struct s_140652cf0_32 *)(a2))); return;
        }
    }
    a1->f0x11e0_8 = 1;
    return;
}

int8_t sub_1408266f0(struct s_1408266f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x11e0_8 == 0), 0)) {
        return 1;
    }
    if ((~a2 & 0x1ffff) != 0) {
        if (sub_144de7c70(a2) == 0) {
            return 0;
        }
    }
    return sub_143bdb040(a1);
}

void sub_140826740(struct s_140826b10_0 *a1, struct s_140826830_0 *a2, struct s_140826740_2 *a3)
{
    uint128_t v1, v2;
    struct s_140826740_32 *v3;
    struct s_140826740_33 *v4;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14929bc60;
    v2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 0, 1, 6, 3);
    local_48 = v2;
    a3->f0x1168_f32 = a3->f0x1168_f32 + -0.1f;
    v3 = (struct s_140826740_32 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a3)) + 4480)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140826740_33 *)sub_144dd0bd0(v3->f0x10_32);
    if (__builtin_expect(!!(v4 != NULL && v4->f0x30_8 == 2 && (*(uint8_t *)(v3->f0x0_64 + 129) & 1) != 0), 0)) {
        local_48 = v_fadd32x4(v2, v2);
    }
    sub_140826830(a2, &local_48, ((char *)((void *)a3)) + 4448, ((char *)((void *)a3)) + 4464, ((uint64_t)(v4)));
    if (__builtin_expect(!!(a3->f0x1180_64 != a3->f0x11a8_64), 1)) {
        sub_140826950(a1, ((struct s_140826950_1 *)(a3))); return;
    }
    return;
}

void sub_140826830(struct s_140826830_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140826830_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint32_t v8;

    v1 = (struct s_140826830_32 *)a5;
    if (v1 != NULL) {
        a1->f0x70_32 = v1->f0x9c_32;
        sub_1408268e0(a1);
    }
    v2 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v2 = *(uint128_t *)a3;
    v3 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)&g_14929bc10;
    v5 = v_fsub32x4(*(uint128_t *)v2, v_fadd32x4(v4, *(uint128_u *)a2));
    *(uint128_t *)v2 = v5;
    v6 = v_fadd32x4(v_fadd32x4(v4, *(uint128_u *)a2), *(uint128_u *)v3);
    *(uint128_t *)v3 = v6;
    v7 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fadd32x4(v7, v5);
    v8 = *(uint32_u *)&g_14929bc54 + 1;
    *(uint32_u *)&g_14929bc54 = v8;
    a1->f0xc0_32 = v8;
    return;
}

void sub_1408268e0(struct s_1408268e0_0 *a1)
{
    struct s_1408268e0_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (struct s_1408268e0_32 *)sub_144de7c70(a1->f0x70_32);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
        a1->f0xa0_64 = v1->f0x60_64;
        a1->f0xa8_64 = v1->f0x68_64;
        *(v256_u *)(((char *)((void *)a1)) + 128) = v4;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return;
}

void sub_140826950(struct s_140826b10_0 *a1, struct s_140826950_1 *a2)
{
    uint64_t v1, v5, v9;
    uint32_t v2, v8;
    struct s_140826a60_1 *v3, *v4;
    void *v6, *v7;

    v1 = ((uint64_t)(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)))));
    v2 = a2->f0x1144_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a2->f0x1144_32 = 0;
        return;
    }
    v3 = (struct s_140826a60_1 *)a2->f0x1148_64;
    v4 = v3;
    for (;;) {
        v5 = 0;
        v6 = (void *)(v1 + 5864);
        for (;;) {
            v7 = (void *)(v5 * 4960 + (v1 + 1040));
            if (((v7 == a1) | ((uint8_t)sub_14528cc90(((struct s_1405b87a0_38 *)(v7))) ^ 1)) != 0) goto continue_b5;
            if ((uint8_t)sub_140826a60(v7, v4) == 0) goto continue_b5;
            v8 = *(uint32_u *)(((char *)(v7)) + 4820);
            if (v8 != 0) {
                v9 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v6)) + v9) == (uint64_t)a1) goto continue_b5;
                    v9 = v9 + 8;
                } while ((uint64_t)v8 << 3 != v9);
            }
            sub_140826b10(((struct s_140826b10_0 *)(v7)), a1);
            sub_140826b10(a1, v7);
            break;
        continue_b5:
            if (v5 == 253) break;
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 4960;
        }
        v4 = ((struct s_140632c70_32 *)(((char *)((void *)v4)) + 24));
        if ((uint64_t)v4 == (uint64_t)v3 + (uint64_t)v2 * 24) break;
    }
    a2->f0x1144_32 = 0;
    return;
}

int32_t sub_140826a60(void *a1, struct s_140826a60_1 *a2)
{
    uint8_t local_28[16];

    sub_145337d80(((struct s_1400854e0_32 *)(a2->f0x0_64)), a2->f0x10_32, local_28, 0);
    if (__builtin_expect(!!((uint8_t)sub_1453ef260(((struct s_1400ef360_0 *)(((char *)(a1)) + 4608)), local_28) != 0), 0)) {
        return sub_140826ac0(((struct s_140001550_33 *)(((char *)(a1)) + 16)), a2);
    }
    return 0;
}

int8_t sub_140826ac0(struct s_140826ac0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144eae720_0 *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 8));
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = sub_144eae720(v2);
        if (v4 == 0) goto continue_140826af6;
        v5 = *(uint64_u *)v4;
        if (__builtin_expect(!!(v5 == *(uint64_u *)a2), 0)) {
            return 1;
        }
    continue_140826af6:
        v2 = ((struct s_1400854e0_0 *)(((char *)((void *)v2)) + 40));
        v3 = v3 - 40;
    } while (v3 != 0);
    return 0;
}

void sub_140826b10(struct s_140826b10_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x12d4_32;
    if (v1 != a1->f0x12d0_32) {
        a1->f0x12d4_32 = v1 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 4824) = a2;
    }
    return;
}

void sub_140826b40(struct s_140826b40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v10, v11, v12, v15, v16, v17, v18, v35, v37, v38, v39, v42, v43, v44, v45,
        v46;
    int64_t v2, v3, v4, v19, v22, v23, v25, v26, v36;
    void *v6, *v9, *v13, *v14, *v34, *v40, *v41;
    v256_t v20, v21, v24, v27, v28, v29, v30, v31, v33;
    uint128_t v32;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = a1->f0x0_64;
        v3 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v3;
        if (v3 != 0) {
            *(v256_u *)v3 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v3 + 32) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v3 + 64) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v3 + 96) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        }
        a1->f0x8_64 = 32;
        if (v2 == 0) {
            v4 = 32;
        } else {
            sub_144d9c130(v2);
            v4 = a1->f0x8_32;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = ((char *)(v6)) + ((uint64_t)((uint32_t)(v4 - 1) & ((v8 >> 16) ^ v8)) << 2);
    v10 = *(uint32_u *)v9;
    if (__builtin_expect(!!(v10 == v5), 0)) {
        *(ptr_u *)a3 = v9;
        return;
    }
    v11 = v10;
    v12 = v5;
    do {
        v13 = ((char *)(v6)) + ((uint64_t)(uint32_t)v4 << 2);
        for (;;) {
            if (v11 == 0x1ffff) break;
            v14 = ((char *)(v9)) + 4;
            v9 = v14 == v13 ? v6 : v14;
            v15 = *(uint32_u *)v9;
            if (v15 == v12) {
                *(ptr_u *)a3 = v9;
                return;
            }
            v11 = v15;
        }
        v16 = a1->f0xc_32;
        v17 = v16 + 1;
        if (v17 * 100 <= (uint32_t)v4 * 75) {
            a1->f0xc_32 = v17;
            *(uint32_u *)v9 = *(uint32_u *)a2;
            *(ptr_u *)a3 = v9;
            return;
        }
        if ((uint32_t)v4 == 0) goto continue_b27;
        v18 = (uint32_t)((v4 << 1) - 1) > 30 ? (uint32_t)v4 << 1 : 32;
        if (v18 == 0) {
            *(uint128_u *)a1 = 0;
        } else {
            v19 = sub_144d9c140(4, (uint64_t)v18 << 2);
            v20 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v21 = v_eq32x8(v20, v20);
            a1->f0x0_64 = v19;
            v22 = (uint64_t)v18 + 0x3fffffffffffffff;
            v23 = v22 & 0x3fffffffffffffff;
            v24 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = 0;
            do {
                v26 = v25 + 8;
                v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v19 + 24), (uint128_t)(v19 + 28), 0, 2), v_shuffle64x2((uint128_t)(v19 + 16), (uint128_t)(v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v19 + 8), (uint128_t)(v19 + 12), 0, 2), v_shuffle64x2((uint128_t)v19, (uint128_t)(v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v21);
                v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v21);
                v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
                v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v19,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v33),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v33, 128));
                v19 = v19 + 32;
                v25 = v26;
            } while (v23 - ((uint32_t)v22 & 7) + 8 != v25);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v18;
            if (v16 != 0) {
                v34 = v6;
                do {
                    v35 = *(uint32_u *)v34;
                    if (v35 == 0x1ffff) goto continue_b24;
                    v36 = a1->f0x0_64;
                    v37 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                    v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                    v39 = a1->f0x8_32;
                    v40 = (void *)(v36 + ((uint64_t)((v39 - 1) & ((v38 >> 16) ^ v38)) << 2));
                    while (*(uint32_u *)v40 != 0x1ffff) {
                        v41 = ((char *)(v40)) + 4;
                        v40 = (void *)((uint64_t)v41 == v36 + ((uint64_t)v39 << 2) ? v36 : (uint64_t)v41);
                    }
                    *(uint32_u *)v40 = v35;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b24:
                    v34 = ((char *)(v34)) + 4;
                } while (v34 != v13);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    continue_b27:
        v6 = (void *)a1->f0x0_64;
        v42 = *(uint32_u *)a2;
        v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
        v45 = a1->f0x8_32;
        v9 = ((char *)(v6)) + ((uint64_t)((v45 - 1) & ((v44 >> 16) ^ v44)) << 2);
        v46 = *(uint32_u *)v9;
        v4 = v45;
        v11 = v46;
        v12 = v42;
    } while (v11 != v12);
    *(ptr_u *)a3 = v9;
    return;
}

void sub_140826f70(struct s_140826f70_0 *a1, struct s_140826f70_1 *a2)
{
    int32_t v1, v3, v11;
    uint64_t v2, v4, v5, v9, v10, v12, v13, v17, v19;
    void *v6, *v7, *v14, *v15;
    v256_t v8, v16;
    struct s_144eae720_0 *v18;
    struct s_140827160_0 *v20;

    v1 = a1->f0x4_32;
    if (a2->f0x10_32 < v1) {
        v2 = sub_144d9c140(16, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6));
        v3 = a2->f0x14_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = a2->f0x18_64 + 16;
            v5 = 0;
            do {
                v6 = (void *)(v2 + v5);
                if (v6 != NULL) {
                    *(ptr_u *)v6 = (void *)&g_146188928;
                    v7 = (void *)(v4 + v5);
                    *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(((char *)(v7)) - 8);
                    *(uint8_t *)(((char *)(v6)) + 12) = *(uint8_t *)(((char *)(v7)) - 4);
                    *(ptr_u *)v6 = (void *)&g_1462f8c70;
                    v8 = *(v256_u *)(((char *)(v7)) + 20);
                    *(v256_u *)(((char *)(v6)) + 16) = *(v256_u *)v7;
                    *(v256_u *)(((char *)(v6)) + 36) = v8;
                }
                v5 = v5 + 80;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
        }
        v9 = a2->f0x18_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a2->f0x18_64 = v2;
        a2->f0x10_32 = v1;
    }
    if (a2->f0x20_32 < v1) {
        v10 = sub_144d9c140(16, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6));
        v11 = a2->f0x24_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = a2->f0x28_64 + 16;
            v13 = 0;
            do {
                v14 = (void *)(v10 + v13);
                if (v14 != NULL) {
                    *(ptr_u *)v14 = (void *)&g_146188928;
                    v15 = (void *)(v12 + v13);
                    *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v15)) - 8);
                    *(uint8_t *)(((char *)(v14)) + 12) = *(uint8_t *)(((char *)(v15)) - 4);
                    *(ptr_u *)v14 = (void *)&g_1462f8c70;
                    v16 = *(v256_u *)(((char *)(v15)) + 20);
                    *(v256_u *)(((char *)(v14)) + 16) = *(v256_u *)v15;
                    *(v256_u *)(((char *)(v14)) + 36) = v16;
                }
                v13 = v13 + 80;
            } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) != v13);
        }
        v17 = a2->f0x28_64;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            sub_144d9c130(v17);
        }
        a2->f0x28_64 = v10;
        a2->f0x20_32 = v1;
    }
    if (a1->f0x4_32 == 0) {
        return;
    }
    v18 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 8));
    v19 = 0;
    do {
        v20 = (struct s_140827160_0 *)sub_144eae720(v18);
        if (v20 != NULL) {
            sub_140827160(v20, ((struct s_14036a5e0_0 *)(a2)), 1);
            sub_140827160(v20, ((struct s_14036a5e0_0 *)(a2)), 0);
        }
        v19 = v19 + 1;
        v18 = ((struct s_1400854e0_0 *)(((char *)((void *)v18)) + 40));
    } while (v19 < a1->f0x4_32);
    return;
}

void sub_140827160(struct s_140827160_0 *a1, struct s_140827160_1 *a2, uint8_t a3)
{
    bool v1;
    uint64_t v2;
    uint128_t v3, v5, v7, v10, v13, v15, v16;
    struct s_140827160_32 *v4;
    void *v6;
    uint32_t v8, v12;
    uint8_t v9, v14;
    struct s_140827160_33 *v11;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[80];
    uint8_t local_c8[80];

    v1 = a3 == 0;
    if (v1) {
        sub_144f7ac60(&local_1a8);
        v2 = 136;
        v3 = local_1a8 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_144f7ac60(&local_128);
        v2 = 120;
        v3 = local_128;
    }
    v4 = (struct s_140827160_32 *)a1->f0x0_64;
    sub_1451c7610(((struct s_1400c0460_34 *)(v4)), &local_138);
    v5 = local_138;
    v6 = ((char *)((void *)v4)) + v2;
    v7 = v_shuffle32x4((uint128_t)v4->f0x6c_64, (uint128_t)v4->f0x6c_32, 0, 1, 5, 4);
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v6)) + 3) & 0x20) != 0), 1)) {
        v8 = 1;
    } else if (*(uint8_t *)v6 == 0) {
        v9 = *(uint8_t *)(((char *)(v6)) + 2);
        if ((v9 & 1) != 0) {
            v8 = 1;
        } else {
            v8 = ((uint32_t)v9 >> 6) & 1;
        }
    } else {
        v8 = 0;
    }
    v10 = v_fadd32x4(v7, *(uint128_u *)(((char *)((void *)v4)) + 56));
    v11 = (struct s_140827160_33 *)sub_144dd0bd0(a1->f0x10_32);
    if (v11 == NULL) {
        v12 = 0x1ffff;
    } else {
        v12 = v11->f0x9c_32;
    }
    v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7)), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v14 = a2->f0xc5_8;
    if (v1) {
        local_178 = v13;
        sub_1451c7610(((struct s_1400c0460_34 *)(v4)), &local_1a8);
        v15 = local_1a8 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_198 = v10;
        local_188 = v15;
        ((struct class_1462f8c70 *)((struct class_1462f8c70 *)local_118))->ctor(v12, &local_198, &local_188, ((uint64_t)(&local_178)), v8, v14);
        sub_140827470(((struct s_14016e410_0 *)(a2)), ((struct class_1462f8c70 *)(local_118)));
    } else {
        local_148 = v13;
        sub_1451c7610(((struct s_1400c0460_34 *)(v4)), &local_1a8);
        v16 = local_1a8 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_168 = v10;
        local_158 = v16;
        ((struct class_1462f8c70 *)((struct class_1462f8c70 *)local_c8))->ctor(v12, &local_168, &local_158, ((uint64_t)(&local_148)), v8, v14);
        sub_1408273b0(((struct s_1400277e0_0 *)(a2)), ((struct class_1462f8c70 *)(local_c8)));
    }
    return;
}

void sub_1408273b0(struct s_1408273b0_0 *a1, struct class_1462f8c70 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5;

    v1 = a1->f0x14_32;
    if (v1 > 253) {
        return;
    }
    if (__builtin_expect(!!(v1 == a1->f0x10_32), 0)) {
        sub_145efac10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 80;
        *(ptr_u *)v4 = (void *)&g_146188928;
        *(uint32_u *)(((char *)(v4)) + 8) = a2->f0x8_32;
        *(uint8_t *)(((char *)(v4)) + 12) = a2->f0xc_8;
        *(ptr_u *)v4 = (void *)&g_1462f8c70;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 36);
        *(v256_u *)(((char *)(v4)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)(((char *)(v4)) + 36) = v5;
    }
    return;
}

void sub_140827470(struct s_140827470_0 *a1, struct class_1462f8c70 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5;

    v1 = a1->f0x24_32;
    if (v1 > 253) {
        return;
    }
    if (__builtin_expect(!!(v1 == a1->f0x20_32), 0)) {
        sub_145efac10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x24_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x28_64;
    a1->f0x24_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 80;
        *(ptr_u *)v4 = (void *)&g_146188928;
        *(uint32_u *)(((char *)(v4)) + 8) = a2->f0x8_32;
        *(uint8_t *)(((char *)(v4)) + 12) = a2->f0xc_8;
        *(ptr_u *)v4 = (void *)&g_1462f8c70;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 36);
        *(v256_u *)(((char *)(v4)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)(((char *)(v4)) + 36) = v5;
    }
    return;
}

void sub_140827530(struct s_140827530_0 *a1, struct s_140827530_1 *a2)
{
    uint128_t v1, v4, v5, v13, v14, v18, v19;
    uint32_t v2, v10, v15, v20, v23, v24, v27, v28, v29;
    struct s_144eae720_0 *v3;
    uint64_t v6, v11, v16;
    void *v7;
    struct s_140827530_33 *v8;
    struct s_140827530_34 *v9;
    struct s_140827530_35 *v12;
    struct s_140827530_36 *v17, *v22;
    struct s_140827860_1 *v21;
    struct s_140827530_40 *v25;
    struct s_140827530_39 *v26;
    uint8_t local_e8[7];
    uint8_t local_e0[7];
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_14929bc74;
    v2 = (a1->f0x11d8_32 & 1) + (uint64_t)a1->f0x4_32 - 1;
    if (a2->f0x0_32 < v2) {
        sub_140827b10(a2, v2);
    }
    if (__builtin_expect(!!((int32_t)v2 < 1), 1)) {
        return;
    }
    v3 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 8));
    *(ptr_u *)&local_c8[40] = a2;
    *(uint64_u *)&local_c8[24] = v2;
    *(ptr_u *)&local_c8[32] = v3;
    v4 = (uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = 0;
    do {
        v6 = v6 + 1;
        v7 = (void *)(*(uint64_u *)&local_c8[32] + (uint64_t)((uint32_t)v6 % a1->f0x4_32) * 40);
        v8 = (struct s_140827530_33 *)sub_144eae720(v3);
        v9 = (struct s_140827530_34 *)sub_144eae720(((struct s_1400854e0_0 *)(v7)));
        if (v8 == NULL || v9 == NULL) goto continue_b15;
        v10 = v8->f0x10_32;
        v11 = sub_144dd0bd0(v10);
        v12 = (struct s_140827530_35 *)v8->f0x0_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            sub_145337d80(v12, v10, &local_d8, 0);
            sub_1451c7370(v8, local_c8);
            v13 = v_fmuladd32x4(v5, *(uint128_t *)local_c8, local_d8);
        } else {
            v14 = v_fadd32x4(v_shuffle32x4((uint128_t)v12->f0x6c_64, (uint128_t)v12->f0x6c_32, 0, 1, 5, 4), *(uint128_u *)(((char *)((void *)v12)) + 56));
            sub_1451c7610(((struct s_1400c0460_34 *)(v12)), &local_d8);
            v13 = v_fmuladd32x4(v5, local_d8, v14);
        }
        v15 = v9->f0x10_32;
        v16 = sub_144dd0bd0(v15);
        v17 = (struct s_140827530_36 *)v9->f0x0_64;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            sub_145337d80(v17, v15, &local_d8, 0);
            sub_1451c7370(v9, local_c8);
            v18 = v_fmuladd32x4(v5, *(uint128_t *)local_c8, local_d8);
        } else {
            v19 = v_fadd32x4(v_shuffle32x4((uint128_t)v17->f0x6c_64, (uint128_t)v17->f0x6c_32, 0, 1, 5, 4), *(uint128_u *)(((char *)((void *)v17)) + 56));
            sub_1451c7610(((struct s_1400c0460_34 *)(v17)), &local_d8);
            v18 = v_fmuladd32x4(v5, local_d8, v19);
        }
        if ((*(uint8_t *)(v8->f0x0_64 + 130) & 1) != 0) {
            a2 = (struct s_140827530_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        } else {
            a2 = (struct s_140827530_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | (*(uint8_t *)(v9->f0x0_64 + 130) & 1));
        }
        v20 = *(uint32_u *)(sub_144eae720(v3) + 16);
        v21 = (struct s_140827860_1 *)sub_144dd0bd0(v20);
        v22 = (struct s_140827530_36 *)v9->f0x0_64;
        v23 = a1->f0x11d8_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v24 = v22->f0x89_32;
            v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_e8[3] = v22->f0x8c_32;
            *(uint32_u *)local_e8 = v24;
            v26 = (struct s_140827530_39 *)(v8->f0x0_64 + 121);
            if (v25->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v27 = v22->f0x89_32;
            *(uint32_u *)&local_e8[3] = v22->f0x8c_32;
            *(uint32_u *)local_e8 = v27;
            v26 = (struct s_140827530_39 *)(v8->f0x0_64 + 121);
        }
        v28 = v26->f0x0_32;
        v29 = v26->f0x3_32;
        local_88 = v18;
        local_98 = v13;
        *(uint32_u *)&local_e0[3] = v29;
        *(uint32_u *)local_e0 = v28;
        sub_140827860(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c8[40])), v21, &local_98, &local_88, (uint8_t)(uint64_t)a2, ((uint64_t)(local_e0)), ((uint64_t)(local_e8)), (uint8_t)((v23 & 2) >> 1));
    continue_b15:
        v3 = ((struct s_1400854e0_0 *)(((char *)((void *)v3)) + 40));
    } while (*(uint64_u *)&local_c8[24] != v6);
    return;
}

void sub_140827860(struct s_140827860_0 *a1, struct s_140827860_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v15;
    uint8_t v2;
    struct s_140827860_33 *v3;
    struct s_140827860_34 *v4;
    uint32_t v5, v7, v11, v13, v14, v20, v22;
    void *v6, *v9, *v10, *v12, *v16, *v17, *v19, *v21;
    struct s_140827860_38 *v8;
    v256_t v18;
    uint8_t local_f0[16];
    uint8_t local_e0[7];
    uint8_t local_d8[99];
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x4_32 > 253) {
        return;
    }
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v1 = a2->f0x9c_32;
    }
    v2 = a8;
    v3 = (struct s_140827860_33 *)a7;
    v4 = (struct s_140827860_34 *)a6;
    v5 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        *(ptr_u *)&local_f0[8] = a4;
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = v3->f0x3_32;
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v9 = *(ptr_u *)v6;
        *(uint32_u *)local_f0 = v3->f0x0_32;
        *(uint32_u *)&local_f0[3] = v7;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
        }
        a4 = *(ptr_u *)&local_f0[8];
        v1 = (uint32_t)v1;
        v10 = ((char *)(v9)) + 5192;
    } else {
        v11 = v3->f0x0_32;
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_f0[3] = v3->f0x3_32;
        *(uint32_u *)local_f0 = v11;
        v10 = ((char *)(v12)) + 5192;
    }
    v13 = v4->f0x0_32;
    *(uint32_u *)&local_e0[3] = v4->f0x3_32;
    *(uint32_u *)local_e0 = v13;
    local_58 = *(uint128_t *)a4;
    local_68 = *(uint128_t *)a3;
    ((struct class_146535178 *)((struct class_146535178 *)local_d8))->ctor_4(v1, &local_68, &local_58, v5, ((uint64_t)(local_e0)), ((uint64_t)(local_f0)), v2);
    v14 = a1->f0x4_32;
    if (__builtin_expect(!!(v14 == a1->f0x0_32), 0)) {
        sub_140827b10(a1, (v14 > 1 ? v14 >> 1 : 1) + v14);
        v15 = a1->f0x4_32;
    } else {
        v15 = v14;
    }
    v16 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v15 + 1;
    if (v16 == NULL) {
        return;
    }
    v17 = ((char *)(v16)) + (uint64_t)(uint32_t)v15 * 112;
    *(ptr_u *)v17 = (void *)&g_146188928;
    *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)&local_d8[8];
    *(uint8_t *)(((char *)(v17)) + 12) = *(uint8_t *)&local_d8[12];
    *(ptr_u *)v17 = (void *)&g_146535178;
    *(uint32_u *)(((char *)(v17)) + 80) = *(uint32_u *)&local_d8[80];
    v18 = *(v256_u *)&local_d8[16];
    *(v256_u *)(((char *)(v17)) + 48) = *(v256_u *)&local_d8[48];
    *(v256_u *)(((char *)(v17)) + 16) = v18;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v19 = ((char *)(v17)) + 84;
    if (*(uint64_u *)v10 == 0) {
        *(uint32_u *)(((char *)(v17)) + 87) = 0;
        *(uint32_u *)v19 = 0;
    }
    v20 = *(uint32_u *)&local_d8[84];
    *(uint32_u *)(((char *)(v17)) + 87) = *(uint32_u *)&local_d8[87];
    *(uint32_u *)v19 = v20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v21 = ((char *)(v17)) + 91;
    if (*(uint64_u *)v10 == 0) {
        *(uint32_u *)(((char *)(v17)) + 94) = 0;
        *(uint32_u *)v21 = 0;
    }
    v22 = *(uint32_u *)&local_d8[91];
    *(uint32_u *)(((char *)(v17)) + 94) = *(uint32_u *)&local_d8[94];
    *(uint32_u *)v21 = v22;
    *(uint8_t *)(((char *)(v17)) + 98) = *(uint8_t *)&local_d8[98];
    return;
}

void sub_140827b10(struct s_140827b10_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v9, v14;
    uint32_t v2, v11, v13;
    void *v6, *v7, *v10, *v12;
    v256_t v8;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a1->f0x8_64 + 98;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b14;
            *(ptr_u *)v6 = (void *)&g_146188928;
            v7 = (void *)(v3 + v5);
            *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(((char *)(v7)) - 90);
            *(uint8_t *)(((char *)(v6)) + 12) = *(uint8_t *)(((char *)(v7)) - 86);
            *(ptr_u *)v6 = (void *)&g_146535178;
            *(uint32_u *)(((char *)(v6)) + 80) = *(uint32_u *)(((char *)(v7)) - 18);
            v8 = *(v256_u *)(((char *)(v7)) - 82);
            *(v256_u *)(((char *)(v6)) + 48) = *(v256_u *)(((char *)(v7)) - 50);
            *(v256_u *)(((char *)(v6)) + 16) = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v4;
            v10 = ((char *)(v6)) + 84;
            if (v9 == 0) {
                *(uint32_u *)(((char *)(v6)) + 87) = 0;
                *(uint32_u *)v10 = 0;
            }
            v11 = *(uint32_u *)(((char *)(v7)) - 14);
            *(uint32_u *)(((char *)(v6)) + 87) = *(uint32_u *)(((char *)(v7)) - 11);
            *(uint32_u *)v10 = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v4;
            }
            v12 = ((char *)(v6)) + 91;
            if (v9 == 0) {
                *(uint32_u *)(((char *)(v6)) + 94) = 0;
                *(uint32_u *)v12 = 0;
            }
            v13 = *(uint32_u *)(((char *)(v7)) - 7);
            *(uint32_u *)(((char *)(v6)) + 94) = *(uint32_u *)(((char *)(v7)) - 4);
            *(uint32_u *)v12 = v13;
            *(uint8_t *)(((char *)(v6)) + 98) = *(uint8_t *)v7;
        continue_b14:
            v5 = v5 + 112;
        } while ((uint64_t)v2 * 112 != v5);
    }
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
