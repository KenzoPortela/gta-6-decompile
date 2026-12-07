#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa0a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1412f7f30.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"

void sub_144aa0a60(struct s_14166aa10_0 *a1, uint8_t a2)
{
    struct s_144aa0a60_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144aa0a60_32 *)sub_14166aa10(a1);
        if (v1 != NULL) {
            v1->f0x15fc_8 = a2;
        }
    }
    return;
}
