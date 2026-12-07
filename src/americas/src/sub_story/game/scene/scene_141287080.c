#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141287080.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_141287080(struct s_141287080_0 *a1)
{
    if (a1->f0x0_8 == 1) {
        if (a1->f0x4_32 != 0) {
            sub_140255b70();
            a1->f0x4_32 = 0;
        }
        a1->f0x0_8 = 0;
    }
    return;
}
