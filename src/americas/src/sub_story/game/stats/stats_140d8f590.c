#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_140d8f590(struct class_146353a90 *a1)
{
    if ((uint8_t)sub_140d8f5d0(a1) == 0) {
        if ((uint8_t)sub_140d8f920(a1) != 0) {
            sub_145309ff0(a1, 6);
        }
        a1->f0x3d4_32 = a1->f0x10_32;
    }
    return;
}
