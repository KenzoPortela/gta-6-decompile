#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

uint64_t sub_1452e73e0(struct s_144e2cd70_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    v1 = (int64_t)a2 << 4;
    *(uint128_t *)((void *)a1 + v1) = *(uint128_t *)a3;
    if (a4 != 0) {
        return sub_144e2cd70(a1);
    }
    return v1;
}
