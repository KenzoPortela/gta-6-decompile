#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/network/network_143ebf9a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141a04b10(struct s_141a04b10_0 *a1)
{
    struct s_143ec35a0_0 *v1;
    uint32_t v2;

    sub_140004b40(&g_1498f84e0);
    v1 = (struct s_143ec35a0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_143ec35a0(v1);
    } else {
        v2 = 0;
    }
    sub_144d9dab0(&g_1498f84e0);
    return v2;
}
