#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"

void sub_141818dc0(void)
{
    uint64_t v1, v2, v6, v7, v8;
    v256_t v3;
    int8_t v4;
    uint16_t v5;
    uint8_t local_d0[68];
    uint8_t local_8c[36];
    uint8_t local_68[16];
    uint8_t local_58[24];

    *(uint64_u *)local_8c = 0x1010100;
    *(uint32_u *)&local_8c[8] = 0x150101;
    *(uint64_u *)local_58 = 0x101ffff00020101;
    *(uint8_t *)&local_d0[4] = 0;
    *(uint32_u *)local_d0 = 0;
    *(uint32_u *)&local_58[8] = 0x1010801;
    *(uint16_u *)&local_58[12] = 2049;
    *(uint64_u *)&local_58[14] = 0;
    *(uint16_u *)local_68 = 771;
    *(uint8_t *)&local_68[2] = 1;
    *(uint16_u *)&local_58[22] = 257;
    *(uint64_u *)&local_68[3] = 0;
    *(uint8_t *)&local_68[11] = 0;
    *(uint32_u *)&local_68[12] = 257;
    *(v256_u *)&local_d0[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
    *(uint64_u *)&local_d0[37] = 0xf010102010102;
    *(uint64_u *)&local_d0[45] = 0xf010102010102;
    *(uint64_u *)&local_d0[53] = 0xf010102010102;
    *(uint32_u *)&local_d0[61] = 0x2010102;
    *(uint16_u *)&local_d0[65] = 257;
    *(uint8_t *)&local_d0[67] = 15;
    *(uint128_u *)&local_8c[12] = 0;
    *(uint64_u *)&local_8c[28] = 0x4140000000000000;
    *(uint16_u *)&g_149c3d7e6 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&local_58[2] = 4;
    *(uint16_u *)&g_1484a35a0 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&local_58[2] = 7;
    *(uint16_u *)&g_149188c68 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&local_58[1] = 0;
    *(uint16_u *)&g_14909ebc0 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&local_58[2] = 2;
    sub_1411bc610(local_58);
    *(uint8_t *)&local_58[2] = 4;
    *(uint16_u *)&g_1491640a0 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&local_58[2] = 8;
    *(uint8_t *)local_58 = 0;
    *(uint16_u *)&g_149dd6f40 = (uint16_t)sub_1411bc610(local_58);
    *(uint16_u *)local_58 = 257;
    v1 = sub_1411bc610(local_58);
    *(uint32_u *)local_58 = 0x1020101;
    *(uint16_u *)&local_58[4] = 0xffff;
    *(uint16_u *)&local_58[8] = 1539;
    *(uint16_u *)&g_149ab3998 = v1;
    *(uint32_u *)&local_58[10] = *(uint32_u *)&local_58[6];
    sub_1411bc610(local_58);
    *(uint8_t *)&local_58[2] = 7;
    *(uint8_t *)&local_58[5] = 0;
    *(uint16_u *)&g_147bc6580 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&local_58[13] = 8;
    *(uint32_u *)&local_58[9] = 0x3010108;
    *(uint8_t *)local_58 = 1;
    *(uint64_u *)&local_58[1] = 0x30101ffff010801;
    *(uint16_u *)&g_147bc6598 = (uint16_t)sub_1411bc610(local_58);
    *(uint16_u *)local_58 = 0;
    *(uint16_u *)&g_1475b3124 = (uint16_t)sub_1411bc610(local_58);
    *(uint8_t *)&g_149c3d7e4 = (uint8_t)sub_1411bc650(local_68);
    *(uint8_t *)&local_68[1] = 1;
    *(uint8_t *)&g_14a9583d8 = (uint8_t)sub_1411bc650(local_68);
    *(uint8_t *)&local_68[12] = 0;
    *(uint8_t *)&g_1485f9bf0 = (uint8_t)sub_1411bc650(local_68);
    *(uint8_t *)&local_68[12] = 1;
    *(uint8_t *)local_68 = 2;
    sub_1411bc650(local_68);
    *(uint8_t *)&local_68[1] = 3;
    sub_1411bc650(local_68);
    v2 = 255;
    do {
        v3 = zext256_32((uint32_t)v2);
        v4 = movemask32x8(v_eq32x8(and256(v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14615c1e0), *(v256_u *)&g_145f437e0));
        *(uint8_t *)&local_d0[67] = v4 < 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[59] = (v4 & 0x40) != 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[51] = (v4 & 0x20) != 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[43] = (v4 & 0x10) != 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[35] = (v4 & 8) != 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[27] = (v4 & 4) != 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[19] = (v4 & 2) != 0 ? (uint32_t)0 : 15;
        *(uint8_t *)&local_d0[11] = (v4 & 1) != 0 ? (uint32_t)0 : 15;
        *(uint16_u *)(g_147bc65a0 + (v2 << 1)) = (uint16_t)sub_141819250(local_d0);
        v2 = v2 - 1;
    } while (v2 != -1);
    v5 = *(uint16_u *)&g_147bc679e;
    *(uint16_u *)&g_1490a2e7a = *(uint16_u *)g_147bc65a0;
    *(uint16_u *)&g_149c3d7e8 = v5;
    *(uint8_t *)&local_d0[11] = 8;
    *(uint8_t *)&local_d0[19] = 8;
    *(uint8_t *)&local_d0[27] = 8;
    *(uint8_t *)&local_d0[35] = 8;
    *(uint8_t *)&local_d0[43] = 8;
    *(uint8_t *)&local_d0[51] = 8;
    *(uint8_t *)&local_d0[59] = 8;
    *(uint8_t *)&local_d0[67] = 8;
    sub_141819250(local_d0);
    *(uint8_t *)&local_d0[11] = 15;
    *(uint8_t *)&local_d0[19] = 15;
    *(uint8_t *)&local_d0[27] = 15;
    *(uint8_t *)&local_d0[35] = 15;
    *(uint8_t *)&local_d0[43] = 15;
    *(uint8_t *)&local_d0[51] = 15;
    *(uint8_t *)&local_d0[59] = 15;
    *(uint8_t *)&local_d0[67] = 15;
    v6 = sub_1412b9300(local_8c);
    *(uint8_t *)&local_d0[4] = 1;
    *(uint32_u *)&g_148d47528 = v6;
    *(uint16_u *)&local_d0[9] = 258;
    *(uint32_u *)&local_d0[5] = 0x2010202;
    *(uint16_u *)&g_149ab399a = (uint16_t)sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 262;
    *(uint32_u *)&local_d0[5] = 0x5010605;
    *(uint16_u *)&g_149dd6f42 = (uint16_t)sub_141819250(local_d0);
    *(uint32_u *)&local_d0[5] = 0x2020202;
    *(uint16_u *)&local_d0[9] = 514;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 1026;
    *(uint32_u *)&local_d0[5] = 0x2040202;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 1282;
    *(uint32_u *)&local_d0[5] = 0x2050202;
    v7 = sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 262;
    *(uint16_u *)&g_148758aec = v7;
    *(uint32_u *)&local_d0[5] = 0x2010602;
    v8 = sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 258;
    *(uint16_u *)&g_149ab399c = v8;
    *(uint32_u *)&local_d0[5] = 0x5010205;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 770;
    *(uint32_u *)&local_d0[5] = 0x5030205;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[5] = 258;
    *(uint32_u *)&local_d0[7] = 0x1020201;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[5] = 1541;
    *(uint32_u *)&local_d0[7] = 0x1020801;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[5] = 1538;
    *(uint32_u *)&local_d0[7] = 0x1020801;
    sub_141819250(local_d0);
    *(uint16_u *)&local_d0[9] = 258;
    *(uint32_u *)&local_d0[5] = 0x1010205;
    sub_141819250(local_d0);
    return;
}
