#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b830.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

float sub_145a6b830(uint64_t a1, struct s_145a6b830_1 *a2, struct s_145a6b830_2 *a3)
{
    struct s_145a6b830_32 *v1;
    struct s_145a6b830_33 *v2, *v3;
    uint32_t v4, v5, v10;
    v256_t v6, v7, v8;
    float v9, v11;

    v1 = (struct s_145a6b830_32 *)a2->f0x68_64;
    *(uint128_t *)a3 = *(uint128_t *)((void *)v1 + 16);
    v2 = (struct s_145a6b830_33 *)v1->f0x20_64;
    v3 = (struct s_145a6b830_33 *)a3->f0x10_64;
    if (__builtin_expect(!!(v3 != v2), 0)) {
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v3 = (struct s_145a6b830_33 *)a3->f0x10_64;
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a3->f0x10_64 = (uint64_t)v2;
    }
    *(v256_u *)((void *)a3 + 24) = *(v256_u *)((void *)v1 + 40);
    a3->f0x38_64 = v1->f0x48_64;
    a3->f0x40_64 = v1->f0x50_64;
    a3->f0x48_64 = v1->f0x58_64;
    a3->f0x50_64 = v1->f0x60_64;
    v6 = *(v256_u *)((void *)v1 + 104);
    v7 = *(v256_u *)((void *)v1 + 136);
    v8 = *(v256_u *)((void *)v1 + 196);
    *(v256_u *)((void *)a3 + 152) = *(v256_u *)((void *)v1 + 168);
    *(v256_u *)((void *)a3 + 88) = v6;
    *(v256_u *)&a3->f0x78_32 = v7;
    *(v256_u *)&a3->f0xb4_32 = v8;
    a3->f0xd4_32 = v1->f0xe4_32;
    v9 = f32_min_x86(f32_max_x86(a2->f0x94_f32, 0.1f), 1.0f);
    a3->f0x78_f32 = v9;
    if (v1->f0xf8_32 == 0) {
        v10 = as_u32(v9);
    } else {
        v11 = f32_min_x86(f32_max_x86(v1->f0xf0_f32, 0.0f), 1.0f);
        a3->f0xb4_f32 = v11;
        v10 = as_u32(v11);
    }
    if (__builtin_expect(!!(a2->f0x9c_8 == 1), 0)) {
        a3->f0x94_32 = 0x3f0ccccd;
    }
    return as_f32(v10);
}
