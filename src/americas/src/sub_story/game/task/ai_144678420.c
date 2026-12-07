#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144678420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"

void sub_144678420(struct s_144678420_0 *a1, uint8_t a2)
{
    struct s_14342a360_0 *v1;
    uint32_t v2;

    a1->f0xa87_8 = (a1->f0xa87_8 & 0xdf) | (a2 << 5);
    v1 = (struct s_14342a360_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_14342a360(v1);
        if (v2 != -1) {
            a1->f0xa7c_32 = v2;
            sub_1446397e0(a1); return;
        }
    }
    return;
}
