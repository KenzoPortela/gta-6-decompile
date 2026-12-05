#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401885c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/141213000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e3f340.h"
#include "unsorted/144eb7710.h"
#include "unsorted/144f83d90.h"
#include "unsorted/145040430.h"
#include "unsorted/145040440.h"
#include "unsorted/145041b10.h"

void sub_1401885c0(struct s_1401885c0_0 *a1)
{
    uint64_t r14;
    uint64_t r8;
    uint8_t v1, v4;
    uint32_t v2, v9, v11, v12, v14;
    uint64_t v3, v6, v7, v16;
    float v5;
    void *v8, *v10, *v13;
    struct s_144e3f340_0 *v15;
    uint64_t local_40;

    v1 = a1->f0x5f4_8;
    if (v1 == 1) {
        QueryPerformanceCounter(&local_40);
        r14 = local_40;
        r8 = __clobbered_r8;
    }
    v2 = a1->f0x1c4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1401887d0(*(uint64_u *)((void *)a1 + v3 + 456));
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        r8 = __clobbered_r8;
    }
    if (v1 != 0) {
        QueryPerformanceCounter(&local_40);
        a1->f0x5e8_64 = a1->f0x5e8_64 + (local_40 - r14);
        r8 = __clobbered_r8;
    }
    sub_144eb7710((void *)a1 + 1512);
    v4 = a1->f0x608_8;
    if (v4 != 0) {
        v5 = a1->f0x5f0_f32 / (float)(int32_t)(uint32_t)v4;
        v6 = 0;
        v7 = (r8 & 0xffffffffffffff00) | v4;
        do {
            sub_145040430(*(uint64_u *)((void *)a1 + (v6 << 3) + 456), v5, v7);
            v7 = a1->f0x608_8;
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    sub_1400f25f0((void *)a1 + 1096);
    v8 = (void *)a1->f0x460_64;
    v9 = a1->f0x45c_32;
    if (v9 != 0) {
        v10 = v8;
        v11 = v9;
        for (;;) {
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                v12 = a1->f0x45c_32 - 1;
                a1->f0x45c_32 = v12;
                v11 = v12;
            }
            if (v11 == 0) break;
            v10 = v10 + 48;
        }
    }
    if ((uint64_t)a1 + 1128 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x458_32 = 8;
    a1->f0x460_64 = 0;
    a1->f0x234_32 = 0;
    v13 = (void *)a1->f0x238_64;
    if ((uint64_t)a1 + 576 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x230_32 = 128;
    a1->f0x238_64 = 0;
    a1->f0x1f8_64 = 6;
    a1->f0x1c0_64 = 6;
    a1->f0x188_64 = 6;
    v14 = a1->f0x4_32;
    if (v14 != 0) {
        v15 = (void *)a1 + 8;
        v16 = (uint64_t)v14 << 6;
        do {
            sub_144e3f340(v15);
            v15 = (void *)v15 + 64;
            v16 = v16 - 64;
        } while (v16 != 0);
    }
    a1->f0x0_64 = 6;
    sub_144dd5ae0(a1->f0x5f8_64);
    sub_144dd5ae0(a1->f0x600_64);
    sub_144dd5ae0(a1);
    return;
}

void sub_1401887d0(struct s_1401887d0_0 *a1)
{
    void *v1, *v2;
    int64_t v3;
    uint64_t v4;
    uint8_t local_2c[4];

    a1->f0x6c0_8 = a1->f0x6c0_8 | 4;
    v1 = (void *)a1 + 376;
    sub_144f83d90(sub_144df8960(v1));
    v2 = (void *)a1->f0x690_64;
    VCALL(v2, 9)(v2);
    sub_141213130(local_2c);
    if ((int32_t)a1->f0x184_32 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(a1->f0x188_64 + (v3 << 3)) + 8;
            if ((uint8_t)sub_140188880(*(uint64_u *)v4) != 0) {
                sub_1400266a0(*(uint64_u *)v4, local_2c);
            }
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x184_32);
    }
    sub_145040440((void *)a1 + 136);
    sub_145041b10(v1);
    return;
}

uint64_t sub_140188880(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 11)(a1);
}
