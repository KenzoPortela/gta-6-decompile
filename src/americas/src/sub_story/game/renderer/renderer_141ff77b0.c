#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff77b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void *sub_141ff77b0(struct class_1465a8b10 *a1, struct s_141ff77b0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144faf160(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 37, 1, 1, 1, 1, 5);
    return sub_144faf160(a2->f0x9c_32);
}
