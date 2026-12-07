#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75350.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

int8_t class_14653f5f0::vf2(struct s_1401013c0_1 *a2)
{
    struct s_142d75350_32 *v1;
    uint8_t v2;

    v1 = (struct s_142d75350_32 *)this->sub_140573250(a2);
    if (v1 == NULL || v1->f0x50_8 == 1) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
