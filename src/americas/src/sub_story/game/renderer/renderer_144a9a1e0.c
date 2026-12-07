#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a1e0.h"
#include "americas/src/sub_story/game/network/network_141ca47e0.h"
#include "americas/src/sub_story/game/scene/scene_1459b17d0.h"

void sub_144a9a1e0(void *a1, void *a2, struct s_1459b17d0_2 *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    local_28 = *(uint128_u *)a1;
    sub_1459b17d0(&local_28, &local_18, a3, 0, 0x40000000, 0);
    return;
}
