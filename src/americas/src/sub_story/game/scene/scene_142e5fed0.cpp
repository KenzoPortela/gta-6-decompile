#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5fed0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142646df0.h"
#include "americas/src/sub_story/game/scene/scene_142e5fce0.h"

void class_146205af0::vf1(void *a2, struct s_1402018a0_1 *a3)
{
    struct s_140140130_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_140140130_0 *)sub_142e5fce0(this->f0xc_32, a2);
    local_1c = 0;
    if (v1 == NULL) {
        v2 = (uint64_t)this + 24;
        sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)v2); return;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        v4 = this->f0x8_32;
    } else {
        if (v3 != 1) {
            v2 = (uint64_t)this + 24;
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)v2); return;
        }
        v4 = (uint64_t)this->f0x8_32 | 0x100000000;
    }
    if ((uint8_t)sub_140140130(v1, v4, &local_1c) != 0) {
        v2 = (uint64_t)&local_1c;
        sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)v2); return;
    }
    v2 = (uint64_t)this + 24;
    sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)v2); return;
}
