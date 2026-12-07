#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202df20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202df20(void)
{
    struct s_14202df20_34 *v1;
    struct s_14202df20_35 *v2;
    struct s_14202df20_36 *v3, *v7, *v10, *v15;
    struct s_14202df20_37 *v4;
    uint16_t v5, v6, v14;
    uint64_t v8, v9, v13, v16, v17, v18;
    struct s_14202df20_41 *v11;
    struct s_14202df20_42 *v12;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14876f728;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_1c = v1->f0x16_16;
    v3 = (struct s_14202df20_36 *)v2->f0x12a8_64;
    local_20 = v1->f0x12_32;
    v4 = (struct s_14202df20_37 *)v1->f0x8_64;
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v5 = local_1c;
        *(uint32_u *)local_18 = local_20;
        *(uint16_u *)&local_18[4] = v5;
        sub_144dbce00(v3, 1, v4, local_18, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14876f730;
    if (v6 != 0) {
        v7 = (struct s_14202df20_36 *)v2->f0x12a8_64;
        v8 = *(uint64_u *)&g_14876f728;
        v9 = (uint64_t)v7 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_14202df20_36 *)v2->f0x12a8_64;
    v11 = *(ptr_u *)(*(uint64_u *)&g_14876f790 + 40);
    v12 = (struct s_14202df20_42 *)v11->f0x8_64;
    if ((uint16_t)((uint32_t)v12->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b11;
        v10->f0x121a4_8 = 1;
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        v13 = (uint64_t)local_18;
    } else {
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b11;
        *(uint16_u *)&local_18[4] = v11->f0x16_16;
        *(uint32_u *)local_18 = v11->f0x12_32;
        v10->f0x121a4_8 = 1;
        v13 = (uint64_t)local_18;
    }
    sub_144dbce00(v10, 0, v12, v13, 259);
L_b11:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_14876f2fe;
    if (v14 != 0) {
        v15 = (struct s_14202df20_36 *)v2->f0x12a8_64;
        v16 = (uint32_t)v14 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_14876f790 + 40);
        v18 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v15, v14, 0);
            *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
        }
    }
    return;
}
