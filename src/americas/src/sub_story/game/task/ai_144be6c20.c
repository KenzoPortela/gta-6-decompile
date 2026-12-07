#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1420c16c0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_144be6c20(struct s_144be6c20_0 *a1)
{
    struct s_144be6c20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be6c20_32 *)sub_144fc0590(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x244_8;
        }
    }
    return 0;
}
