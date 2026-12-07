#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6e900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143c6e900(struct s_143c6e900_0 *a1, struct s_145072400_1 *a2)
{
    void *v1;
    uint8_t local_58[21];
    uint8_t local_40[32];

    if (a2 != NULL) {
        sub_145072400(local_58, a2);
        v1 = (void *)a1 + 352;
        if ((uint8_t)sub_1451ab600(local_58, v1, 1.1920929e-7f) == 0) {
            a1->f0x16d_64 = *(uint64_u *)&local_58[13];
            *(uint128_t *)v1 = *(uint128_t *)local_58;
            sub_1453c60b0((void *)a1 + 376, local_40);
            a1->f0x190_64 = *(uint64_u *)&local_40[24];
        }
    }
    return;
}
