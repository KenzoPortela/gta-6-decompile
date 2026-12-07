#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437254f0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/animation/animation_143725480.h"

int8_t class_1464f33b0::vf4(struct s_1437254f0_1 *a2)
{
    struct s_1437254f0_32 *v1;
    uint32_t v2;
    bool v3;

    v1 = (struct s_1437254f0_32 *)a2->f0x50_64;
    if (v1 != NULL && v1->f0x10_32 == 230) {
        v2 = v1->f0x130_32;
        v3 = v2 == this->f0x14_32;
        if (v2 != 0) {
            return v3;
        }
    }
    return 0;
}
