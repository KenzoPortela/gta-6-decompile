#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c9b5b0.h"
#include "unsorted/140178600.h"

void sub_140c9b5b0(struct s_140c9b5b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;

    a1->f0x410_32 = 0;
    a1->f0x41c_32 = 0;
    a1->f0x42c_32 = 0;
    a1->f0x43c_32 = 0;
    a1->f0x46c_32 = 0;
    a1->f0x47c_32 = 0;
    *(v256_u *)((void *)a1 + 1096) = v256(0, 0, 0, 0);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = a1->f0x48_64 + 528;
        v3 = 0;
        do {
            v4 = (void *)(v2 + v3);
            *(uint16_u *)(v4 - 522) = 0;
            *(uint32_u *)(v4 - 526) = 0xffff0000;
            *(uint32_u *)(v4 - 52) = 0;
            *(uint128_t *)v4 = 0;
            *(uint128_t *)(v4 - 16) = *(uint128_t *)v4;
            v5 = v4 - 336;
            *(uint128_t *)v5 = 0;
            *(uint128_t *)(v4 - 352) = *(uint128_t *)v5;
            v6 = v4 - 176;
            *(uint128_t *)v6 = 0;
            *(uint128_t *)(v4 - 192) = *(uint128_t *)v6;
            v7 = v4 - 32;
            *(uint128_t *)v7 = 0;
            *(uint128_t *)(v4 - 48) = *(uint128_t *)v7;
            v3 = v3 + 608;
        } while ((uint64_t)v1 * 608 != v3);
    }
    return;
}
