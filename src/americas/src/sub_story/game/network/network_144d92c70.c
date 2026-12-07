#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d92c70.h"
#include "americas/src/sub_story/game/network/network_1412dc7a0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"

void sub_144d92c70(struct s_144d92c70_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v7;
    void *v4, *v5;
    int64_t v6;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 136);
    a1->f0x208_64 = v1;
    *(ptr_u *)v1 = (void *)sub_144d92d40;
    v2 = a1->f0x180_32;
    if (*(uint8_t *)(a1->f0x240_64 + 16) == 0) {
        v3 = v2;
    } else {
        if (v2 <= 1) {
            v4 = (void *)a1->f0x0_64;
            *(uint32_u *)(v4 + 40) = 47;
            VTCALL(v4, 0)(a1);
        }
        sub_144d92dd0(a1);
        v3 = a1->f0x180_32 + 2;
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v5 = (void *)(a1->f0x120_64 + 36);
        v6 = 0;
        do {
            v7 = *(uint32_u *)v5;
            *(uint64_u *)(v1 + (v6 << 3) + 16) = VCALL(&a1->f0x8_64, 2)(a1, 1, v7 * *(uint32_u *)(v5 - 8), (int32_t)(*(uint32_u *)(v5 - 24) * v7) / (int32_t)a1->f0x180_32 * v3);
            v6 = v6 + 1;
            v5 = v5 + 96;
        } while (v6 < (int32_t)a1->f0x38_32);
    }
    return;
}

void sub_144d92d40(struct s_144d92d40_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_144d92d40_32 *v1;
    void *v2;

    v1 = (struct s_144d92d40_32 *)a1->f0x208_64;
    if ((uint32_t)a2 == 2) {
        v1->f0x8_64 = (uint64_t)sub_144d93220;
    } else {
        if ((uint32_t)a2 != 0) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 4;
            VTCALL(v2, 0)(a1, a2, a3); return;
        }
        if (*(uint8_t *)(a1->f0x240_64 + 16) == 0) {
            v1->f0x8_64 = (uint64_t)sub_144d93180;
        } else {
            v1->f0x8_64 = (uint64_t)sub_144d92ea0;
            sub_144d93010(a1, __noarg, a3);
            v1->f0x78_64 = 0;
            v1->f0x84_32 = 0;
        }
        v1->f0x60_8 = 0;
        v1->f0x64_32 = 0;
    }
    return;
}

void sub_144d92dd0(struct s_144d92dd0_0 *a1)
{
    struct s_144d92dd0_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v10, v11;
    int32_t v4;
    void *v6;
    int64_t v7;

    v1 = (struct s_144d92dd0_32 *)a1->f0x208_64;
    v2 = (int32_t)a1->f0x180_32;
    v3 = VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)a1->f0x38_32 << 4);
    v1->f0x68_64 = v3;
    v4 = a1->f0x38_32;
    v1->f0x70_64 = v3 + ((int64_t)v4 << 3);
    if (v4 >= 1) {
        v5 = v2 + 4;
        v6 = (void *)(a1->f0x120_64 + 36);
        v7 = 0;
        do {
            v8 = (int32_t)(*(uint32_u *)v6 * *(uint32_u *)(v6 - 24)) / (int32_t)a1->f0x180_32;
            v9 = v8 * v5;
            v10 = VCALL(&a1->f0x8_64, 0)(a1, 1, v9 << 4)   + (v8 << 3);
            v11 = v7 << 3;
            *(uint64_u *)(v1->f0x68_64 + v11) = v10;
            *(uint64_u *)(v1->f0x70_64 + v11) = v10 + ((int64_t)(int32_t)v9 << 3);
            v7 = v7 + 1;
            v6 = v6 + 96;
        } while (v7 < (int32_t)a1->f0x38_32);
    }
    return;
}

uint64_t sub_144d92ea0(struct s_144d92ea0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t xmm2;
    struct s_144d92ea0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7;

    v1 = (struct s_144d92ea0_32 *)a1->f0x208_64;
    if (v1->f0x60_8 == 0) {
        v2 = VCALL(&a1->f0x210_64, 3)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104));
        if ((uint32_t)v2 == 0) {
            return v2;
        }
        v1->f0x60_8 = 1;
        v1->f0x84_32 = v1->f0x84_32 + 1;
        xmm2 = __clobbered_xmm2;
    }
    v3 = v1->f0x7c_32;
    if (v3 != 0) {
        if (v3 == 1) goto L_b11;
        if (v3 != 2) {
            return v3;
        }
        VCALL(&a1->f0x218_64, 1)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104), (void *)v1 + 100, v1->f0x80_32, a2, a3, a4);
        v4 = v1->f0x64_32;
        if (v4 < v1->f0x80_32) {
            return v4;
        }
        v1->f0x7c_32 = 0;
        if (*(uint32_u *)a3 >= a4) {
            return v4;
        }
        xmm2 = __clobbered_xmm2;
    }
    v1->f0x64_32 = 0;
    v1->f0x80_32 = a1->f0x180_32 - 1;
    if (v1->f0x84_32 == a1->f0x184_32) {
        sub_144d93250(a1, __noarg, xmm2);
    }
    v1->f0x7c_32 = 1;
