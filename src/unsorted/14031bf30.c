#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031bf30.h"
#include "unsorted/14006d010.h"
#include "unsorted/144d9a260.h"

void *sub_14031bf30(struct s_14031bf30_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9;
    void *v6, *v8, *v10;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
        v3 = a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 4);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x20_64;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint128_u *)v8 = *(uint128_u *)(v6 + v7);
                }
                v7 = v7 + 16;
            } while ((uint64_t)v5 << 4 != v7);
        }
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x20_64 = v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v10 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
    *(uint64_u *)v10 = a2;
    *(uint64_u *)(v10 + 8) = a3 | ((uint64_t)(uint8_t)v1 << 32) | 0xff0000000000;
    return (void *)(a1->f0x20_64 + ((uint64_t)(a1->f0x1c_32 - 1) << 4) + 8);
}
