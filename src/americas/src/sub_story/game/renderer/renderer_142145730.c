#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142145730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_142145730(struct s_142145730_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140066b50(sub_144e6e9f0(v1), 0xf95c0205);
        }
    }
    return 0;
}
