#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202e180(void)
{
    struct s_14202e180_34 *v1;
    struct s_14202e180_35 *v2;
    struct s_14202e180_36 *v3, *v7, *v11, *v15, *v19, *v23;
    struct s_14202e180_37 *v4;
    uint16_t v5, v9, v13, v14, v18, v22;
    struct s_14202e180_39 *v6;
    struct s_14202e180_40 *v8;
    struct s_14202e180_42 *v10;
    struct s_14202e180_43 *v12;
    uint64_t v16, v17, v20, v21, v24, v25;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14876f728;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_14 = v1->f0x16_16;
    v3 = (struct s_14202e180_36 *)v2->f0x12a8_64;
    local_18 = v1->f0x12_32;
    v4 = (struct s_14202e180_37 *)v1->f0x8_64;
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v5 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v5;
        sub_144dbce00(v3, 1, v4, local_10, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)&g_14876f740;
    v7 = (struct s_14202e180_36 *)v2->f0x12a8_64;
    local_14 = v6->f0x16_16;
    local_18 = v6->f0x12_32;
    v8 = (struct s_14202e180_40 *)v6->f0x8_64;
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7->f0x121a4_8 = 1;
        v9 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v9;
        sub_144dbce00(v7, 1, v8, local_10, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_14876f758;
    v11 = (struct s_14202e180_36 *)v2->f0x12a8_64;
    local_14 = v10->f0x16_16;
    local_18 = v10->f0x12_32;
    v12 = (struct s_14202e180_43 *)v10->f0x8_64;
    if (v12 != NULL && (uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11->f0x121a4_8 = 1;
        v13 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v13;
        sub_144dbce00(v11, 1, v12, local_10, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_14876f730;
    if (v14 != 0) {
        v15 = (struct s_14202e180_36 *)v2->f0x12a8_64;
        v16 = *(uint64_u *)&g_14876f728;
        v17 = (uint64_t)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_14876f748;
    if (v18 != 0) {
        v19 = (struct s_14202e180_36 *)v2->f0x12a8_64;
        v20 = *(uint64_u *)&g_14876f740;
        v21 = (uint64_t)v19 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_14876f760;
    if (v22 != 0) {
        v23 = (struct s_14202e180_36 *)v2->f0x12a8_64;
        v24 = *(uint64_u *)&g_14876f758;
        v25 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    return;
}
