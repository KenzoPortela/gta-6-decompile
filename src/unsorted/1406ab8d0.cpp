#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ab8d0.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140140740.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1406abcf0.h"
#include "unsorted/140bf5b50.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144fb99d0.h"
#include "unsorted/145006230.h"
#include "unsorted/1450c1500.h"
#include "unsorted/1450c1550.h"
#include "unsorted/14512a1c0.h"

uint64_t class_1465f7880::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v7, v17, v21, v24;
    void *v3, *v9, *v10, *v26;
    uint8_t v5, v6, v11, v13, v19, v20, v22, v25, v27;
    uint32_t v8, v12, v16, v18, v33, v34;
    uint16_t v14;
    int32_t v15;
    struct s_1406ab8d0_32 *v23;
    uint128_t v28, v29;
    v256_t v30, v31, v32;
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->vt->vf23(this, a4);
    v2 = this->f0x38_64;
    v3 = (void *)this->f0x18_64;
    v4 = v2 & 0xc0000000000;
    v5 = (uint8_t)(v2 >> 40) & 3;
    v6 = ((v5 == 1) << 5) | ((this->f0x1eb_8 & 0x9f) | ((v4 == 0x40000000000) << 6));
    this->f0x1eb_8 = v6;
    v7 = (uint32_t)this->f0xfc_16 & 0x1ff;
    v8 = *(uint32_u *)&g_14ab73a88 >> 6;
    v9 = ((char *)(v3)) + v7;
    v10 = ((char *)(v9)) + 7;
    v11 = *(uint8_t *)v10;
    v12 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v11 / (float)(int32_t)v8));
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = v11;
        v14 = (v4 & 0xffffffffffffff00) | v6;
    } else {
        v15 = 0;
        do {
            v16 = *(uint8_t *)v10;
            v17 = sub_1406abbe0((v8 < v16 ? v8 : v16) << 6, a3->f0x6_8);
            if (v17 == 0) {
                return 6;
            }
            v14 = (v17 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a3->f0x6_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
            *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v15 << 1) + 256) = v14;
            v18 = v15 + 1;
            v15 = v18;
        } while (v12 != (uint32_t)v15);
        v13 = *(uint8_t *)v10;
    }
    if (v13 == 0) {
        v19 = this->f0x1eb_8;
        if (__builtin_expect(!!(v5 != 2), 0)) {
            v13 = 0;
        } else {
            v20 = v19 | 0x20;
            this->f0x1eb_8 = v20;
            v13 = *(uint8_t *)(((char *)(v3)) + v7 + 7);
            v19 = v20;
        }
    } else {
        local_58 = (uint64_t)v3;
        v21 = 0;
        v22 = 1;
        do {
            v23 = (struct s_1406ab8d0_32 *)sub_14512a1c0(this, (uint32_t)v21);
            if (v23 == NULL) goto continue_b11;
            v24 = (uint64_t)v9 + 12 + (v21 << 3);
            sub_144dd3330(((void *)(*(uint32_u *)v24)), &local_48);
            v23->f0x38_32 = local_48;
            sub_144dd3330(((void *)(*(uint32_u *)(v24 - 4))), &local_4c);
            v1 = sub_1406abcf0(v23, ((struct class_1465f9120 *)(this)), local_4c, a5);
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v22 = v22 & (uint8_t)sub_1406abc10(v23->f0xc_32, ((void *)(v23->f0x10_64)));
            v13 = *(uint8_t *)(local_58 + v7 + 7);
        continue_b11:
            v21 = v21 + 1;
        } while (v21 < v13);
        v19 = this->f0x1eb_8;
        if (__builtin_expect(!!(v5 != 2), 1)) {
            v3 = (void *)local_58;
        } else {
            v3 = (void *)local_58;
            if ((v22 & 1) != 0) {
                v25 = v19 | 0x20;
                this->f0x1eb_8 = v25;
                v13 = *(uint8_t *)(((char *)(v3)) + v7 + 7);
                v19 = v25;
            }
        }
    }
    this->f0x1ea_8 = v13;
    this->f0x1eb_8 = (v19 & 0xf7) | (((this->f0x38_64 & 0xc000000000) == 0x4000000000) << 3);
    v26 = ((char *)(v3)) + v7;
    this->f0x1e0_32 = *(uint8_t *)(((char *)(v26)) + 6);
    sub_144dd3330(((void *)(*(uint32_u *)v26)), &local_44);
    this->f0x140_32 = local_44;
    this->f0x1e8_16 = *(uint16_u *)(((char *)(v26)) + 4);
    v27 = this->f0x1eb_8;
    this->f0x1eb_8 = v27 & 0xe8;
    this->f0x1e4_32 = 0;
    if ((v27 & 0x28) != 32) {
        this->f0xf9_8 = this->f0xf9_8 | 4;
    }
    if (__builtin_expect(!!((v27 & 0x20) == 0), 1)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140bf5cf0)(this, a5, __noarg, __noarg,   &v28,   &v29);
    if ((this->f0x1eb_8 & 8) == 0) {
        v30 = concat256_128(v28, v29);
        v31 = v_eq32x8(v30, v30);
        v32 = xor256(v_eq16x16(v31, *(v256_u *)(((char *)((void *)this)) + 180)), v31);
        v33 = movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v32, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v32)));
        v34 = v33 - 1;
        if ((uint16_t)(v33 ^ v34) > (uint16_t)v34) {
            sub_145006230(((struct class_1465f9850 *)(this)));
        }
    }
    return 0;
}

uint64_t sub_1406abbe0(uint64_t a1, uint32_t a2)
{
    return sub_1406abc40(a1, a2);
}

void sub_1406abbf0(void *a1, struct s_144fb99d0_0 *a2)
{
    sub_144fb99d0(a2, ((struct s_140c3ccd0_3 *)(((char *)(a1)) + 328))); return;
}

uint64_t sub_1406abc10(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
        v2 = 0;
        for (;;) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & *(uint8_t *)(((char *)(a2)) + v2 + 22));
            v2 = v2 + 32;
            if ((uint64_t)a1 << 5 == v2) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = (rax & 0xffffffffffffff00) | 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_1406abc40(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint32_t local_2c;

    sub_144dde7c0(&local_2c, a2);
    v1 = a2;
    v2 = sub_1450c1550(a1, a2);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 0)) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = NULL;
        } else {
            v3 = (void *)((uint16_t)v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v1 * 0x8ad0 + 0x8ab8));
        }
        if (!(a1 == 64)) {
            memset(v3, 0, a1);
        } else {
            *(v256_u *)(((char *)(v3)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v4)) + v1 * 0x8ad0)), (uint16_t)v2, 1);
    }
    sub_144dde7b0(local_2c);
    return (uint64_t)v3;
}
