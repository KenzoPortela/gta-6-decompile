#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b79060.h"
#include "unsorted/140051d40.h"
#include "unsorted/140350610.h"
#include "unsorted/140a10c00.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1453e6220.h"
#include "unsorted/1453e9e70.h"

void sub_140b79060(struct s_140b79060_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_18[9];

    v1 = (void *)a1->f0x20_64;
    v2 = VCALL(v1, 4)(v1);
    v3 = a1->f0x12e0_8;
    *(uint64_u *)local_18 = v2;
    *(uint8_t *)&local_18[8] = v3;
    sub_140b790a0((void *)a1 + 688, local_18);
    return;
}

void sub_140b790a0(struct s_140b790a0_0 *a1, struct s_140b790a0_1 *a2)
{
    struct s_140b790a0_32 *v1, *v20;
    uint32_t v2, v3, v14, v22;
    void *v4, *v7, *v10, *v15, *v17, *v23, *v25;
    uint64_t v5, v16, v24;
    float v6, v8, v9, v11, v18, v19, v26, v27;
    uint128_t v12, v13, v21;

    v1 = (struct s_140b790a0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    a1->f0x6c_32 = v2;
    v3 = a1->f0x2c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x30_64;
        v5 = 0;
        v6 = as_f32(v2);
        for (;;) {
            v7 = v4 + v5;
            v8 = *(float_u *)(v7 + 8);
            if (*(uint8_t *)(v7 + 12) != 0) {
                v8 = v8 + v6;
            }
            v9 = f32_fma(v8 - v6, *(float_u *)(v7 + 16), v6);
            v5 = v5 + 24;
            a1->f0x6c_f32 = v9;
            if (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) == v5) break;
            v6 = v9;
        }
    }
    if (a2->f0x8_8 == 0) {
        if (a1->f0x8_64 != 0) {
            v10 = (void *)a1->f0x10_64;
            if (v10 != NULL && *(uint8_t *)v10 == 1) {
                v11 = a1->f0x64_f32;
                if (v11 > 1e-6f) {
                    a1->f0x68_f32 = f32_max_x86(v11, 0.01f);
                    sub_1453e9e70((void *)a1 + 72, v11);
                    v12 = a1->f0x68_32;
                    goto L_b10;
                }
            }
        }
    }
    a1->f0x64_32 = v1->f0x4_32;
    sub_140b79240(a1, a2->f0x0_64);
    v13 = a1->f0x64_32;
    v14 = a1->f0x1c_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x20_64;
        v16 = 0;
        for (;;) {
            v17 = v15 + v16;
            v18 = *(float_u *)(v17 + 8);
            if (*(uint8_t *)(v17 + 12) != 0) {
                v18 = v18 + as_f32((uint32_t)v13);
            }
            v19 = f32_fma(v18 - as_f32((uint32_t)v13), *(float_u *)(v17 + 16), as_f32((uint32_t)v13));
            v13 = insert128(v13, as_u32(v19), 0, 32);
            v16 = v16 + 24;
            a1->f0x64_f32 = v19;
            if (((uint64_t)v14 << 3) + ((uint64_t)v14 << 4) == v16) break;
        }
    }
    v20 = (struct s_140b790a0_32 *)a1->f0x0_64;
    if (a2->f0x8_8 != 0 || a1->f0x48_f32 > as_f32((uint32_t)v13)) {
        v21 = 0;
    } else {
        v21 = v20->f0xc_32;
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a1 + 72, v13, v21, v20->f0x10_32, 1,   &v12);
    a1->f0x68_32 = v12;
L_b10:
    v22 = a1->f0x3c_32;
    if (v22 == 0) {
        return;
    }
    v23 = (void *)a1->f0x40_64;
    v24 = 0;
    for (;;) {
        v25 = v23 + v24;
        v26 = *(float_u *)(v25 + 8);
        if (*(uint8_t *)(v25 + 12) != 0) {
            v26 = v26 + as_f32((uint32_t)v12);
        }
        v27 = f32_fma(v26 - as_f32((uint32_t)v12), *(float_u *)(v25 + 16), as_f32((uint32_t)v12));
        v24 = v24 + 24;
        a1->f0x68_f32 = v27;
        if (((uint64_t)v22 << 3) + ((uint64_t)v22 << 4) == v24) break;
        v12 = insert128(v12, as_u32(v27), 0, 32);
    }
    return;
}

float sub_140b79240(struct s_140b79240_0 *a1, struct s_140b79240_1 *a2)
{
    struct s_140b79240_33 *v1;
    struct s_140b79240_32 *v2;
    float v3, v4;

    if (a2->f0x30_8 != 3) {
        v1 = (struct s_140b79240_33 *)a1->f0x0_64;
    } else {
        v2 = (struct s_140b79240_32 *)sub_144e63d10(a2->f0x9c_32);
        v1 = (struct s_140b79240_33 *)a1->f0x0_64;
        if (v2 != NULL) {
            v3 = v2->f0xa48_f32 - v1->f0x14_f32;
            if (v3 >= 1e-6f) {
                a1->f0x64_f32 = f32_min_x86(v3, a1->f0x64_f32);
            }
        }
    }
    v4 = f32_max_x86(a1->f0x64_f32, v1->f0x0_f32);
    a1->f0x64_f32 = v4;
    return v4;
}
