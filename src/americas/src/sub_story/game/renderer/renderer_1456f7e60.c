#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a030.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_1456f7e60(struct s_1456f7e60_0 *a1, struct s_145224ba0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 16;
    if ((uint8_t)sub_145311e60(v1) != 0) {
        if (sub_144dd0bd0(a1->f0x58_32) == (uint64_t)a2) {
            return;
        }
    }
    sub_14087a030(v1, a2); return;
}
