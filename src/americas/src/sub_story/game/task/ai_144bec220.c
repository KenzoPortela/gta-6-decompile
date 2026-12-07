#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/peds/peds_1416fdd70.h"

void sub_144bec220(uint32_t a1)
{
    struct s_144bec220_32 *v1;
    struct s_1416fdd70_0 *v2;

    v1 = (struct s_144bec220_32 *)sub_141110fb0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1416fdd70_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            sub_1416fdd70(v2, 0); return;
        }
    }
    return;
}
