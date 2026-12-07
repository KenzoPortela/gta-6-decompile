#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7bdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_142f7be30.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf20.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"

void sub_142f7bdc0(struct s_142f7bdc0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_144f662d0(a1) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_142f7be30(v1) != 0) {
        if ((uint8_t)sub_142f7be60(v1, 0, 0, 0, a2) != 0) {
            sub_142f7bf20(a1->f0x9c_32); return;
        }
    }
    sub_1427ab680(a1, a2, 0, 0); return;
}
