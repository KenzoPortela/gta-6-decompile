#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9580.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fa9580_0 *sub_141fa9580(struct s_141fa9580_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_64 = a2;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0xd_64 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_8 = 0;
    *(uint128_u *)&a1->f0x68_32 = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x1ffff;
    *(uint64_u *)((void *)a1 + 128) = 0x1ffff;
    v1 = (void *)sub_144d9c140(4, 160);
    v2 = a1->f0x6c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, a1->f0x70_64, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4));
    }
    v3 = a1->f0x70_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x70_64 = (uint64_t)v1;
    a1->f0x68_32 = 8;
    return a1;
}
