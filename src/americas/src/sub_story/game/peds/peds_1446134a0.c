#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446134a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_146649b10__vf4(void)
{
    uint8_t v1;
    struct s_1446134a0_33 *v2;
    struct s_1446134a0_34 *v3;

    if (*(uint8_t *)(sub_145073c10() + 2952) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1446134a0_33 *)sub_145073c10();
        if (v2->f0xb78_32 != 0) {
            v1 = 1;
        } else {
            v3 = (struct s_1446134a0_34 *)sub_145073c10();
            v1 = v3->f0xb7c_32 != 0;
        }
    }
    return v1;
}
