#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c41940.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_145c41940(void)
{
    struct s_145c41940_32 *v1;
    uint16_t v2;
    uint64_t v3;
    v256_t v4;
    uint8_t local_54[68];

    v1 = (struct s_145c41940_32 *)sub_141adcc20("Coronas", 0);
    *(ptr_u *)&g_149fd6218 = v1;
    *(uint16_u *)&g_149fd6226 = (uint16_t)sub_1408e8930(0x212469a4, 0);
    *(uint16_u *)&g_149fd6228 = (uint16_t)sub_1408e8930(0xc0cc2a6, 0);
    *(uint16_u *)&g_149fd622a = (uint16_t)sub_1408e8930(0x51c81719, 0);
    *(uint16_u *)&g_149fd622c = (uint16_t)sub_1408e8930(0x123085e0, 0);
    *(uint16_u *)&g_149fd622e = (uint16_t)sub_1408e8930(0x3e29fe02, 3);
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_149fd6220 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xd28221e9);
    *(uint8_t *)&g_149fd6221 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x5f1e1602);
    *(uint8_t *)&g_149fd6222 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x566dad8c);
    *(uint8_t *)&g_149fd6223 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xe39cedfb);
    *(uint8_t *)&g_149fd6224 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xc642492);
    v3 = ((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x40eeecb4, 0, 146);
    v4 = *(v256_t *)&g_146176120;
    *(uint16_u *)&g_149fd6230 = v3;
    *(uint32_u *)local_54 = 0;
    *(v256_u *)&local_54[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_54[4] = v4;
    *(uint16_u *)&g_146be8fea = (uint16_t)sub_141819250(local_54);
    sub_145c41aa0(); return;
}

void sub_145c41aa0(void)
{
    uint16_t v1, v3;
    uint8_t v2;
    struct s_145c41aa0_32 *v4;
    uint64_t v5, v9, v12;
    uint128_t v6, v7;
    struct s_145c41aa0_33 *v8;
    struct s_145c41aa0_34 *v10;
    struct s_145c41aa0_35 *v11;
    struct s_145c41aa0_36 *v13;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_14140f340(local_48);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint8_t *)&g_14a9583d8;
    v3 = *(uint16_u *)&g_146be8fea;
    *(uint8_t *)&local_48[23] = 10;
    v4 = *(ptr_u *)&g_149fd6218;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = 20;
    *(uint8_t *)&local_48[20] = v2;
    *(uint16_u *)&local_48[18] = v1;
    v5 = *(uint64_u *)&g_149164098;
    *(uint16_u *)&local_48[16] = v3;
    *(uint64_u *)&local_48[8] = v5;
    *(uint64_u *)local_48 = *(uint64_u *)(v4->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149fd6220 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_48);
    v6 = *(uint128_u *)local_48;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
    *(uint128_t *)local_68 = v6;
    *(uint8_t *)&local_68[23] = 26;
    *(uint64_u *)&local_68[24] = 0;
    sub_140b5a490(local_68);
    v7 = *(uint128_u *)local_48;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_48[16];
    *(uint128_t *)local_88 = v7;
    *(uint8_t *)&local_88[23] = 26;
    *(uint32_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[27] = 0;
    *(uint8_t *)&local_88[31] = 20;
    sub_140b5a490(local_88);
    v8 = *(ptr_u *)&g_149fd6218;
    v9 = *(uint8_t *)&g_149fd6223;
    *(uint16_u *)&local_48[18] = *(uint16_u *)&g_1490a2e78;
    *(uint64_u *)local_48 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + (v9 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_48);
    v10 = *(ptr_u *)&g_149fd6218;
    *(uint64_u *)local_48 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149fd6224 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_48);
    v11 = *(ptr_u *)&g_149fd6218;
    v12 = *(uint8_t *)&g_149fd6223;
    *(uint16_u *)&local_48[18] = *(uint16_u *)&g_1491640a0;
    *(uint64_u *)local_48 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + (v12 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_48);
    v13 = *(ptr_u *)&g_149fd6218;
    *(uint64_u *)local_48 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149fd6224 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_48);
    return;
}
