#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144390d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int8_t sub_144390d40(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2;
    struct s_144390d40_32 *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = a5;
    v3 = *(ptr_u *)a1;
    local_18 = *(uint128_t *)a4;
    local_28 = v1;
    sub_144f15470(a2, v3->f0x8_64, &local_28, &local_18, v2);
    return 1;
}
