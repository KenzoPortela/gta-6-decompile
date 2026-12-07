#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f86e0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/system/system_1443f8670.h"

int8_t class_146618e50::vf4(struct s_1443f86e0_1 *a2)
{
    struct s_1443f86e0_32 *v1;

    v1 = (struct s_1443f86e0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 680) {
            return v1->f0x130_32 == this->f0x10_32;
        }
    }
    return 0;
}
