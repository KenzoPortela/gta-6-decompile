#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1440b2630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c29730(struct s_143c29730_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v5, v8, v10, v11;
    struct s_143c29730_33 *v2;
    uint32_t v3, v4, v7;
    struct s_143c29730_36 *v6;
    struct s_143c29730_37 *v9;
    uint8_t local_2c[17];

    if (a1 == NULL || a2 == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (uint8_t)a2 & 0x7f;
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_2c = v4;
            *(uint64_u *)&local_2c[4] = 0x1ffff;
            v7 = (uint8_t)a3 == 0 ? (uint32_t)v5 : (uint32_t)(v5 | 0x40);
            if (v6->f0x8_8 != 0) {
                v8 = v7;
                *(uint8_t *)&local_2c[12] = v8;
                goto L_b5;
            }
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)&local_2c[12] = v7;
            if (v9->f0x8_8 != 0) goto L_b5;
            sub_1455db994();
            goto L_b5;
        }
        a3 = (uint32_t)a3;
    }
    v10 = (uint8_t)a2 & 0x7f;
    *(uint32_u *)local_2c = v4;
    *(uint64_u *)&local_2c[4] = 0x1ffff;
    v11 = (uint8_t)a3 == 0 ? (uint32_t)v10 : (uint32_t)(v10 | 0x40);
    *(uint8_t *)&local_2c[12] = v11;
L_b5:
    *(uint32_u *)&local_2c[13] = 0x1000100;
    sub_1440b2630(local_2c);
    return;
}
