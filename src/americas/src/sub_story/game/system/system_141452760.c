#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141452760.h"

int8_t sub_141452760(struct s_141452760_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 176);
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 192);
    v1 = (uint32_t)as_u128(atan2f(a1->f0x84_32, a1->f0x94_32));
    *(uint128_t *)a4 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return 1;
}
