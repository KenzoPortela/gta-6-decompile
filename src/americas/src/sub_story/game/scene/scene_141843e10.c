#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141843e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

void sub_141843e10(struct class_146660100 *a1, struct s_141843e10_1 *a2)
{
    if ((uint8_t)sub_141843e40(a1, a2) != 0) {
        sub_1437b4280(a2->f0x9c_32);
        a1->f0x136_8 = a1->f0x136_8 & 0xf7;
    }
    return;
}

int32_t sub_141843e40(struct class_146660100 *a1, struct s_1437b40f0_0 *a2)
{
    if (a2 == NULL || (a1->f0x136_8 & 8) == 0) {
        return 0;
    }
    return sub_1437b40f0(a2, sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8));
}
