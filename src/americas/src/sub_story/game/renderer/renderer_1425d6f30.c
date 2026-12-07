#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d6f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14172dd60.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425d6f30(struct s_1425d6f30_0 *a1, uint32_t a2, struct s_1425d6f30_2 *a3, uint64_t a4)
{
    void *v1, *v7, *v12;
    struct s_1425d6f30_33 *v2;
    struct s_1425d6f30_39 *v3;
    struct s_1425d6f30_40 *v4;
    struct s_1425d6f30_37 *v5, *v10;
    uint64_t v6;
    struct s_1425d6f30_35 *v8;
    struct s_1425d6f30_36 *v9;
    uint16_t v11, v13;
    uint32_t local_48;
    uint16_t local_44;
    uint8_t local_40[6];
    uint128_t local_38;

    if (a2 != 1) {
        if ((int32_t)a3->f0x9020_32 < 1) {
            return;
        }
        v1 = *(ptr_u *)&g_14ab730b8;
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_38 = 0;
        a1->f0x9888_64 = sub_14172dd60(v1, (void *)a3 + 0x8920, 1, a1->f0x9868_64, a4, &local_38, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = (struct s_1425d6f30_39 *)a1->f0x9868_64;
        v4 = (struct s_1425d6f30_40 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v5 = (struct s_1425d6f30_37 *)v2->f0x12a8_64;
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if ((int32_t)a3->f0x8200_32 >= 1) {
            v7 = *(ptr_u *)&g_14ab730b8;
            local_38 = 0;
            a1->f0x9878_64 = sub_14172dd60(v7, (void *)a3 + 0x7b00, 1, a1->f0x9858_64, a4, &local_38, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (struct s_1425d6f30_35 *)a1->f0x9858_64;
            v9 = (struct s_1425d6f30_36 *)v8->f0x8_64;
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v10 = *(ptr_u *)v6;
                local_44 = v8->f0x1c_16;
                local_48 = v8->f0x18_32;
                v10->f0x121a4_8 = 1;
                v11 = local_44;
                *(uint32_u *)local_40 = local_48;
                *(uint16_u *)&local_40[4] = v11;
                sub_144dbce00(v10, 0, v9, local_40, 259);
            }
        }
        if ((int32_t)a3->f0x8910_32 < 1) {
            return;
        }
        v12 = *(ptr_u *)&g_14ab730b8;
        local_38 = 0;
        a1->f0x9880_64 = sub_14172dd60(v12, (void *)a3 + 0x8210, 1, a1->f0x9860_64, a4, &local_38, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = (struct s_1425d6f30_39 *)a1->f0x9860_64;
        v4 = (struct s_1425d6f30_40 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v5 = *(ptr_u *)v6;
    }
    local_44 = v3->f0x1c_16;
    local_48 = v3->f0x18_32;
    v5->f0x121a4_8 = 1;
    v13 = local_44;
    *(uint32_u *)local_40 = local_48;
    *(uint16_u *)&local_40[4] = v13;
    sub_144dbce00(v5, 0, v4, local_40, 259);
    return;
}
