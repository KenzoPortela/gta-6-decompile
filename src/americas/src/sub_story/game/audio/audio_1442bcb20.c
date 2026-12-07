#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bcb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d81d0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442bcb20_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442bcb20_32 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            sub_14013fb30(sub_144e6e9f0(v2), a2, 0x33e262a74);
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
