#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f8b60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"

int8_t sub_1453f8b60(struct s_1453f8b90_0 *a1)
{
    struct s_1453f8b60_32 *v1;
    uint8_t v2;

    v1 = (struct s_1453f8b60_32 *)sub_1453f8b90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1ac_32 == 2;
    } else {
        v2 = 0;
    }
    return v2;
}
