#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4dac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/scene/scene_145b4dbc0.h"

void sub_145b4dac0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    struct s_141a5f680_1 *v4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (void *)a7;
    v2 = a5;
    v3 = a6;
    local_98 = 0;
    local_a8 = *(uint128_u *)v1;
    local_b8 = *(uint128_t *)a2;
    sub_14060d1c0(local_88, &local_b8);
    v4 = (struct s_141a5f680_1 *)sub_145b4dbc0(local_88, a4, v2, v3, a3, &local_a8, &local_98);
    if (v4 != NULL) {
        local_c8 = *(uint128_u *)a1;
        sub_141a5f680(&local_c8, v4, 55, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}
