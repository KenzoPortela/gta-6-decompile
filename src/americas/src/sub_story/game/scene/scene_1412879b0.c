#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1412879b0(struct s_1412879b0_0 *a1)
{
    struct s_1412879b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1412879b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xf45_8 & 0x10) >> 4;
        }
    }
    return 0;
}
