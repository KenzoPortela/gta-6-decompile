#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ac3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140086830.h"
#include "unsorted/1406260f0.h"
#include "unsorted/1411ac480.h"
#include "unsorted/145406060.h"

int32_t sub_1411ac3a0(struct s_1411ac3a0_0 *a1, struct s_1411ac3a0_1 *a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v2, v6, v7, v10, v11;
    void *v3;
    uint32_t v4, v9;
    uint8_t v5;
    struct s_1411ac3a0_32 *v8;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    if ((uint8_t)sub_1406261c0(a1->f0x8_64 & 0xfffffffffffffff0, local_2c) == 0) {
        if ((uint8_t)sub_1406261c0(a2, local_30) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v2 = sub_1411ac480(a2);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = a1->f0x14_32;
    v5 = v2 == (uint64_t)v3;
    if (v4 != 0) {
        v6 = 0;
        for (;;) {
            v7 = v6 + 2;
            v5 = v5 | (*(uint16_u *)((void *)a1 + v6 + 24) == (uint16_t)a3);
            if ((uint64_t)v4 << 1 == v7) break;
            v6 = v7;
        }
    }
    v1 = ((uint64_t)a3 & 0xffffffffffffff00) | ((sub_1411ac480(v3) == (uint64_t)a2) | v5);
    v8 = (struct s_1411ac3a0_32 *)sub_145406060(a2->f0x9c_32);
    if (v8 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = v8->f0x14_32;
    if (v9 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = 0;
    for (;;) {
        v11 = v10 + 2;
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (*(uint16_u *)((void *)v8 + v10 + 24) == a4));
        if ((uint64_t)v9 << 1 == v11) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = v11;
    }
}
