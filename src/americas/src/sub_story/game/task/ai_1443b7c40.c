#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443b7c40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"

int8_t sub_1443b7c40(struct s_1443b7c40_0 *a1, uint32_t a2, struct s_1443b7c40_2 *a3, struct s_143a90e90_1 *a4)
{
    uint64_t v1;

    if (a3->f0x5400_32 != 0) {
        v1 = sub_143a90e80(a3, a4);
        a1->f0x4_32 = v1;
        if ((uint32_t)v1 != 0) {
            a1->f0x0_32 = a2;
            return 1;
        }
    }
    return 0;
}
