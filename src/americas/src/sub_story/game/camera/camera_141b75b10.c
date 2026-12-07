#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b75b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"
#include "americas/src/sub_story/game/camera/camera_142f79020.h"
#include "americas/src/sub_story/game/animation/animation_1458736f0.h"

void sub_141b75b10(struct s_141b75b10_0 *a1, struct s_141b75b10_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        sub_1458736f0(a1->f0x10_64, a2->f0x9c_32);
        if ((uint8_t)sub_141b75b80(a1->f0xaf8_32) != 0) {
            if (a2->f0x30_8 == 2) {
                sub_142f79020(a1->f0x10_64, 2, a2->f0x9c_32, a1->f0xb10_32);
            }
        }
    }
    v1 = a1->f0x150_64;
    if (((uint8_t)v1 & 0x10) != 0) {
        a1->f0x150_64 = v1 & 0xffffffffffffffef;
    }
    return;
}
