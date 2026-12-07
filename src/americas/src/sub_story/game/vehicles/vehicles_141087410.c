#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141087410_0 *sub_141087410(struct s_141087410_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    void *v4, *v5;

    v1 = a6;
    v2 = a5;
    v3 = a4;
    *(uint128_u *)a1 = 0;
    if (a4 == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(4, v3 << 2);
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a4;
    }
    a1->f0x4_32 = a4;
    *(uint128_u *)&a1->f0x10_32 = 0;
    if (v2 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v2;
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x14_32 = v2;
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x28_32 = a2;
    a1->f0x2c_32 = 0;
    a1->f0x30_32 = v1;
    a1->f0x54_32 = 0;
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    if ((uint32_t)v3 == 0) {
        v6 = v2;
    } else {
        memset(v4, 0, (uint64_t)(uint32_t)v3 << 2);
        v6 = a1->f0x14_32;
    }
    if (v6 != 0) {
        memset(v5, 0, (uint64_t)v6 << 2);
    }
    return a1;
}
