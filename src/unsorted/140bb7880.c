#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb7880.h"
#include "unsorted/144d9a260.h"

void sub_140bb7880(struct s_140bb7880_0 *a1, struct s_140bb7880_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v8, v11;
    void *v3, *v6, *v12;
    uint32_t v4, v9, v10;
    uint128_t v7;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if (*(uint64_u *)(v6 + 8) == v2 && *(uint64_u *)v6 == v1) {
                return;
            }
            v5 = v5 + 32;
            if ((uint64_t)v4 << 5 == v5) break;
        }
    }
    v7 = *(uint128_u *)a2;
    if (v4 != a1->f0x0_32) {
        v8 = v4;
    } else {
        v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v9 << 5);
        v10 = a1->f0x4_32;
        if (v10 != 0) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v10 << 5);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v9;
        v8 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v8 + 1;
    v12 = v3 + (v8 << 5);
    *(uint128_u *)v12 = v7;
    *(uint64_u *)(v12 + 16) = a3;
    *(uint8_t *)(v12 + 24) = a4;
    return;
}
