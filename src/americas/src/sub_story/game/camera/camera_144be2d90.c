#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144be2d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be2d90(struct s_144be2d90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144be2d90_32 *v3;
    struct s_1404b8950_0 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be2d90_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (struct s_1404b8950_0 *)sub_144e6e9f0(v4);
                *(uint32_u *)local_18 = a2;
                sub_1404b8950(v5, 0x9de80c50, local_18, 0x8000);
            }
        }
    }
    return;
}
