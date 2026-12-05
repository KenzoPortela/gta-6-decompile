#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bdd70.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/1427a6fc0.h"

void sub_1400bdd70(struct s_1400bdd70_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;
    uint64_t v4, v8;
    void *v5, *v7;
    uint16_t v6;

    if ((a1->f0x16f4_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x1404_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 + 1;
        v4 = (uint64_t)a1 + 2560 + (int64_t)v2 * 40;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v4 + 8) = 0x3fffff;
        *(uint128_u *)(v4 + 12) = 0;
        *(uint128_u *)(v4 + 22) = 0;
        v5 = (void *)(v4 + 38);
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
        v2 = v3;
    } while (v1 != (uint32_t)v2);
    a1->f0x1404_32 = 0;
    v6 = a1->f0x1700_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x16f8_64;
        v8 = 0;
        do {
            sub_1427ba3d0(*(uint64_u *)(v7 + v8));
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    a1->f0x1700_16 = 0;
    return;
}
