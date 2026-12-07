#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df4a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_14320a170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_141df4a50(struct s_141df4a50_0 *a1, struct s_141df4a50_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_140140130_0 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        local_2c = 0;
        if ((uint8_t)sub_140140130(v2, 0x162c2af57, &local_2c) != 0) {
            local_30 = 0;
            if ((uint8_t)sub_140140130(v2, 0x1fc9c36fd, &local_30) != 0) {
                *(uint32_u *)a3 = local_2c;
                *(uint32_u *)a4 = local_30;
                return 1;
            }
        }
    }
    return sub_14320a170(a1, a2->f0xed0_64, a3, a4);
}
