#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c2610.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"

int8_t sub_1453c2610(float a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(a4 + 32);
    v2 = *(uint128_t *)(a4 + 48);
    v3 = *(uint128_t *)a3;
    v4 = (uint128_t)as_u32(f32_max_x86(a1, a2));
    local_28 = *(uint128_t *)(a3 + 16);
    local_18 = v3;
    local_48 = v2;
    local_58 = v1;
    local_38 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v5 = (uint8_t)sub_144e39b40(&local_18, &local_28, &local_38, &local_48, &local_58) ^ 1;
    return v5;
}
