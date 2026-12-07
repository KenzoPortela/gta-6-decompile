#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/WeaponRequests.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1408b9760.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/VehicleRequests.h"

void sub_141d90340(void)
{
    struct s_141d90340_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x6eb4fd7b, 1);
    v5 = (uint32_t)sub_1450cef40(v2, v3, 0x1847ddb0, 1);
    sub_145814520(&g_148fe6e28, "WeaponRequests", (uint32_t)v4, "WeaponRequestsSimple", v5);
    *(uint16_u *)&g_148fe6ff4 = 0;
    *(ptr_u *)&g_148fe7008 = (void *)sub_1408b9790;
    *(uint8_t *)&g_14a9e8a10 = *(uint8_t *)(sub_14504c1b0() + 448);
    sub_143339f40(&g_14a9e89a8); return;
}
