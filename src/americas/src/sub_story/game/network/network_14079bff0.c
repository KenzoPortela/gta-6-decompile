#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

int8_t sub_14079bff0(struct s_14079bff0_0 *a1, void *a2, void *a3)
{
    struct s_1451ab600_0 *v1;
    struct s_1409cbb60_2 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1451ab600_0 *)sub_144edcb00(sub_144f01ca0(a1));
    if ((uint8_t)sub_1451ab600(v1, sub_144edcb00(a3), 1.1920929e-7f) != 0) {
        if ((uint8_t)sub_14079c080(a1, a2 + 80) != 0) {
            v2 = (struct s_1409cbb60_2 *)a1->f0x28_64;
            local_48 = *(uint128_t *)(a3 + 112);
            sub_1409cbb60(&local_48, &local_38, v2);
            *(uint128_t *)(a2 + 64) = local_38;
            return 1;
        }
    }
    return 0;
}
