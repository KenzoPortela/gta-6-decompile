#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d5d00.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"

uint64_t sub_1440d5d00(void *a1)
{
    struct s_145232c20_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_145232c20_0 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(a1 + 32);
        local_28 = *(uint128_t *)(a1 + 16);
        v1 = (struct s_145232c20_0 *)sub_145232c20(v1, &local_28, &local_18);
    }
    return (uint64_t)v1;
}
