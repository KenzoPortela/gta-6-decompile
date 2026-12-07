#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"

struct s_145ab6ac0_16 *sub_145ab6ac0(struct s_145034810_0 *a1, void *a2)
{
    struct s_145ab6ac0_16 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145ab6ac0_16 *)sub_145034810(a1);
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_38 = *(uint128_t *)a2;
    VCALL(v1, 16)(v1, a1, &local_38, &local_28);
    return v1;
}
