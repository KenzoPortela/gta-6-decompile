#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011b1d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1454b5ec0.h"

struct s_14011b1d0_0 *sub_14011b1d0(struct s_14011b1d0_0 *a1, struct s_14011b1d0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7;
    uint64_t local_50;
    uint64_t local_48;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_144fc9930(&local_48, 0);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    sub_144fc9930(&local_48, 0);
    local_50 = v3;
    v4 = sub_144d9c140(8, v3);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = 0;
    do {
        if (v4 + v5 != 0) {
            v6 = (uint64_t)v2 + 24 + v5;
            v7 = v4 + 24 + v5;
            *(uint32_u *)(v7 - 24) = *(uint32_u *)(v6 - 24);
            sub_1454b5ec0(v4 + 4 + v5, v2 + 4 + v5);
            *(uint64_u *)(v7 - 16) = *(uint64_u *)(v6 - 16);
            *(uint64_u *)(v7 - 8) = *(uint64_u *)(v6 - 8);
            *(uint8_t *)(v7 + 8) = *(uint8_t *)(v6 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v6;
        }
        v5 = v5 + 40;
    } while (local_50 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
