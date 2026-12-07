#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/script/script_140e5ebe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb5470(struct s_141fb5470_0 *a1)
{
    uint64_t v1, v3, v7, v21;
    uint8_t v2, v10, v16;
    struct s_141fb5470_34 *v4;
    struct s_141fb5470_35 *v5;
    void *v6, *v15;
    struct s_141fb5470_36 *v8;
    struct s_141fb5470_37 *v9;
    uint32_t v11, v12, v17, v18, v19, v20;
    struct s_141fb5470_38 *v13;
    struct s_141fb5470_39 *v14;

    v1 = sub_140e5ebe0();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v4 = (struct s_141fb5470_34 *)sub_144e6b090(*(uint64_u *)v3);
    sub_144fa7a70(v4->f0x8_64, 22);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a038, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a206, *(uint64_u *)&g_147b9a038);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a048, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a208, *(uint64_u *)&g_147b9a048);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a058, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a200, *(uint64_u *)&g_147b9a058);
    v5 = *(ptr_u *)&g_147b9a1a8;
    v6 = (void *)v5->f0xc68_64;
    v7 = *(uint8_t *)(v5->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6 + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 437);
    VCALL(v4, 12)(v4, *(uint64_u *)(v5->f0xc60_64 + (v7 << 3)), v6);
    v8 = *(ptr_u *)&g_147b9a050;
    v9 = (struct s_141fb5470_37 *)v8->f0x8_64;
    v10 = (v8->f0x12_8 >> 1) & 0xf;
    v11 = lshr32((uint32_t)v9->f0x3a_16, v10);
    v12 = lshr32((uint32_t)v9->f0x38_16, v10);
    VCALL(v4, 44)(v4, (v12 + 7 + (v12 == 0)) >> 3, (v11 + 7 + (v11 == 0)) >> 3, 1);
    VCALL(v4, 54)(v4, a1->f0x8_64, 1);
    VCALL(v4, 26)(v4, *(uint16_u *)&g_147b9a1ce, *(uint64_u *)(a1->f0x8_64 + 40));
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a018, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a202, *(uint64_u *)&g_147b9a018);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a028, 5);
    VCALL(v4, 18)(v4, *(uint16_u *)&g_147b9a204, *(uint64_u *)&g_147b9a028);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a048, 5);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a038, 5);
    VCALL(v4, 62)(v4, *(uint64_u *)&g_147b9a058, 5);
    v13 = (struct s_141fb5470_38 *)a1->f0x8_64;
    v14 = *(ptr_u *)&g_147b9a1a8;
    v15 = (void *)v14->f0xc68_64;
    v16 = (a1->f0x12_8 >> 1) & 0xf;
    v17 = lshr32((uint32_t)v13->f0x38_16, v16);
    v18 = lshr32((uint32_t)v13->f0x3a_16, v16);
    v19 = (v17 + 15 + (v17 == 0)) >> 4;
    v20 = (v18 + 15 + (v18 == 0)) >> 4;
    v21 = *(uint8_t *)(v14->f0xc70_64 + (uint64_t)((*(uint32_u *)(v15 + ((uint64_t)*(uint8_t *)&g_147b9a1b0 << 2)) >> 15) & 0x1ff) * 24 + 461);
    VCALL(v4, 12)(v4, *(uint64_u *)(v14->f0xc60_64 + (v21 << 3)), v15, v14);
    VCALL(v4, 44)(v4, v19, v20, 1);
    sub_144fa7a90(v4->f0x8_64); return;
}
