#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140300670.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void *sub_140300670(struct s_140300670_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140300670_32 *v3;
    void *v4;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = a1->f0x10_64;
    } else {
        v3 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v1 - 1) << 3));
        v2 = *(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v3->f0xc_32 - 1) << 3)) + 48;
    }
    v4 = (void *)a1->f0x18_64;
    *(uint128_t *)v4 = *(uint128_t *)v2;
    return v4;
}