L_b11:
    VCALL(&a1->f0x218_64, 1)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x78_32 << 3) + 104), (void *)v1 + 100, v1->f0x80_32, a2, a3, a4);
    v5 = v1->f0x64_32;
    if (v5 < v1->f0x80_32) {
        return v5;
    }
    if (v1->f0x84_32 == 1) {
        sub_144d93360(a1);
    }
    v1->f0x78_8 = v1->f0x78_8 ^ 1;
    v1->f0x60_8 = 0;
    v6 = a1->f0x180_32;
    v7 = v6 + 2;
    v1->f0x64_32 = v6 + 1;
    v1->f0x80_32 = v7;
    v1->f0x7c_32 = 2;
    return v7;
}

void sub_144d93010(struct s_144d93010_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t rax;
    uint128_t ymm2h;
    int32_t v1, v2, v8, v13, v17;
    void *v3, *v4, *v10, *v11, *v12, *v20, *v21, *v23, *v24, *v31;
    v256_t v5, v28, v29, v30, v32, v34;
    uint32_t v6;
    uint64_t v7, v9, v14, v15, v16, v18, v19, v22, v25, v26, v27, v33;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = a1->f0x38_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x180_32;
    v3 = (void *)a1->f0x120_64;
    v4 = (void *)a1->f0x208_64;
    v5 = concat256_128(ymm2h, a3);
    v6 = v2 + 2;
    *(uint32_u *)&local_48[4] = v2 - 2;
    v7 = 0;
    do {
        v8 = (int32_t)(*(uint32_u *)(v3 + 36) * *(uint32_u *)(v3 + 12)) / v2;
        v9 = v7 << 3;
        v10 = *(ptr_u *)(v4 + v9 + 16);
        v11 = *(ptr_u *)(*(uint64_u *)(v4 + 112) + v9);
        v12 = *(ptr_u *)(*(uint64_u *)(v4 + 104) + v9);
        v13 = v8 * v6;
        if (v13 >= 1) {
            v14 = 0;
            do {
                v15 = v14 << 3;
                v16 = *(uint64_u *)(v10 + v15);
                *(uint64_u *)(v11 + v15) = v16;
                *(uint64_u *)(v12 + v15) = v16;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        if (v8 < 1) goto continue_b10;
        v17 = v8 << 1;
        v18 = (uint32_t)(v17 < 2 ? 1 : v17);
        v19 = (int64_t)(int32_t)(v8 * *(uint32_u *)&local_48[4]) << 3;
        v20 = v10 + v19;
        v21 = v11 + v19;
        v22 = (int64_t)(v8 * v2) << 3;
        v23 = v11 + v22;
        v24 = v10 + v22;
        v25 = 0;
        do {
            v26 = v25 << 3;
            *(uint64_u *)(v21 + v26) = *(uint64_u *)(v24 + v26);
            *(uint64_u *)(v23 + v26) = *(uint64_u *)(v20 + v26);
            v25 = v25 + 1;
        } while (v18 != v25);
        v27 = (uint32_t)(v8 + 3) & 0xfffffffc;
        v28 = zext256_64((uint64_t)(uint32_t)v8 - 1);
        v29 = zext256_64(*(uint64_u *)v12);
        v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        v31 = v12 - ((uint64_t)(uint32_t)v8 << 3);
        v32 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = 0;
        do {
            v34 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32), v_eq32x8(v5, v5));
            __unknown("unlifted vpmaskmovq mem=rw",   v31,   v33,   trunc128_256(v30),   trunc128_256(v34),   extract128_256(v30, 128),   extract128_256(v34, 128));
            v33 = v33 + 4;
        } while (v27 != v33);
    continue_b10:
        v7 = v7 + 1;
        v3 = v3 + 96;
    } while (v7 != (uint64_t)v1);
    return;
}

