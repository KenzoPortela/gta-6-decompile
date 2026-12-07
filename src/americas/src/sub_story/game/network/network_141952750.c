#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141952750.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_141952790.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141952750(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141952790(a1 + 296, a2, a3);
    if ((uint8_t)v1 == 0) {
        sub_1457d1ec0(&g_146c69b20, 1, 854, 0xd34ada5c);
        v1 = (uint32_t)v1;
    }
    return v1;
}
