#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143626380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int32_t sub_143626380(struct s_14020d670_0 *a1, struct class_1466503a0 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        if (a2 == NULL) {
            v1 = 30;
        } else {
            a2->vt->vf0_deleting_dtor(a2, 1);
            v1 = 30;
        }
    } else {
        sub_14020d670(a1, a2, a3 + 1);
        v1 = (int32_t)(a2->f0xd0_32 << 21) >> 21;
    }
    return v1;
}
