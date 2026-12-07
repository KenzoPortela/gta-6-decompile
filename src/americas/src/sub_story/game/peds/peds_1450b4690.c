#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"

int32_t sub_1450b4690(uint128_t a1, uint128_t a2)
{
    uint32_t local_38;

    sub_1450b46c0(&local_38, a1, a2);
    return local_38;
}

void sub_1450b46c0(struct s_1451874e0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = sub_144e79500(a2);
    v2 = sub_144e79500(a3);
    v3 = sub_144e79150(&g_149ed7c28, v1, v2);
    sub_1451874e0(a1, (uint32_t)v3, v1, v2); return;
}
