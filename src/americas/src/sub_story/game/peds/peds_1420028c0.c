#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420028c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_1420028c0(void *a1)
{
    void *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_144e76200();
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   ^ 1;
    v3 = sub_14520d610();
    if (((v3 == 0) | v2) == 0) {
        local_38 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)a1 = local_28;
        v4 = 4;
    } else {
        v4 = 0;
    }
    return v4;
}
