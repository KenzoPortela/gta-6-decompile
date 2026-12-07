#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c40000(void)
{
    sub_140c40020(&g_1476b4388);
    sub_140c40020(&g_1476b43c0); return;
}

void sub_140c40020(struct s_140c40020_0 *a1)
{
    uint64_t v1;
    struct s_140c40020_34 *v2;
    struct s_140c40020_36 *v3;
    struct s_140c40020_37 *v4, *v7, *v10;
    struct s_140c40020_38 *v5;
    struct s_140c40020_40 *v6;
    struct s_140c40020_41 *v8;
    struct s_140c40020_43 *v9;
    uint8_t local_16[6];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = (struct s_140c40020_34 *)a1->f0x8_64;
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (struct s_140c40020_34 *)a1->f0x8_64;
        }
        v3 = (struct s_140c40020_36 *)v2->f0x8_64;
        if (v3 != NULL) {
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v4 = *(ptr_u *)v1;
                v4->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v4, 0, v3, local_16, 259);
            }
        }
    }
    v5 = (struct s_140c40020_38 *)a1->f0x10_64;
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (struct s_140c40020_38 *)a1->f0x10_64;
        }
        v6 = (struct s_140c40020_40 *)v5->f0x8_64;
        if (v6 != NULL) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v7 = *(ptr_u *)v1;
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v7, 0, v6, local_16, 259);
            }
        }
    }
    v8 = (struct s_140c40020_41 *)a1->f0x18_64;
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = (struct s_140c40020_41 *)a1->f0x18_64;
    }
    v9 = (struct s_140c40020_43 *)v8->f0x8_64;
    if (v9 != NULL) {
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = *(ptr_u *)v1;
            v10->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v10, 0, v9, local_16, 259);
        }
    }
    return;
}
