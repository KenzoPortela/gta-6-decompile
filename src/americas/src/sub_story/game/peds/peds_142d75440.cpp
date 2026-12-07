#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75440.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"

int8_t class_146377070::vf2(struct s_1401013c0_1 *a2)
{
    struct s_142d75440_32 *v1;

    v1 = (struct s_142d75440_32 *)((struct class_14653f5f0 *)(this))->sub_140573250(a2);
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x50_8 == 1) {
        v1 = (struct s_142d75440_32 *)v1->f0x48_64;
        if (v1 == NULL || v1->f0x29_8 == 1) {
            return 1;
        }
    }
    return 0;
}
