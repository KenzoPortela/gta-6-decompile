#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cb8570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

int32_t sub_145cb8570(struct s_145cb8570_0 *a1)
{
    uint64_t r8;
    uint32_t v1;
    uint64_t v2;
    struct s_145cb8570_32 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 0;
        }
        v2 = sub_145268610();
        if ((uint32_t)v2 > 3) {
            return 0;
        }
        v3 = (struct s_145cb8570_32 *)sub_1451181c0((uint32_t)v2, __noarg, r8);
        if ((uint8_t)sub_1450903f0(v3->f0x280_32) == 0) {
            return 0;
        }
        v4 = (void *)sub_141bf1100(v3);
    } else {
        v5 = (void *)a1->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v4 = v5 + 540;
    }
    return *(uint32_u *)v4;
}
