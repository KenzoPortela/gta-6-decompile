#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415835a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1415835a0(struct s_1415835a0_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1;
    uint64_t v2;

    v1 = v_eq32x4(xmm0, xmm0);
    a1->f0x48_32 = 0;
    a1->f0x50_8 = 0;
    *(uint128_u *)((void *)a1 + 24) = v1;
    *(uint128_u *)((void *)a1 + 37) = v1;
    v2 = a1->f0x40_64;
    a1->f0x3c_32 = 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    return;
}