uint64_t sub_144d93180(struct s_144d93180_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d93180_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_144d93180_32 *)a1->f0x208_64;
    if (v1->f0x60_8 == 0) {
        v2 = VCALL(&a1->f0x210_64, 3)(a1, (void *)v1 + 16);
        if ((uint32_t)v2 == 0) {
            return v2;
        }
        v1->f0x60_8 = 1;
        a4 = (uint32_t)a4;
    }
    v3 = a1->f0x180_32;
    v2 = VCALL(&a1->f0x218_64, 1)(a1, (void *)v1 + 16, (void *)v1 + 100, v3, a2, a3, (uint32_t)a4);
    if (v1->f0x64_32 < v3) {
        return v2;
    }
    v1->f0x60_8 = 0;
    v1->f0x64_32 = 0;
    return v2;
}

uint64_t sub_144d93220(struct s_144d93220_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    return VCALL(&a1->f0x218_64, 1)(a1, 0, 0, 0, a2, a3, a4);
}

void sub_144d93250(struct s_144d93250_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t ymm2h;
    int32_t v1, v3, v9, v11, v12, v13;
    struct s_144d93250_32 *v2;
    v256_t v4, v16, v17, v18, v19, v21;
    uint64_t v5, v7, v15, v20;
    void *v6, *v14;
    uint32_t v8, v10;

    v1 = a1->f0x38_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_144d93250_32 *)a1->f0x208_64;
    v3 = a1->f0x180_32;
    v4 = concat256_128(ymm2h, a3);
    v5 = (int32_t)v2->f0x78_32;
    v6 = (void *)a1->f0x120_64;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v6 + 36) * *(uint32_u *)(v6 + 12);
        v9 = (int32_t)v8 / v3;
        v10 = *(uint32_u *)(v6 + 44) % v8;
        v11 = v10 != 0 ? v10 : v8;
        if (v7 == 0) {
            v2->f0x80_32 = (v11 - 1) / v9 + 1;
        }
        if (v9 < 1) goto continue_b7;
        v12 = v9 << 1;
        v13 = v12 < 2 ? 1 : v12;
        v14 = (void *)(*(uint64_u *)(*(uint64_u *)((void *)v2 + (v5 << 3) + 104) + (v7 << 3)) + ((int64_t)v11 << 3));
        v15 = (uint32_t)(v13 + 3) & 0xfffffffc;
        v16 = zext256_64((uint64_t)(uint32_t)v13 - 1);
        v17 = zext256_64(*(uint64_u *)(v14 - 8));
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        do {
            v21 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19), v_eq32x8(v4, v4));
            __unknown("unlifted vpmaskmovq mem=rw",   v14,   v20,   trunc128_256(v18),   trunc128_256(v21),   extract128_256(v18, 128),   extract128_256(v21, 128));
            v20 = v20 + 4;
        } while (v15 != v20);
    continue_b7:
        v7 = v7 + 1;
        v6 = v6 + 96;
    } while (v7 != (uint64_t)v1);
    return;
}

void sub_144d93360(struct s_144d93360_0 *a1)
{
    int32_t v1, v2, v8;
    struct s_144d93360_32 *v3;
    uint32_t v4, v5;
    void *v6, *v11, *v12, *v14, *v16, *v17, *v18, *v19, *v20;
    uint64_t v7, v9, v10, v13, v15, v21;

    v1 = a1->f0x38_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x180_32;
    v3 = (struct s_144d93360_32 *)a1->f0x208_64;
    v4 = v2 + 1;
    v5 = v2 + 2;
    v6 = (void *)a1->f0x120_64;
    v7 = 0;
    do {
        v8 = (int32_t)(*(uint32_u *)(v6 + 36) * *(uint32_u *)(v6 + 12)) / v2;
        if (v8 < 1) goto continue_b5;
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v10 = v7 << 3;
        v11 = *(ptr_u *)(v3->f0x70_64 + v10);
        v12 = *(ptr_u *)(v3->f0x68_64 + v10);
        v13 = (int64_t)(int32_t)(v8 * v4) << 3;
        v14 = v11 + v13;
        v15 = (int64_t)(int32_t)(v8 * v5) << 3;
        v16 = v11 + v15;
        v17 = v12 + v15;
        v18 = v12 + v13;
        v19 = v11 - v9;
        v20 = v12 - v9;
        v21 = 0;
        do {
            *(uint64_u *)(v20 + v21) = *(uint64_u *)(v18 + v21);
            *(uint64_u *)(v19 + v21) = *(uint64_u *)(v14 + v21);
            *(uint64_u *)(v17 + v21) = *(uint64_u *)(v12 + v21);
            *(uint64_u *)(v16 + v21) = *(uint64_u *)(v11 + v21);
            v21 = v21 + 8;
        } while (v9 != v21);
    continue_b5:
        v7 = v7 + 1;
        v6 = v6 + 96;
    } while (v7 != (uint64_t)v1);
    return;
}
