#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a58480.h"
#include "unsorted/1404a57c0.h"
#include "unsorted/140a45890.h"
#include "unsorted/140a585f0.h"
#include "unsorted/140ef6950.h"

void sub_140a58480(struct s_140a58480_0 *a1, void *a2, uint128_t a3, struct s_140a58480_3 *a4)
{
    a4->f0x0_64 = a1->f0x1f8_64;
    a4->f0x8_64 = a1->f0x200_64;
    a4->f0x10_64 = a1->f0x208_64;
    a4->f0x18_32 = a1->f0x210_32;
    sub_140a584c0(a1, a2, a3, a4); return;
}

void sub_140a584c0(struct s_140a584c0_0 *a1, void *a2, float a3, struct s_140a585f0_2 *a4)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6, v7;
    uint64_t v8, v9;
    void *v10;
    uint8_t local_58[20];
    uint64_t local_40;

    v1 = (float)(int64_t)(uint64_t)a1->f0x70_32;
    v2 = *(float_u *)(a1->f0x0_64 + 72);
    *(uint128_t *)a2 = 0;
    v3 = v2 * v1;
    v4 = a3 - v3;
    if (!(v4 > 0.0f)) {
        return;
    }
    v5 = f32_to_i64_trunc(f32_round_ceil(f32_max_x86(v4 / v2, 0.0f)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return;
    }
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    if (a1->f0x28_64 != 0) {
        v6 = a1->f0x38_32;
        if (v6 != 0) {
            v7 = a1->f0x34_32;
            v8 = sub_140ef6950(v6 << 3);
            *(uint64_u *)local_58 = v8;
            *(uint32_u *)&local_58[16] = v6;
            *(uint32_u *)&local_58[8] = 0;
            *(uint32_u *)&local_58[12] = v7;
            if (a1->f0x34_32 != 0) {
                v9 = 0;
                do {
                    *(uint64_u *)(v8 + (v9 << 3)) = *(uint64_u *)(a1->f0x28_64 + ((uint64_t)((a1->f0x30_32 + (uint32_t)v9) % a1->f0x38_32) << 3));
                    v9 = v9 + 1;
                } while (v9 < a1->f0x34_32);
            }
        }
    }
    local_40 = a1->f0x40_64;
    sub_140a585f0(a1, a2, a4, local_58, &local_40, (uint32_t)f32_to_i64_trunc(v3 / v2), v5);
    v10 = *(ptr_u *)local_58;
    if (v10 != NULL) {
        sub_1404a57c0(v10);
    }
    return;
}
