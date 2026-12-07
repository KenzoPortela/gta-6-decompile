#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t sub_1404de5f0(struct s_144ecff10_0 *a1)
{
    struct s_1404de5f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1404de5f0_32 *)sub_144ecff10(a1);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_144e6e9f0(v2);
        }
    }
    return 0;
}
