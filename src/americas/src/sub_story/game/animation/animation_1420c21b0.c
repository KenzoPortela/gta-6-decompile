#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c21b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141a8e490.h"
#include "americas/src/sub_story/game/animation/animation_141a8e530.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void class_1465d5340__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c21b0_32 *v1;
    struct s_141a8e530_0 *v2;

    v1 = (struct s_1420c21b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_141a8e530_0 *)sub_1451cada0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141a8e530(v2, 1, 0.4f); return;
        }
    }
    return;
}
