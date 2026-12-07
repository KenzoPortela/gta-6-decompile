#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa560.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int8_t sub_145daa560(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144f1f810(a1);
    if (v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 144);
        *(uint128_t *)a3 = *(uint128_t *)(v1 + 160);
    }
    return v1 != 0;
}
