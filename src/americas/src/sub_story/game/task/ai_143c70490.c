#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c70490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1440b2630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143c70490(struct s_143c70490_0 *a1, struct s_143c70490_1 *a2)
{
    uint8_t v1, v3;
    struct s_143c70490_33 *v2;
    struct s_143c70490_34 *v4;
    uint32_t v5, v6, v7, v8;
    struct s_143c70490_37 *v9;
    struct s_143c70490_38 *v10;
    uint8_t local_24[17];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = a2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v8 = (((uint32_t)v3 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_24 = v6;
            *(uint32_u *)&local_24[4] = v8;
            *(uint32_u *)&local_24[8] = 0;
            if (v9->f0x8_8 != 0) {
                *(uint8_t *)&local_24[12] = 32;
                goto L_b3;
            }
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)&local_24[12] = 32;
            if (v10->f0x8_8 != 0) goto L_b3;
            sub_1455db994();
            goto L_b3;
        }
    }
    *(uint32_u *)local_24 = v6;
    *(uint32_u *)&local_24[4] = v8;
    *(uint32_u *)&local_24[8] = 0;
    *(uint8_t *)&local_24[12] = 32;
L_b3:
    *(uint32_u *)&local_24[13] = 0x1000000;
    return sub_1440b2630(local_24);
}
