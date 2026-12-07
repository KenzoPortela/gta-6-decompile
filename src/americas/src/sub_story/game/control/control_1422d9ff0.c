#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1422cb850.h"

int8_t sub_1422d9ff0(struct s_1422d9ff0_0 *a1, struct class_1461b96a0 *a2)
{
    uint64_t v1;

    v1 = sub_14020cf90(a1->f0x28_64, a2);
    if ((uint8_t)v1 != 0) {
        a1->f0x28_64 = 0;
    }
    return v1;
}
