#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cc5470.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_144cc5470(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    uint32_t v1, v5, v9, v13;
    uint128_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;
    uint8_t local_68[32];

    if ((a1->f0x470_8 & 0x20) != 0 && a1->f0x438_64 != 0) {
        v1 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 4) + 32);
        sub_14171a0b0(a2, v1, local_68);
        v2 = *(uint128_t *)&local_68[16];
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2);
        *(uint128_t *)((void *)a1 + 432) = v4;
        *(uint128_t *)((void *)a1 + 448) = v4;
        *(uint128_t *)((void *)a1 + 464) = 0;
        v5 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 5) + 32);
        sub_14171a0b0(a2, v5, local_68);
        v6 = *(uint128_t *)&local_68[16];
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
        *(uint128_t *)((void *)a1 + 576) = v8;
        *(uint128_t *)((void *)a1 + 592) = v8;
        *(uint128_t *)((void *)a1 + 608) = 0;
        v9 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 6) + 32);
        sub_14171a0b0(a2, v9, local_68);
        v10 = *(uint128_t *)&local_68[16];
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v10);
        *(uint128_t *)((void *)a1 + 720) = v12;
        *(uint128_t *)((void *)a1 + 736) = v12;
        *(uint128_t *)((void *)a1 + 752) = 0;
        v13 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 7) + 32);
        sub_14171a0b0(a2, v13, local_68);
        v14 = *(uint128_t *)&local_68[16];
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
        *(uint128_t *)((void *)a1 + 864) = v16;
        *(uint128_t *)((void *)a1 + 880) = v16;
        *(uint128_t *)((void *)a1 + 896) = 0;
    }
    return;
}
