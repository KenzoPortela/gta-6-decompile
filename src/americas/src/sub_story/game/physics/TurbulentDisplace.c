#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/TurbulentDisplace.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/physics/physics_141e0e650.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141e0e830(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141e0e830_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0xafb3afa5b29ea8ab;
    *(uint64_u *)&local_68[40] = 0xbcaeaca8aeb8737d;
    *(uint64_u *)&local_68[45] = 0x4f80c37bbebcaeac;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 197;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_149164e10 = sub_141adcc20("TurbulentDisplace", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_149164e10;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_149164e18 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x4f485502);
    *(uint8_t *)&g_149164e19 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xcf17aa95);
    *(uint8_t *)&g_149164e1a = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x3dd2b17f);
    *(uint8_t *)&g_149164e1b = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x9110bac4);
    *(uint8_t *)&g_149164e1c = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x822a00e5);
    *(uint8_t *)&g_149164e1d = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf6fd4802);
    *(uint8_t *)&g_149164e1e = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x10035e33);
    *(uint8_t *)&g_149164e1f = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x85e826de);
    *(uint8_t *)&g_149164e20 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x207a08bb);
    *(uint8_t *)&g_149164e21 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x86ebedae);
    *(uint8_t *)&g_149164e22 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x3ce04d4f);
    *(uint8_t *)&g_149164e23 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x25e5d71e);
    *(uint8_t *)&g_149164e24 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x383bea5e);
    *(uint8_t *)&g_149164e25 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xcfac6ffb);
    *(uint8_t *)&g_149164e26 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf6348948);
    *(uint8_t *)&g_149164e27 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xadb1512c);
    *(uint8_t *)&g_149164e28 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa5c5c674);
    *(uint8_t *)&g_149164e29 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xaf7be288);
    *(uint8_t *)&g_149164e2a = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xe7d905b0);
    *(uint8_t *)&g_149164e2b = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x1101a695);
    *(uint8_t *)&g_149164e2c = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x8c07fc68);
    *(uint8_t *)&g_149164e2d = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x4e302ebb);
    *(uint8_t *)&g_149164e2e = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb1d0fd24);
    *(uint8_t *)&g_149164e2f = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xe49649f1);
    *(uint8_t *)&g_149164e30 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x19ce1201);
    *(uint8_t *)&g_149164e31 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xe953fd29);
    *(uint8_t *)&g_149164e32 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb4157932);
    *(uint8_t *)&g_149164e33 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xaddb8567);
    *(uint16_u *)&g_149164e34 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xca9160ac, 0, 103);
    *(uint16_u *)&g_149164e36 = (uint16_t)sub_1408e8930(0xe3738bb, 0);
    *(uint16_u *)&g_149164e38 = (uint16_t)sub_1408e8930(0xa19d39f7, 0);
    *(uint16_u *)&g_149164e3a = (uint16_t)sub_1408e8930(0x22534f59, 3);
    return;
}
