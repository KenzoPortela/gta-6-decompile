#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141071b60.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f1e2c0.h"

int32_t sub_141071b60(struct class_1465f84d0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint16_t v1;
    v256_t v2, v3;
    void *v4;
    uint64_t v5;
    int32_t v6, v7;
    uint8_t v8;
    uint8_t local_68[84];

    v1 = *(uint16_u *)((void *)a1 + ((int64_t)a3 << 1) + 180);
    if (v1 != 0xffff) {
        v2 = *(v256_u *)a4;
        v3 = *(v256_u *)(a4 + 52);
        v4 = (void *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        *(v256_u *)&local_68[32] = *(v256_u *)(a4 + 32);
        *(v256_u *)local_68 = v2;
        *(v256_u *)&local_68[52] = v3;
        sub_144f1e2c0(v4, a2, local_68);
    }
    v5 = sub_144e66270(*(uint32_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 14));
    if ((uint32_t)v5 != 0) {
        if (a1->f0x1c9_8 == 0) {
            a1->f0x1c9_8 = 1;
            return v5;
        }
    }
    v6 = a1->f0x1b8_32;
    v7 = a1->f0x1c0_32 + 1;
    a1->f0x1c0_32 = v7;
    v8 = (v7 >= v6) & (v6 != -1);
    a1->f0x1cc_8 = v8;
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v8;
}
