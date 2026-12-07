#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c75100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"

void *sub_141c75100(struct class_1465a8b10 *a1, struct s_141c75100_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1412b3d10(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 59, 1, 1, 1, 1, 5);
    return sub_1412b3d10(a2->f0x9c_32);
}
