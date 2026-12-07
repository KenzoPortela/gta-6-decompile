#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bd50.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_141b7ea20.h"
#include "americas/src/sub_story/game/frontend/frontend_143238bb0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff630.h"

int8_t sub_145b6bd50(struct s_145b6bd50_0 *a1)
{
    uint8_t v1;

    a1->f0x8_32 = 0xff000000;
    v1 = (a1->f0xc_8 & 0xf8) | 2;
    a1->f0x0_64 = 0x3f8000003f800000;
    a1->f0xc_8 = v1;
    return v1;
}

void sub_145b6bd70(void)
{
    uint32_t v1;
    struct s_1459ff630_0 *v2;
    uint64_t v3;

    *(uint64_u *)&g_1498c1424 = 0x3f800000;
    *(uint32_u *)&g_1498c1420 = 0xffffffff;
    *(uint64_u *)&g_1498c142c = 0xffffffffffffffff;
    *(uint32_u *)&g_1498c1434 = 0;
    sub_145b6bd50(&g_1498c1438);
    v1 = *(uint32_u *)&g_1498c13cc;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1459ff630_0 *)&g_1498c13d0;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        do {
            sub_1459ff630(v2);
            v2 = (void *)v2 + 20;
            v3 = v3 - 20;
        } while (v3 != 0);
    } else {
        *(uint16_u *)&g_1498c13d0 = 0;
        *(uint8_t *)&g_1498c13d2 = 0;
        *(uint64_u *)&g_1498c13dc = 0xffffffff;
        *(uint32_u *)&g_1498c13e3 = 0;
        *(uint64_u *)&g_1498c13d4 = 0xbf800000bf800000;
        *(uint64_u *)&g_1498c13e8 = 0xbf800000bf800000;
        *(uint64_u *)&g_1498c13f0 = 0xffffffff;
        *(uint32_u *)&g_1498c13f7 = 0;
        *(uint64_u *)&g_1498c13fc = 0xbf800000bf800000;
        *(uint64_u *)&g_1498c1404 = 0xffffffff;
        *(uint32_u *)&g_1498c140b = 0;
        *(uint64_u *)&g_1498c1410 = 0xbf800000bf800000;
        *(uint64_u *)&g_1498c1418 = 0xffffffff;
        *(uint32_u *)&g_1498c13cc = 4;
    }
    return;
}
