#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed4c80.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14037fbf0.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/14123dfe0.h"
#include "unsorted/145720b00.h"
#include "unsorted/145720c90.h"
#include "unsorted/145720ec0.h"
#include "unsorted/1457211b0.h"

uint64_t class_1465b87f0::vf3()
{
    uint128_t v1, v3, v7, v13, v14, v15, v16, v17;
    void *v2, *v10, *v11, *v19, *v21;
    uint32_t v4, v8;
    uint8_t v5;
    float v6;
    struct s_145720c90_0 *v9;
    struct s_1404a8c10_0 *v12;
    uint64_t v18;
    struct s_145720ec0_0 *v20;
    uint8_t local_48[8];

    sub_140ed4e90(this);
    sub_140ed4e60(this);
    ((struct class_1465c0a50 *)((struct class_1465c0a50 *)((uint64_t)this + 112)))->vf10(*(uint32_u *)*(uint64_u *)(this->f0x20_64 + 24) < 2);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 560);
    v2 = ((char *)((void *)this)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v5 = ~(uint8_t)v4;
    if (__builtin_expect(!!((v5 & 7) == 0), 1)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = this->f0x18_f32;
    v7 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    if (__builtin_expect(!!(!(v6 > -1.0f)), 0)) {
        v8 = 0xbfc90fdb;
    } else if (!(1.0f > v6)) {
        v8 = 0x3fc90fdb;
    } else {
        v8 = (uint32_t)as_u128(asinf(v6));
    }
    v9 = (struct s_145720c90_0 *)this->f0x28_64;
    *(uint32_u *)local_48 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f) & (uint32_t)v7;
    *(uint32_u *)&local_48[4] = v8;
    sub_145720c90(v9, local_48);
    v10 = (void *)this->f0x38_64;
    VCALL(v10, 3)(v10);
    v11 = (void *)this->f0x30_64;
    VCALL(v11, 3)(v11);
    v12 = (struct s_1404a8c10_0 *)this->f0x40_64;
    v13 = *(uint128_t *)(this->f0x30_64 + 32);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    sub_145720b00(v12);
    v18 = ((uint64_t)(sub_1457211b0(((struct s_1457211b0_0 *)(this->f0x48_64)))));
    if (this->f0x60_64 == 0) {
        return v18;
    }
    v19 = (void *)this->f0x50_64;
    if (v19 != NULL) {
        VCALL(v19, 3)(v19);
    }
    v20 = (struct s_145720ec0_0 *)this->f0x58_64;
    if (v20 != NULL) {
        sub_145720ec0(v20);
    }
    v21 = (void *)this->f0x60_64;
    return VCALL(v21, 7)(v21, v2);
}

void sub_140ed4e60(struct class_1465b87f0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x60_64;
    v2 = ((char *)((void *)a1)) + 576;
    *(uint128_t *)v2 = *(uint128_t *)(a1->f0x48_64 + 16);
    if (v1 != NULL) {
        *(uint128_t *)v2 = *(uint128_t *)(((char *)(v1)) + 848);
    }
    return;
}

void sub_140ed4e90(struct class_1465b87f0 *a1)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint128_t *)(a1->f0x30_64 + 32);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    } else {
        v7 = *(uint128_t *)(((char *)(v1)) + 16);
    }
    v8 = ((char *)((void *)a1)) + 560;
    *(uint128_t *)v8 = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v8;
    return;
}

void class_1465c0a50::vf10(uint8_t a2)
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
                this->sub_14123dfe0(a2);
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
            if (v11 != 0) {
                v12 = this->f0x28_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = this->f0x28_64;
                    } else {
                        v14 = this->f0x28_64;
                        v15 = v12 == v14;
                        this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b23;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = this->f0x28_64;
            do {
                local_48 = v17;
                for (; v17 <= 4294967295; v17 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b23;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_48 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
}
