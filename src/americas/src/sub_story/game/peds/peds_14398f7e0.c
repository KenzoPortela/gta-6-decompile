#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"

uint64_t sub_14398f7e0(struct s_14398f7e0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == a1->f0x10_32), 0)) {
        v2 = (void *)a1 + 40;
        memmove((void *)a1 + 24, v2, (void *)a1 + ((uint64_t)v1 << 4) + 24 - (uint64_t)v2);
        v3 = v1 - 1;
    } else {
        v3 = v1;
    }
    a1->f0x14_32 = v3 + 1;
    v4 = (uint64_t)(uint32_t)v3 << 4;
    *(uint128_u *)((void *)a1 + v4 + 24) = *(uint128_u *)a2;
    return v4;
}
