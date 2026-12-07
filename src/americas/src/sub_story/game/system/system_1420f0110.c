#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420f0110.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"

int8_t sub_1420f0110(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(a1 + 160);
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)(a3 + 48);
    v4 = *(uint128_t *)(a2 + 48);
    local_28 = *(uint128_t *)(a2 + 64);
    local_18 = v4;
    local_38 = v1;
    local_48 = v3;
    local_58 = v2;
    v5 = (uint8_t)sub_144e39b40(&local_18, &local_28, &local_38, &local_48, &local_58) ^ 1;
    return v5;
}
