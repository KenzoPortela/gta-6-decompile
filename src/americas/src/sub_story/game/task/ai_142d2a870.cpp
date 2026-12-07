#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a870.h"
#include "americas/src/sub_story/game/task/ai_142d2a670.h"
#include "americas/src/sub_story/game/task/ai_142d2a6a0.h"
#include "americas/src/sub_story/game/task/ai_142d2a700.h"
#include "americas/src/sub_story/game/task/ai_142d2a7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_1459732e0.h"

struct class_14636aee0 *class_1463710f8::vf1()
{
    struct class_14636aee0 *v1;
    uint8_t local_28[17];

    ((struct class_14636fc40 *)((struct class_14636fc40 *)local_28))->ctor();
    *(uint32_u *)&local_28[8] = this->f0x40_32;
    *(uint8_t *)&local_28[16] = this->f0x58_8;
    v1 = (struct class_14636aee0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14636aee0 *)(v1))->ctor(local_28);
    }
    return v1;
}
