#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c8410.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/task/ai_1436933d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t class_146496d00::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1;
    struct s_1436c8410_33 *v2;
    uint8_t local_9;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    local_9 = 0;
    if ((uint8_t)sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), &local_9) != 0) {
        if (local_9 != 1) {
            return 162;
        }
    }
    v2 = (struct s_1436c8410_33 *)sub_144ef6110(*(uint32_u *)(a2->f0x38_64 + 156));
    if (v2 != NULL) {
        if (sub_144f81f90(v2->f0x128_32) != 0) {
            return 279;
        }
    }
    return 1;
}
