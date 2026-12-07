#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf4520.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

int32_t sub_145bf4520(void)
{
    sub_145bf4690();
    return sub_145bf4540();
}

int32_t sub_145bf4540(void)
{
    uint64_t v1, v3, v6;
    v256_t v2, v4, v5;
    uint8_t local_138[32];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint8_t local_d8[24];
    uint8_t local_c0[68];
    uint8_t local_7c[68];

    *(uint8_t *)&local_100[2] = 1;
    *(uint64_u *)&local_100[3] = 0;
    *(uint8_t *)&local_100[11] = 0;
    *(uint32_u *)&local_100[12] = 257;
    *(uint16_u *)local_100 = 259;
    v1 = sub_1411bc650(local_100);
    v2 = *(v256_t *)&g_146163a00;
    *(uint8_t *)&g_14693ff8e = v1;
    *(uint32_u *)local_7c = 0;
    *(v256_u *)&local_7c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)local_138 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_7c[4] = v2;
    *(uint16_u *)&g_14693ff90 = (uint16_t)sub_141819250(local_7c);
    *(uint64_u *)&local_d8[3] = 0x108010101ffff00;
    *(uint16_u *)&local_d8[11] = 257;
    *(uint8_t *)&local_d8[13] = 8;
    *(uint64_u *)&local_d8[14] = 0;
    *(uint16_u *)&local_d8[22] = 257;
    *(uint16_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[2] = 2;
    *(uint16_u *)&g_14693ff92 = (uint16_t)sub_1411bc610(local_d8);
    *(uint8_t *)&local_110[2] = 1;
    *(uint64_u *)&local_110[3] = 0;
    *(uint8_t *)&local_110[11] = 0;
    *(uint32_u *)&local_110[12] = 257;
    *(uint16_u *)local_110 = 259;
    v3 = sub_1411bc650(local_110);
    v4 = *(v256_u *)local_138;
    v5 = *(v256_t *)&g_1461639e0;
    *(uint8_t *)&g_14693ff89 = v3;
    *(uint32_u *)local_c0 = 0;
    *(v256_u *)&local_c0[36] = v4;
    *(v256_u *)&local_c0[4] = v5;
    *(uint16_u *)&g_14693ff8a = (uint16_t)sub_141819250(local_c0);
    *(uint16_u *)local_f0 = 257;
    *(uint64_u *)&local_f0[3] = 0x108010101ffff00;
    *(uint16_u *)&local_f0[11] = 257;
    *(uint8_t *)&local_f0[13] = 8;
    *(uint64_u *)&local_f0[14] = 0;
    *(uint16_u *)&local_f0[22] = 257;
    *(uint8_t *)&local_f0[2] = 7;
    v6 = sub_1411bc610(local_f0);
    *(uint16_u *)&g_14693ff8c = v6;
    return v6;
}

void sub_145bf4690(void)
{
    v256_t v1, v2, v3, v4;
    uint8_t local_178[32];
    uint8_t local_14c[16];
    uint8_t local_13c[16];
    uint8_t local_12c[24];
    uint8_t local_114[24];
    uint8_t local_fc[68];
    uint8_t local_b8[68];
    uint8_t local_74[68];

    *(uint8_t *)&local_13c[2] = 1;
    *(uint64_u *)&local_13c[3] = 0;
    *(uint8_t *)&local_13c[11] = 0;
    *(uint32_u *)&local_13c[12] = 257;
    *(uint16_u *)local_13c = 259;
    sub_1411bc650(local_13c);
    v1 = *(v256_t *)&g_1461639a0;
    *(uint32_u *)local_74 = 0;
    *(v256_u *)&local_74[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)local_178 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_74[4] = v1;
    sub_141819250(local_74);
    v2 = *(v256_t *)&g_1461639c0;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[37] = 0xf010102010102;
    *(uint64_u *)&local_b8[45] = 0xf010102010102;
    *(uint64_u *)&local_b8[53] = 0xf010102010102;
    *(uint32_u *)&local_b8[61] = 0x2010102;
    *(uint16_u *)&local_b8[65] = 257;
    *(uint8_t *)&local_b8[67] = 15;
    *(uint8_t *)&local_b8[4] = 1;
    *(v256_u *)&local_b8[5] = v2;
    sub_141819250(local_b8);
    *(uint16_u *)&local_b8[5] = 265;
    *(uint8_t *)&local_b8[7] = 1;
    sub_141819250(local_b8);
    *(uint64_u *)&local_12c[6] = 0x601010106010101;
    *(uint64_u *)&local_12c[14] = 0;
    *(uint16_u *)&local_12c[22] = 257;
    *(uint32_u *)local_12c = 0x1050001;
    *(uint16_u *)&local_12c[4] = 7;
    sub_1411bc610(local_12c);
    *(uint8_t *)&local_14c[2] = 1;
    *(uint64_u *)&local_14c[3] = 0;
    *(uint8_t *)&local_14c[11] = 0;
    *(uint32_u *)&local_14c[12] = 257;
    *(uint16_u *)local_14c = 259;
    sub_1411bc650(local_14c);
    v3 = *(v256_u *)local_178;
    v4 = *(v256_t *)&g_1461639e0;
    *(uint32_u *)local_fc = 0;
    *(v256_u *)&local_fc[36] = v3;
    *(v256_u *)&local_fc[4] = v4;
    sub_141819250(local_fc);
    *(uint16_u *)local_114 = 257;
    *(uint64_u *)&local_114[3] = 0x108010101ffff00;
    *(uint16_u *)&local_114[11] = 257;
    *(uint8_t *)&local_114[13] = 8;
    *(uint64_u *)&local_114[14] = 0;
    *(uint16_u *)&local_114[22] = 257;
    *(uint8_t *)&local_114[2] = 7;
    sub_1411bc610(local_114);
    return;
}
