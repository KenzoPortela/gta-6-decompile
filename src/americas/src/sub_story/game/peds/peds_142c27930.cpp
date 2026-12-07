#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c27930.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b790.h"

void class_146347150::vf17(uint64_t a2)
{
    uint32_t v1;
    uint8_t local_18[20];

    v1 = this->f0x78_32;
    *(uint32_u *)&local_18[8] = 0;
    *(ptr_u *)local_18 = (void *)&g_1466e1730;
    *(uint32_u *)&local_18[16] = v1;
    ((struct class_1466e1730 *)((struct class_1466e1730 *)local_18))->vf3(((void *)(a2 + 112)));
    return;
}
