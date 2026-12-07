#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62960.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145a62960(void)
{
    *(uint64_u *)&g_14aad5d98 = 0;
    sub_145a629d0();
    *(ptr_u *)&g_14aad5d90 = (void *)&g_14aad4600;
    *(uint64_u *)&g_14aad5dc8 = 0;
    sub_145a629e0();
    *(ptr_u *)&g_14aad5dc0 = (void *)&g_14aad4600;
    sub_141c99540(&g_14aad5dc0, 0);
    sub_140cad360(&g_14aad5d30, sub_144fc99c0(0, 0), 0, 256); return;
}

void sub_145a629d0(void)
{
    *(ptr_u *)&g_14aad5d98 = (void *)sub_1422090d0;
    return;
}

void sub_145a629e0(void)
{
    *(ptr_u *)&g_14aad5dc8 = (void *)sub_145955790;
    return;
}
