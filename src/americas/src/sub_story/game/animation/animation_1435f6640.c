#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f6640.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_1435f6640(void *a1)
{
    struct s_1401e3b80_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1401e3b80_0 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    local_18 = *(uint128_t *)(a1 + 16);
    return sub_1401e3b80(v1, &local_18);
}
