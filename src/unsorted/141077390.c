#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141077390.h"
#include "unsorted/140987b30.h"
#include "unsorted/141d3dac0.h"
#include "unsorted/144d9a260.h"

struct s_141077390_0 *sub_141077390(struct s_141077390_0 *a1, struct s_141d3e3f0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (uint64_t)v1 + 8 + v3;
            *(uint32_u *)(v4 - 4) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v3 = v3 + 40;
            *(uint128_u *)(v4 - 8) = 0;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_141d3e3f0(a1, a2);
    return a1;
}
