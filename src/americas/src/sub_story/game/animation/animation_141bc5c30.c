#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc5c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141bc5c30_0 *sub_141bc5c30(struct s_141bc5c30_0 *a1)
{
    sub_141bc5c60(a1);
    a1->f0xa940_8 = 0;
    *(uint128_u *)((void *)a1 + 0xa930) = 0;
    return a1;
}

struct s_141bc5c60_0 *sub_141bc5c60(struct s_141bc5c60_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_64 = 32;
    a1->f0xa928_64 = 0;
    *(v256_u *)&a1->f0xa908_32 = v256(0, 0, 0, 0);
    v1 = (void *)sub_144d9c140(8, 0x29040);
    v2 = a1->f0xa90c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, a1->f0xa910_64, (uint64_t)v2 * 56);
    }
    v3 = a1->f0xa910_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xa910_64 = (uint64_t)v1;
    a1->f0xa908_32 = 3000;
    return a1;
}
