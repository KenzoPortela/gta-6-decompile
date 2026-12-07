#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c90720.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_145c90720(struct s_145c90720_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 32) {
        v1 = (uint32_t)sub_144e4ba80();
        a1->f0x3814_32 = v1;
        a1->f0x3818_32 = v1;
        a1->f0x3825_8 = 0;
    }
    return;
}
