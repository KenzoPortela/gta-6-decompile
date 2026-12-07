#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211f2e0(struct s_14211f2e0_0 *a1)
{
    uint64_t v1;

    a1->f0x28_64 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0x18_64 = 0;
    return;
}
