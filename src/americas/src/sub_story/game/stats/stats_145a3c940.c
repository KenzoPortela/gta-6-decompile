#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a3c940.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_141dff460.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/peds/peds_1456acc10.h"
#include "americas/src/sub_story/game/peds/peds_1456acdb0.h"

void sub_145a3c940(void)
{
    *(ptr_u *)&g_14aad5e08 = (void *)&g_1465a6f40;
    *(uint64_u *)&g_14aad5e10 = 0;
    *(v256_u *)&g_14aad5e88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad5e28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad5e48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad5e68 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aad5ea5 = 0;
    sub_145a3c9d0();
    *(ptr_u *)&g_14aad5e20 = (void *)&g_14aad5e08;
    *(uint64_u *)&g_14aad5e50 = 0;
    sub_145a3c9e0();
    *(ptr_u *)&g_14aad5e48 = (void *)&g_14aad5e08;
    *(uint64_u *)&g_14aad5e78 = 0;
    sub_145a3c9f0();
    *(ptr_u *)&g_14aad5e70 = (void *)&g_14aad5e08;
    return;
}

void sub_145a3c9d0(void)
{
    *(ptr_u *)&g_14aad5e28 = (void *)sub_1456acdb0;
    return;
}

void sub_145a3c9e0(void)
{
    *(ptr_u *)&g_14aad5e50 = (void *)sub_1456acc10;
    return;
}

void sub_145a3c9f0(void)
{
    *(ptr_u *)&g_14aad5e78 = (void *)sub_1440eb210;
    return;
}
