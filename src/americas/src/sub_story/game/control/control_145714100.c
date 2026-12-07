#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145714100.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_145714100(struct class_146353a90 *a1)
{
    float v1, v2;

    if ((uint8_t)sub_140d8f5d0(a1) != 0) {
        return;
    }
    v1 = a1->f0x10_f32;
    v2 = *(float_u *)&g_14a951a08;
    if ((uint8_t)sub_140d8fd40(a1) != 0 && !(v1 >= v2)) {
        if ((uint8_t)sub_140d8f810(a1) == 0) {
            sub_140d92f10(a1, a1->f0x58_64, 0); return;
        }
        if ((uint8_t)sub_140d8f920(a1) == 0) {
            return;
        }
    }
    sub_145309ff0(a1, 11); return;
}
