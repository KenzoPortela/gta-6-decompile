#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ceeb0.h"
#include "unsorted/140006c10.h"

void sub_1411ceeb0(struct s_1411ceec0_0 *a1)
{
    sub_1411ceec0(a1); return;
}

uint64_t sub_1411ceec0(struct s_1411ceec0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1411ceec0_32 *v3;
    uint32_t v4, v5, v6, v8;
    void *v7;
    uint16_t v9;

    v1 = a1->f0x13_8;
    v2 = ((uint64_t)a1->f0x12_8 << 3) + 88;
    if (v1 != 0) {
        v3 = (void *)a1 + (int32_t)a1->f0x24_32 + 36;
        v4 = v1;
        for (;;) {
            v5 = v3->f0xc_32;
            v2 = (uint32_t)v2 + v5;
            if (v4 == 1) break;
            v3 = (void *)v3 + v5;
            v4 = v4 - 1;
        }
    }
    v6 = a1->f0x50_32;
    v7 = (void *)a1 + (int32_t)a1->f0x54_32 + 84;
    v8 = v6;
    while (v8 != 0) {
        v9 = *(uint16_u *)v7;
        v2 = (uint32_t)v2 + v9;
        v7 = v7 + v9;
        v8 = v8 - 1;
    }
    return v2;
}
