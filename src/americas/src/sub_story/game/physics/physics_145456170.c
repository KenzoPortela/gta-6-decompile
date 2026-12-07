#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

uint64_t sub_145456170(struct s_145456170_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x68_32);
    a1->f0x6e_16 = 0;
    a1->f0x70_32 = 0;
    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x6c_16 << 6);
        if (a1->f0x6c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x50_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x6c_16);
        }
    }
    a1->f0x78_64 = 0x1ffff0001ffff;
    a1->f0x90_32 = 2000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x98_64 = 0xffffffff00000000;
    a1->f0x94_8 = a1->f0x94_8 & 0xf0;
    return 0x1ffff0001ffff;
}
