#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfe920.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"

void sub_143cfe920(struct class_146545240 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x4d2_8;
    if ((v1 & 1) == 0) {
        *(uint128_t *)((void *)a1 + 1264) = *(uint128_t *)a2;
        a1->f0x4d2_8 = v1 | 1;
    }
    return;
}
