#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f14bf0.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140306b30.h"
#include "unsorted/140323580.h"
#include "unsorted/14037fbf0.h"
#include "unsorted/140677760.h"
#include "unsorted/1407c6b20.h"
#include "unsorted/1420b79c0.h"

void sub_140f14bf0(struct class_1465b8c00 *a1)
{
    struct s_140f14bf0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v8, v9, v11, v12, v14;
    float v5, v10, v13;
    struct s_140f14bf0_33 *v7;

    v1 = (struct s_140f14bf0_32 *)a1->f0x28_64;
    v2 = *(uint64_u *)atan2f;
    v3 = v1->f0x10_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_f32;
    v6 = ((fn_t)v2)(*(uint128_u *)(((char *)((void *)v1)) + 32) ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x24_32);
    a1->f0x1c90_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), ((fn_t)v2)(v4, v3), v6);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 2032)))->vf10(0);
    v7 = (struct s_140f14bf0_33 *)a1->f0x20_64;
    v8 = v7->f0x10_32;
    v9 = v7->f0x30_32;
    v10 = v7->f0x28_f32;
    v11 = ((fn_t)v2)(*(uint128_u *)(((char *)((void *)v7)) + 32) ^ u128(0x8000000080000000, 0x8000000080000000), v7->f0x24_32);
    v12 = ((fn_t)v2)(v9, v8);
    v13 = a1->f0x1c94_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)), v12, v11));
    a1->f0x1c94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), (uint128_t)as_u32(v13), (uint128_t)as_u32(v13 + 6.2831855f)), (uint128_t)as_u32(v13 + -6.2831855f));
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 1872)))->vf10();
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 1712)))->vf10();
    v14 = a1->f0x1c20_64;
    a1->f0x1c20_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, 0xbfc7f1e6, 4, 1, 2, 3), v_shuffle32x4(v14, 0x3fc7f1e6, 0, 4, 2, 3)), v14, 0x3fc7f1e6bfc7f1e6);
    ((struct class_1465c0cf0 *)((struct class_1465c0cf0 *)((uint64_t)a1 + 2608)))->vf10(); return;
}

void class_1465c0cf0::vf10()
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if ((uint8_t)this->vt->vf5(this, v4)   == 0) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_1420b79c0();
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
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b22;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b22:
            v5 = v8;
        }
    }
}
