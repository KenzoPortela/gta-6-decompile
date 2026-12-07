#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fe5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"

void sub_1410fe5c0(uint64_t a1, struct s_1410fe5c0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if ((a2->f0x1a_8 & 0x60) != 32) {
        v1 = a1 & 0xfffffffffffffff0;
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v1 + 156)) == 0) {
            v2 = (void *)(v1 + 64);
            sub_145221f40(a2, v2, 3, 0.0, 1);
        }
    }
    return;
}
