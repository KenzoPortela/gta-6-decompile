#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void *sub_145d0a570(struct class_1465a8b10 *a1, struct s_145d0a570_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f664d0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20021, 1, 1, 1, 1, 5);
        return sub_144f664d0(a2->f0x9c_32);
    }
    return v1;
}
