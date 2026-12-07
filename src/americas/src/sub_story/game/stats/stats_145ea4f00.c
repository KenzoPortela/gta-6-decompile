#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea4f00.h"

uint128_t sub_145ea4f00(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146159a40;
    v2 = *(v256_t *)&g_146159a60;
    *(v256_u *)&g_14abcd6e0 = v256(0x3f00000000000000, 0x0, 0x3f00000000000000, 0x0);
    *(v256_u *)&g_14abcd700 = v1;
    *(v256_u *)&g_14abcd720 = v2;
    *(uint64_u *)&g_14abcd740 = 0;
    *(uint32_u *)&g_14abcd748 = 0;
    return u128(0x3f00000000000000, 0x0);
}
