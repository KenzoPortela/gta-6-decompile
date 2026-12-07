#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9d60.h"
#include "americas/src/sub_story/game/network/network_141df37c0.h"

int8_t sub_145bf9d60(struct s_141df37c0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1;
    uint8_t v2;
    uint8_t local_20[25];

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    *(uint64_u *)local_20 = a3;
    *(uint128_u *)&local_20[8] = v1;
    *(uint8_t *)&local_20[24] = v2;
    return sub_141df37c0(a1, a2, local_20, a4);
}
