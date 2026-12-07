#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144037aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141767b70.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"

uint64_t sub_144037aa0(struct s_141767b70_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    return sub_144036f20(a1, 0, a2, a3, 0x3fffff, 0, &local_18);
}
