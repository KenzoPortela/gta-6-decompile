#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_144d8a460.h"

uint64_t sub_1400fded0(struct s_1400fded0_0 *a1)
{
    uint64_t r8;
    struct s_1400fded0_32 *v1;
    int64_t v2, v4, v6;
    struct s_1400fded0_33 *v3;
    uint64_t v5, v7, v8;

    v1 = (struct s_1400fded0_32 *)a1->f0x1c0_64;
    if (a1->f0x101_8 == 0) {
        if ((int32_t)a1->f0x134_32 >= 1) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 312);
                if (a1->f0x124_8 != 0) {
                    if (a1->f0x18c_32 == 0) {
                        if (a1->f0x194_32 != 0) goto continue_b7;
                        v4 = v3->f0x14_32;
                        v5 = 0;
                        sub_1400fdf90(a1, v4, v5);
                        r8 = __clobbered_r8;
                        goto continue_b7;
                    }
                    v6 = v3->f0x18_32;
                    v7 = (r8 & 0xffffffffffffff00) | 1;
                } else {
                    sub_1400fdf90(a1, v3->f0x14_32, 0);
                    v8 = __clobbered_r8;
                    v6 = v3->f0x18_32;
                    v7 = (v8 & 0xffffffffffffff00) | 1;
                }
                sub_1400fdf90(a1, v6, v7);
                r8 = __clobbered_r8;
            continue_b7:
                v2 = v2 + 1;
            } while (v2 < (int32_t)a1->f0x134_32);
        }
    }
    if (__builtin_expect(!!(a1->f0x10c_32 != v1->f0x38_32), 0)) {
        sub_144d8a460(a1);
        v1->f0x38_32 = a1->f0x10c_32;
    }
    return sub_1400fe1d0(a1);
}

void sub_1400fdf90(struct s_1400fdf90_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v5, *v6, *v7, *v8;
    bool v2;
    int32_t v3;
    uint128_t v9, v10, v11, v12, v13;
    uint32_t v14;
    uint64_t v15;

    v1 = (void *)a1 + ((int64_t)(int32_t)a2 << 3);
    v2 = a3 != 0;
    v3 = v2 ? (uint32_t)(a2 + 16) : (uint32_t)a2;
    v4 = (void *)(v2 ? (uint64_t)v1 + 160 : (uint64_t)v1 + 128);
    v5 = *(ptr_u *)v4;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = (void *)a1->f0x0_64;
        *(uint32_u *)(v6 + 40) = 50;
        *(uint32_u *)(v6 + 44) = v3;
        VCALL(a1, 0)(a1, v4);
    }
    v7 = v5 + 273;
    if (*(uint8_t *)v7 != 0) {
        return;
    }
    sub_1400fe170(a1, 196);
    v8 = v5 + 1;
    v9 = *(uint128_u *)v8;
    v10 = v_subsatu8x16(0, v9) | v_subsatu8x16(v9, 0);
    v11 = v_add16x8(v10 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v10, 8));
    v12 = v_add32x4(v11 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v11, 16));
    v13 = v_add64x2(v12 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v12, 32));
    v14 = v_add64x2(v13, v_shuffle32x4(v13, v13, 2, 3, 2, 3));
    sub_1400fe1a0(a1, v14 + 19);
    sub_1400fe120(a1, (uint8_t)v3);
    sub_1400fe120(a1, *(uint8_t *)v8);
    sub_1400fe120(a1, *(uint8_t *)(v5 + 2));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 3));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 4));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 5));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 6));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 7));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 8));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 9));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 10));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 11));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 12));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 13));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 14));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 15));
    sub_1400fe120(a1, *(uint8_t *)(v5 + 16));
    if (v14 != 0) {
        v15 = 0;
        do {
            sub_1400fe120(a1, *(uint8_t *)(v5 + v15 + 17));
            v15 = v15 + 1;
        } while (v14 != v15);
    }
    *(uint8_t *)v7 = 1;
    return;
}

uint64_t sub_1400fe120(struct s_1400fe120_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6;

    v1 = a1->f0x28_64;
    v2 = *(ptr_u *)v1;
    v3 = v2 + 1;
    *(ptr_u *)v1 = v3;
    *(uint8_t *)v2 = a2;
    v4 = (void *)(v1 + 8);
    v5 = *(uint64_u *)v4;
    *(uint64_u *)v4 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        v1 = VTCALL(v1, 3)(a1, a2, v2, v3);
        if ((uint8_t)v1 == 0) {
            v6 = (void *)a1->f0x0_64;
            *(uint32_u *)(v6 + 40) = 24;
            return VTCALL(v6, 0)(a1);
        }
    }
    return v1;
}

uint64_t sub_1400fe170(struct s_1400fe120_0 *a1, uint8_t a2)
{
    sub_1400fe120(a1, 255);
    return sub_1400fe120(a1, a2);
}

uint64_t sub_1400fe1a0(struct s_1400fe120_0 *a1, uint32_t a2)
{
    sub_1400fe120(a1, (uint8_t)(a2 >> 8));
    return sub_1400fe120(a1, (uint8_t)a2);
}

uint64_t sub_1400fe1d0(struct s_1400fe1d0_0 *a1)
{
    int64_t v1;
    struct s_1400fe1d0_32 *v2;
    uint32_t v3, v4, v5;

    sub_1400fe170(a1, 218);
    sub_1400fe1a0(a1, (uint32_t)(((uint64_t)a1->f0x134_32 << 1) + 6));
    sub_1400fe120(a1, (uint8_t)a1->f0x134_32);
    if ((int32_t)a1->f0x134_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 312);
            sub_1400fe120(a1, (uint8_t)v2->f0x0_32);
            v3 = v2->f0x14_32;
            v4 = v2->f0x18_32;
            if (a1->f0x124_8 == 0) {
                v5 = v3;
                goto continue_b3;
            }
            if (a1->f0x18c_32 == 0) {
                if (a1->f0x194_32 == 0) {
                    v5 = v3;
                    v4 = 0;
                } else {
                    v5 = a1->f0x101_8 == 0 ? 0 : v3;
                    v4 = 0;
                }
            } else {
                v5 = 0;
            }
        continue_b3:
            sub_1400fe120(a1, (uint8_t)((v5 << 4) + v4));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x134_32);
    }
    sub_1400fe120(a1, (uint8_t)a1->f0x18c_32);
    sub_1400fe120(a1, (uint8_t)a1->f0x190_32);
    return sub_1400fe120(a1, (uint8_t)((a1->f0x194_32 << 4) + a1->f0x198_32));
}
