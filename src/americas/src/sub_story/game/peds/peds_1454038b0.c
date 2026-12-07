#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

int32_t sub_1454038b0(void *a1, int32_t a2)
{
    struct s_1454038b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1454038b0_32 *)sub_14509acd0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x1b_8;
    }
    return v2;
}
