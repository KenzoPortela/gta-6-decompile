#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f2290.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1421f2290(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_1476d55a8);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_1476d559c != 0);
    sub_144d9dab0(&g_1476d55a8);
    return v1;
}
