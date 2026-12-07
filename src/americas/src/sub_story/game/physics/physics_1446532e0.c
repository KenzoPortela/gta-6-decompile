#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446532e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_141cc6570.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_1446532e0(struct class_146660100 *a1, struct s_1446532e0_1 *a2)
{
    struct s_141710050_1 *v1;

    a1->f0x5b0_32 = 0;
    v1 = (struct s_141710050_1 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_141710050(a2, v1, 1);
    sub_141cc6570(a1); return;
}
