#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/network/network_1414d71d0.h"
#include "americas/src/sub_story/game/animation/animation_1431461b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146701e50::vf40(struct s_1431461b0_0 *a2, uint32_t a3)
{
    struct s_144c7d630_32 *v1;
    struct s_144c7d630_33 *v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c7d630_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c7d630_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x20c_32;
    if (v3 != 0 && v3 != a2->f0xae4_32 && *(uint8_t *)(this->f0x8_64 + 56) == 1) {
        sub_1431461b0(a2, v3);
    }
    sub_141114980(v2, a2->f0xae4_32); return;
}
