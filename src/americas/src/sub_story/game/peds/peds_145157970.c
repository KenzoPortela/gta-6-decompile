#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145157970.h"
#include "americas/src/sub_story/game/peds/peds_145157940.h"

int8_t sub_145157970(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_38 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_28 = v1;
    sub_145157940(&local_18, &local_28, &local_38);
    return (v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), local_18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
