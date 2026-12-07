#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"

uint64_t sub_14210f780(struct s_14210f780_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    uint8_t v2;
    uint128_t v4, v5;
    uint8_t local_15;
    uint32_t local_14;

    if ((uint8_t)sub_140800420(a1, a3, &local_15, &local_14) == 0) {
        v1 = (void *)a1->f0x18_64;
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        v2 = local_15;
        v3 = (void *)a1->f0x18_64;
        v4 = local_14;
        v5 = *(uint128_t *)(v3 + ((uint32_t)((uint64_t)v2 * 5) << 4));
        v1 = (void *)(uint64_t)((uint32_t)((uint64_t)(uint8_t)(v2 + 1) * 5) << 4);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v3 + (uint64_t)v1), v5), v5);
    }
    return (uint64_t)v1;
}
