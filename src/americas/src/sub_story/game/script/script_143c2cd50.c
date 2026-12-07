#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2cd50.h"
#include "americas/src/sub_story/game/peds/peds_14302c610.h"

int8_t sub_143c2cd50(uint8_t a1, void *a2, float a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_28 = *(uint128_t *)a2;
    return sub_14302c900(&local_28, &local_18, a1);
}
