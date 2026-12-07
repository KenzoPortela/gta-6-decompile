#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142032dc0(struct s_142032dc0_0 *a1, struct s_142032dc0_1 *a2, struct s_142032dc0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3, v8;
    struct s_142032dc0_33 *v2;
    struct s_142032dc0_36 *v4, *v12, *v14, *v18, *v22, *v27;
    struct s_142032dc0_42 *v5;
    uint16_t v6, v17, v20, v25;
    struct s_142032dc0_43 *v7;
    bool v9;
    struct s_142032dc0_34 *v10;
    uint64_t v11, v19, v21, v23, v24, v26, v28, v29;
    struct s_142032dc0_38 *v13;
    struct s_142032dc0_39 *v15;
    struct s_142032dc0_35 *v16;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_30[6];

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    if (a4 != 0) {
        if (v3 == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        local_34 = a1->f0x16_16;
        local_38 = a1->f0x12_32;
        v5 = (struct s_142032dc0_42 *)a1->f0x8_64;
        if (v5 != NULL && (uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            v6 = local_34;
            *(uint32_u *)local_30 = local_38;
            *(uint16_u *)&local_30[4] = v6;
            sub_144dbce00(v4, 1, v5, local_30, 261);
        }
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v3;
    }
    v9 = v1 == 0;
    if (!v9) {
        if (v8 == 0) {
            sub_1455db994();
        }
        v10 = (struct s_142032dc0_34 *)a2->f0x8_64;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v11;
            *(uint16_u *)&local_30[4] = a2->f0x1c_16;
            *(uint32_u *)local_30 = a2->f0x18_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v10, local_30, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = (struct s_142032dc0_38 *)a3->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = *(ptr_u *)v11;
            *(uint16_u *)&local_30[4] = a3->f0x1c_16;
            *(uint32_u *)local_30 = a3->f0x18_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v13, local_30, 259);
        }
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v15->f0x8_8;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v17 = *(uint16_u *)&g_1487a0172;
    if (v17 != 0) {
        v18 = (struct s_142032dc0_36 *)v16->f0x12a8_64;
        v19 = (uint64_t)v18 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v19 != (uint64_t)a1) {
            *(ptr_u *)v19 = a1;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    if (v9) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(uint16_u *)&g_1487a016a;
    if (a2 == NULL) {
        v21 = 0;
    } else {
        v21 = *(uint64_u *)(a2->f0x8_64 + 40);
    }
    if (v20 != 0) {
        v22 = (struct s_142032dc0_36 *)v16->f0x12a8_64;
        v23 = (uint32_t)v20 >> 2;
        v24 = (uint64_t)v22 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v21) {
            *(uint64_u *)v24 = v21;
            v22->f0x20_64 = v22->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v22, v20, 0);
            *(uint16_u *)((void *)v22 + (v23 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_1487a016c;
    if (a3 == NULL) {
        v26 = 0;
    } else {
        v26 = *(uint64_u *)(a3->f0x8_64 + 40);
    }
    if (v25 != 0) {
        v27 = (struct s_142032dc0_36 *)v16->f0x12a8_64;
        v28 = (uint32_t)v25 >> 2;
        v29 = (uint64_t)v27 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v26) {
            *(uint64_u *)v29 = v26;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v27, v25, 0);
            *(uint16_u *)((void *)v27 + (v28 << 1) + 0x6200) = 0;
        }
    }
    return;
}
