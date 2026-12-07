#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ed7480.h"

uint128_t sub_145ed7480(void)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_14616d6c0;
    v2 = *(v256_t *)&g_14616d6e0;
    v3 = *(v256_t *)&g_14616d700;
    *(v256_u *)&g_149aae360 = v1;
    *(v256_u *)&g_149aae380 = v2;
    v4 = *(v256_t *)&g_14616d720;
    *(v256_u *)&g_149aae3a0 = v3;
    *(v256_u *)&g_149aae3c0 = v4;
    return trunc128_256(v1);
}
