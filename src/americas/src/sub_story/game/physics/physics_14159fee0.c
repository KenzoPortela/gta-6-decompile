#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14159fee0.h"
#include "americas/src/sub_story/game/network/network_141a5ea90.h"

int32_t sub_14159fee0(struct s_14159fef0_0 *a1)
{
    return sub_14159fef0(a1);
}

int32_t sub_14159fef0(struct s_14159fef0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)(a1->f0x0_64 + 4);
    v2 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    if (v2 >= v1) {
        v3 = v2;
    } else {
        v4 = v2;
        do {
            sub_141a5ea90((uint64_t)v4 * 112 + *(uint64_u *)(a1->f0x0_64 + 8));
            v5 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
            v4 = v5;
        } while (v4 < v1);
        v3 = v5;
    }
    return v3;
}
