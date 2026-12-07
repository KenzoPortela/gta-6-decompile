#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a0a70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b20.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"

void sub_1450a0a70(struct s_1450a0a70_0 *a1)
{
    if ((uint8_t)sub_1401e6b20(a1) != 0) {
        if (a1->f0x3c0_8 == 255) {
            a1->f0x3c0_8 = (uint8_t)sub_1401e6ba0(a1);
        }
    }
    return;
}
