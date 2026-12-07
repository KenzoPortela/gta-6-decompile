#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143601bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

void *class_14647a690__vf9(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143601bb0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143601bb0_32 *)sub_144e6ea20(a3, 0);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        if ((uint8_t)sub_1401ff310(sub_144e6e9f0(v2), 0x4c726be6) == 0) {
            v3 = 0xd5d68f59;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        if ((uint8_t)sub_145268800(v1) != 0) {
            v3 = 0x4c726be6;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v3 = 0xd5d68f59;
    *(uint32_u *)a2 = v3;
    return a2;
}
