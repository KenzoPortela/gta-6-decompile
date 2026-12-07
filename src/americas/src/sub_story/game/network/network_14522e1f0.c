#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522e1f0.h"
#include "americas/src/sub_story/game/physics/physics_140068220.h"
#include "americas/src/sub_story/game/task/ai_14522e220.h"

int8_t sub_14522e1f0(struct s_14522e220_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_14522e220(a1, &local_18, a3, a4) != -1;
    return v1;
}
