#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145887f50.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/network_145ab5ea0.h"

uint64_t sub_145887f50(uint16_t a1, uint8_t a2, uint32_t a3)
{
    v256_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint8_t local_d0[32];
    uint8_t local_b0[40];
    uint8_t local_84[68];

    v1 = *(v256_t *)&g_1461633e0;
    v2 = *(uint64_u *)&g_147b95980;
    *(uint8_t *)&local_84[4] = 0;
    *(uint32_u *)local_84 = 0;
    v3 = ((uint8_t)a1 != (uint8_t)(a1 >> 8)) << 7;
    *(uint64_u *)&local_84[37] = 0xf010102010102;
    *(uint64_u *)&local_84[45] = 0xf010102010102;
    *(uint64_u *)&local_84[53] = 0xf010102010102;
    *(uint32_u *)&local_84[61] = 0x2010102;
    *(uint16_u *)&local_84[65] = 257;
    *(uint8_t *)&local_84[67] = 15;
    *(v256_u *)&local_84[5] = v1;
    v4 = sub_141819250(local_84);
    sub_141b924f0(local_d0);
    sub_145ab5ea0(local_b0, local_d0);
    sub_141506cf0(local_b0, *(uint64_u *)&g_147b977a8, a2, a3);
    *(uint64_u *)&local_b0[8] = v2;
    *(uint16_u *)&local_b0[23] = a1;
    *(uint64_u *)&local_b0[25] = 0;
    *(uint64_u *)&local_b0[31] = 0;
    *(uint8_t *)&local_b0[39] = v3;
    *(uint16_u *)&local_b0[16] = v4;
    return sub_141506d90(local_b0);
}
