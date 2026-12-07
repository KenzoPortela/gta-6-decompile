#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5fe60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142646e50.h"
#include "americas/src/sub_story/game/scene/scene_142e5fce0.h"

void class_146205ad0::vf1(void *a2, struct s_1402018a0_1 *a3)
{
    struct s_14004d4a0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_11;

    v1 = (struct s_14004d4a0_0 *)sub_142e5fce0(this->f0xc_32, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        v3 = this->f0x8_32;
        local_11 = 0;
        v4 = (uint64_t)&local_11;
    } else {
        if (v2 != 1) {
            return;
        }
        v5 = this->f0x8_32;
        local_11 = 0;
        v3 = v5 | 0x100000000;
        v4 = (uint64_t)&local_11;
    }
    if ((uint8_t)sub_14004d4a0(v1, v3, ((void *)(v4))) != 0) {
        sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, local_11);
    }
    return;
}
