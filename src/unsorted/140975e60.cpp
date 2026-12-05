#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140975e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14037fbf0.h"
#include "unsorted/140677760.h"
#include "unsorted/1407a3940.h"
#include "unsorted/1408de4b0.h"
#include "unsorted/1411009e0.h"
#include "unsorted/14119d610.h"
#include "unsorted/144fce550.h"
#include "unsorted/145073c10.h"
#include "unsorted/145720b00.h"
#include "unsorted/145720c90.h"
#include "unsorted/1457211b0.h"

uint64_t class_1465b8df0::vf3()
{
    struct s_140975e60_32 *v1;
    uint8_t v2, v9;
    struct s_140975e60_35 *v3, *v5;
    uint32_t v4, v8, v12;
    uint128_t v6, v7, v11;
    float v10;
    struct s_145720c90_0 *v13;
    void *v14, *v15;
    uint8_t local_48[8];

    sub_140976020(this);
    sub_140976080(this, ((struct s_140976080_1 *)(((char *)((void *)this)) + 80)));
    v1 = (struct s_140975e60_32 *)sub_145073c10();
    v2 = 1;
    if (v1->f0xb88_8 == 0) {
        if (*(uint8_t *)(((char *)(sub_145073c10())) + 2953) == 0) {
            v2 = (uint8_t)sub_144fce560(((void *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2344))));
        }
    }
    this->f0x290_8 = v2;
    v3 = (struct s_140975e60_35 *)this->f0x48_64;
    v4 = (uint32_t)v3->f0x8_16 & 0x40;
    ((struct class_1465c0f60 *)((struct class_1465c0f60 *)((uint64_t)this + 192)))->vf10(((uint64_t)(v4 >> 6) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 6) | (*(uint32_u *)v3->f0x18_64 == 0)));
    v5 = (struct s_140975e60_35 *)this->f0x48_64;
    ((struct class_1465c0ba0 *)((struct class_1465c0ba0 *)((uint64_t)this + 304)))->vf10((uint8_t)(((uint32_t)v5->f0x8_16 & 0x40) >> 6) | (*(uint32_u *)v5->f0x18_64 == 0));
    v6 = *(uint128_t *)(((char *)((void *)this)) + 672);
    v7 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v8 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v9 = ~(uint8_t)v8;
    if (__builtin_expect(!!((v9 & 7) == 0), 1)) {
        return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
    }
    v10 = this->f0x18_f32;
    v11 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    if (!(v10 > -1.0f)) {
        v12 = 0xbfc90fdb;
    } else if (!(1.0f > v10)) {
        v12 = 0x3fc90fdb;
    } else {
        v12 = (uint32_t)as_u128(asinf(v10));
    }
    v13 = (struct s_145720c90_0 *)this->f0x20_64;
    *(uint32_u *)local_48 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f) & (uint32_t)v11;
    *(uint32_u *)&local_48[4] = v12;
    sub_145720c90(v13, local_48);
    v14 = (void *)this->f0x30_64;
    VCALL(v14, 3)(v14);
    v15 = (void *)this->f0x28_64;
    VCALL(v15, 3)(v15);
    sub_145720b00(((struct s_1404a8c10_0 *)(this->f0x38_64)));
    return ((uint64_t)(sub_1457211b0(((struct s_1457211b0_0 *)(this->f0x40_64)))));
}

void sub_140976020(struct class_1465b8df0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = *(uint128_t *)(a1->f0x28_64 + 32);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = ((char *)((void *)a1)) + 672;
    *(uint128_t *)v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v6;
    return;
}

void sub_140976080(struct class_1465b8df0 *a1, struct s_140976080_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    struct s_140976080_32 *v7, *v8;

    *(uint128_t *)a2 = *(uint128_t *)(a1->f0x28_64 + 64);
    v1 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)v1;
    v2 = *(uint128_t *)(a1->f0x28_64 + 32);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(a1->f0x20_64 + 7200);
    v7 = (struct s_140976080_32 *)a1->f0x20_64;
    a2->f0x40_32 = v7->f0x14_32;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)v7)) + 2672);
    v8 = (struct s_140976080_32 *)a1->f0x20_64;
    a2->f0x60_32 = v8->f0xe30_32;
    a2->f0x64_32 = (uint32_t)sub_140976140(v8->f0xb00_32);
    return;
}

int32_t sub_140976140(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1;
}

void class_1465c0f60::vf10(uint32_t a2)
{
    uint32_t v1, v5, v7, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v6;
    bool v8, v10, v15, v19;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (__builtin_expect(!!((uint8_t)this->vt->vf5(this, v4)   == 0), 0)) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        v6 = v5;
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 0)) {
            v7 = this->f0x20_32;
            v8 = v5 == v7;
            this->f0x20_32 = v8 ? v5 + 1 : v7;
            if (v5 == v7) {
                this->sub_1411009e0(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v8 ? v6 : (uint64_t)v7;
        } else {
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v6 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v12 = this->f0x28_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = this->f0x28_64;
                } else {
                    v14 = this->f0x28_64;
                    v15 = v12 == v14;
                    this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = this->f0x28_64;
            do {
                local_48 = v17;
                for (; v17 <= 4294967295; v17 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b22;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_48 != (uint64_t)v17);
        L_b22:
            v5 = v6;
        }
    }
}

void class_1465c0ba0::vf10(uint8_t a2)
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (__builtin_expect(!!((uint8_t)this->vt->vf5(this, v4)   == 0), 0)) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 0)) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_14119d610(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v12 = this->f0x28_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = this->f0x28_64;
                } else {
                    v14 = this->f0x28_64;
                    v15 = v12 == v14;
                    this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = this->f0x28_64;
            do {
                local_48 = v17;
                for (; v17 <= 4294967295; v17 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b22;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_48 != (uint64_t)v17);
        L_b22:
            v5 = v8;
        }
    }
}
