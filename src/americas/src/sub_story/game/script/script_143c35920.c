#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35920.h"
#include "americas/src/sub_story/game/network/network_143c35990.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_143c35920(void *a1, uint128_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a5;
    sub_144f61e80(&local_4c);
    v2 = local_4c;
    local_48 = *(uint128_t *)a1;
    sub_143c35990(&local_48, a2, a3, a4, 1, v1, v2);
    return;
}
