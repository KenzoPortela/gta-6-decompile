#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457288e0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/scene/scene_14073a270.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"

uint64_t class_1461b1ca0__vf6(uint64_t a1, struct s_145728920_0 *a2)
{
    return sub_145728920(a2);
}

void *class_1461af840::vf10()
{
    this->vt->vf30(this);
    return ((char *)((void *)this)) + 280;
}

uint64_t sub_145728920(struct s_145728920_0 *a1)
{
    uint64_t local_10;

    if (a1->f0x1fa_8 == 1) {
        local_10 = (uint64_t)&g_146316c70;
        sub_140591110(a1, ((uint64_t)(&local_10)));
        if ((int8_t)a1->f0x149_8 <= -1) {
            sub_140591110(((struct s_14050c330_0 *)(a1->f0x70_64)), ((uint64_t)(&local_10)));
        }
    }
    return sub_14100c770(a1, 0);
}
