#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404879b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/network/network_14522dd90.h"

void sub_1404879b0(void)
{
    uint64_t v1;

    v1 = sub_14522dd90();
    sub_1404879d0((uint8_t)v1);
    sub_1404879f0(); return;
}

void sub_1404879d0(uint8_t a1)
{
    *(uint8_t *)(g_1477d8d10 + *(int32_u *)&g_14a210d10) = a1;
    return;
}

void sub_1404879f0(void)
{
    *(v256_u *)&g_1477d8d20 = *(v256_u *)&g_147531160;
    return;
}
