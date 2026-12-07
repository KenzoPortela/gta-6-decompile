#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b67a00.h"

struct s_141b67a00_0 *sub_141b67a00(struct s_141b67a00_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t xmm0;
    uint64_t v1, v3, v4, v6, v7;
    void *v2, *v5, *v8;

    v1 = (uint32_t)a3;
    v2 = (void *)a1 + ((uint64_t)((uint32_t)(a3 + 64) >> 6) << 3);
    a1->f0x0_64 = (uint64_t)v2 + 48;
    v3 = v1 << 5;
    a1->f0x8_32 = a3;
    v4 = ((uint64_t)v2 + (v1 << 3) + 79) & 0xffffffffffffffe0;
    v5 = (void *)(v4 + v3);
    a1->f0x10_64 = v4;
    a1->f0x18_64 = (uint64_t)v5;
    a1->f0x20_32 = a2 - 1;
    a1->f0x28_64 = v3 + (uint64_t)v5;
    if (a2 == 0) {
        a1->f0x30_64 = 0;
        return a1;
    }
    if (v4 == 0) {
        a1->f0x30_64 = 0;
        return a1;
    }
    v6 = (uint64_t)a2 << 4;
    v7 = 0;
    do {
        v8 = (void *)a1->f0x28_64;
        if (v8 != NULL) {
            *(uint128_u *)(v8 + v7) = v_eq32x4(xmm0, xmm0);
        }
        v7 = v7 + 16;
    } while (v6 != v7);
    a1->f0x30_64 = 0;
    return a1;
}
