#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9ea40.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141e36c40.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"

uint64_t sub_144c9ea40(struct s_1412dcb50_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (uint32_t)sub_1412dcb50(a1);
    sub_144c59330(a1, &local_3c);
    sub_1416e2110(a1, &local_38);
    return sub_141e36c40(a1, a2, local_38, a3, 1, local_3c, v1);
}
