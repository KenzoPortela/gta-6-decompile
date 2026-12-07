#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f20c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

int8_t sub_1420f20c0(struct s_1420f20c0_0 *a1, struct s_1420f20c0_1 *a2)
{
    uint8_t local_28[24];

    if (a1->f0x156_8 == 2) {
        *(uint64_u *)&local_28[16] = a2->f0x10_64;
        *(uint128_t *)local_28 = *(uint128_u *)a2;
        if ((uint8_t)sub_140441670(a1, 0xffffffff00000000, local_28) != 0) {
            sub_1402b4400(a1, a2);
            return 1;
        }
    }
    return 0;
}
