#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc250.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"

uint64_t sub_1433cc250(struct s_1433cc250_0 *a1)
{
    struct s_1446f5260_1 *v1;
    struct s_14296a380_0 *v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1446f5260_1 *)sub_1446f5220(a1->f0x10_64);
    if (v1 != NULL) {
        local_28 = 0;
        v1 = (struct s_1446f5260_1 *)sub_1446f5260(a1->f0x0_64, v1, &local_28);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = (struct s_14296a380_0 *)a1->f0x8_64;
            local_18 = local_28;
            v1 = (struct s_1446f5260_1 *)sub_14296a380(v2, &local_18);
        }
    }
    return (uint64_t)v1;
}
