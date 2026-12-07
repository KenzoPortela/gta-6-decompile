#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d29200.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/task/ai_142d29100.h"
#include "americas/src/sub_story/game/task/ai_142d29260.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

void class_14636c6e0::vf53(struct s_142d1ffc0_1 *a2)
{
    uint64_t v1;

    this->f0x10_32 = 3;
    v1 = ((uint64_t)(sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)))));
    if (v1 != 0) {
        if (this->f0x20_64 == 0) {
            if (sub_145453850(((void *)(v1))) != 0) {
                sub_145302dc0(((char *)((void *)this)) + 32, ((struct s_1400016d0_33 *)(sub_142d29260(((void *)(v1)))))); return;
            }
        }
    }
    return;
}
