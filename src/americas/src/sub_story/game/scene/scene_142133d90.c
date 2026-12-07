#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_142133d90(struct class_1466a92e0 *a1, struct s_142133d90_1 *a2)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5;
    uint128_t local_28;

    v1 = a1->f0x254_32;
    if (v1 != a1->f0x250_32) {
        v2 = v1 + 1;
        a1->f0x254_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if ((int32_t)(v3 - 2) >= 0) {
        memmove((void *)a1 + 604, (void *)a1 + 600, (uint64_t)(v3 - 1) << 2);
    }
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_28);
    v4 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    a1->f0x258_32 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return;
}
