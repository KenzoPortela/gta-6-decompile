#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/scene/scene_145449c80.h"

uint64_t class_146416900::vf31()
{
    struct s_145d59fb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145d59fb0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), v1->f0x9c_32) == 0) {
            v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
            if (v2 != 0) {
                sub_140dd2c90(((void *)(v2)));
            }
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
