#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141249e50(struct s_141249e50_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_141249eb0(a1, &local_38, &local_28, 1);
    return;
}
