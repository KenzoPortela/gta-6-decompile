#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410898d0.h"
#include "unsorted/140127220.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da4560.h"
#include "unsorted/144fd3f20.h"
#include "unsorted/145b4e490.h"

int32_t sub_1410898d0(struct s_1410898f0_0 *a1)
{
    sub_1410898f0(a1);
    return sub_144fd4020(a1);
}

void sub_1410898f0(struct s_1410898f0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;
    uint128_t v4, v8, v9;
    void *v5;
    double v6, v10, v11;
    float v7, v12;

    if (a1->f0x63_8 == 1) {
        v1 = a1->f0x590_32;
        if (v1 != 0) {
            if (a1->f0x598_8 == 1) {
                v2 = *(uint16_u *)(sub_144da4590() + 0x3b78c);
                v3 = sub_145b4e670(v2);
                if (v3 == 0) goto L_b1;
                v4 = *(uint64_u *)v3;
                v5 = (void *)a1 + 1416;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1409d2080)((struct class_146627e80 *)a1->f0x5b8_64,   &v4);
                v5 = (void *)a1 + 1408;
            }
            v6 = as_f64((uint64_t)v4) - *(double_u *)v5;
            v7 = (float)v6;
            if (v7 > 0.0f) {
                v8 = sub_144d9ff70((void *)a1 + 1288, insert128(insert128(v4, as_u64(v6), 0, 64), as_u32(v7 / ((float)(int64_t)(uint64_t)v1 * 0.001f)), 0, 32));
                a1->f0x61c_f32 = as_f32((uint32_t)v8) * a1->f0x618_f32;
            }
        }
    }
L_b1:
    v9 = sub_1409d2030(a1);
    if (as_f64((uint64_t)v9) >= 0.0) {
        v10 = (double)(int64_t)(uint64_t)a1->f0x628_32 * 0.001;
        if (v10 > 0.0) {
            v11 = as_f64((uint64_t)v9) / v10;
            v12 = (float)v11;
            a1->f0x620_32 = (uint32_t)sub_144d9ff70((void *)a1 + 1232, ~insert128(insert128(v9, as_u64(v11), 0, 64), (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32));
        }
    }
    return;
}
