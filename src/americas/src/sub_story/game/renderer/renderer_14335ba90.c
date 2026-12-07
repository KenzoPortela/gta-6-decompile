#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335ba90.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14335ba90(uint64_t a1, uint32_t a2, uint128_t a3)
{
    uint128_t local_b8;
    uint8_t local_a8[96];

    sub_141380160(local_a8);
    sub_144f2b0e0(&local_b8);
    *(uint128_t *)local_a8 = local_b8;
    *(uint32_u *)&local_a8[16] = a2;
    *(uint32_u *)&local_a8[20] = a3;
    *(uint64_u *)&local_a8[88] = a1;
    *(uint32_u *)&local_a8[72] = 2048;
    *(uint64_u *)&local_a8[40] = 0x7ffffffffffff;
    sub_141810670(local_a8);
    return;
}
