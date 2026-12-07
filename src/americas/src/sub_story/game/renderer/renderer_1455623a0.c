#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455623a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455623a0(struct s_1455623a0_0 *a1)
{
    uint64_t v1, v8, v9;
    uint32_t v2, v10;
    struct s_1455623a0_35 *v3, *v11;
    void *v4, *v12;
    struct s_1455623a0_36 *v5;
    struct s_1455623a0_37 *v6;
    struct s_1455623a0_38 *v7;
    struct s_1455623a0_40 *v13;
    uint8_t v14, v15;
    uint16_t v16;
    struct s_1455623a0_41 *v17;
    struct s_1455623a0_42 *v18;
    uint16_t local_38;
    uint8_t local_30[6];

    a1->f0x20_8 = ~a1->f0x20_8;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = 1;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)v1;
        v4 = (void *)a1 + ((uint32_t)!(((uint32_t)a1->f0x20_8 >> (v2 & 0x1f)) & 1) << 4);
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)((v5->f0x76_8 == 3 ? 1 : (uint32_t)v5->f0x74_16) * (v2 - *(uint8_t *)(v4 + 8))) << 3));
        v7 = (struct s_1455623a0_38 *)v6->f0x8_64;
        if ((uint16_t)((uint32_t)v7->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                local_38 = 259;
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                v8 = 0;
                sub_144dbce00(v3, v8, v7, local_30, local_38);
            }
        } else if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v6->f0x16_16;
            *(uint32_u *)local_30 = v6->f0x12_32;
            v3->f0x121a4_8 = 1;
            local_38 = 259;
            v9 = 0;
            sub_144dbce00(v3, v9, v7, local_30, local_38);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v11 = *(ptr_u *)v1;
        v12 = (void *)a1 + ((uint32_t)((v10 & a1->f0x20_8) != 0) << 4);
        v13 = *(ptr_u *)v12;
        v14 = *(uint8_t *)(v12 + 8);
        v15 = v13->f0x76_8;
        if (v15 == 3) {
            v16 = 1;
        } else {
            v16 = v13->f0x74_16;
        }
        v17 = *(ptr_u *)(v13->f0x48_64 + ((uint64_t)(v16 / (uint16_t)((uint64_t)(v15 == 2) * 5 + 1) * (v2 - v14)) << 3));
        if (v17 == NULL) goto continue_b12;
        v18 = (struct s_1455623a0_42 *)v17->f0x8_64;
        if ((uint16_t)((uint32_t)v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v17->f0x16_16;
            *(uint32_u *)local_30 = v17->f0x12_32;
            v11->f0x121a4_8 = 1;
            sub_144dbce00(v11, 1, v18, local_30, 261);
        }
    continue_b12:
        v2 = v2 + 1;
    } while (v2 != 6);
    return;
}
