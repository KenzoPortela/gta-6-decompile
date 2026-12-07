#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141275c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cd6080(struct s_145cd6080_0 *a1)
{
    struct s_145cd6080_35 *v1;
    struct s_145cd6080_36 *v2;
    struct s_145cd6080_37 *v3, *v6;
    uint64_t v4, v5, v7, v8, v13, v16, v17, v19, v20, v25;
    struct s_145cd6080_39 *v9;
    struct s_145cd6080_40 *v10;
    uint16_t v11, v12, v23, v24;
    struct s_145cd6080_41 *v14;
    struct s_145cd6080_42 *v15, *v18;
    struct s_145cd6080_44 *v21;
    struct s_145cd6080_45 *v22;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_147b993f8;
    v3 = (struct s_145cd6080_37 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v4 = *(uint16_u *)&g_147b993d8;
        v5 = v3->f0x28_64;
    } else {
        *(uint16_u *)&local_28[4] = v2->f0x1c_16;
        *(uint32_u *)local_28 = v2->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v3, local_28, 259);
        v4 = *(uint16_u *)&g_147b993d8;
        v6 = *(ptr_u *)(*(uint64_u *)&g_147b993f8 + 8);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x28_64;
        }
    }
    if ((uint16_t)v4 != 0) {
        v7 = (uint32_t)(uint16_t)v4 >> 2;
        v8 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v1, v4, 0);
            *(uint16_u *)((void *)v1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = (struct s_145cd6080_39 *)a1->f0x78_64;
    local_2c = v9->f0x16_16;
    local_30 = v9->f0x12_32;
    v10 = (struct s_145cd6080_40 *)v9->f0x8_64;
    if (v10 != NULL && (uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v11 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v11;
        sub_144dbce00(v1, 1, v10, local_28, 261);
        v9 = (struct s_145cd6080_39 *)a1->f0x78_64;
    }
    v12 = *(uint16_u *)&g_147b993d6;
    if (v12 != 0) {
        v13 = (uint64_t)v1 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != (uint64_t)v9) {
            *(ptr_u *)v13 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v14 = *(ptr_u *)&g_147b99408;
    v15 = (struct s_145cd6080_42 *)v14->f0x8_64;
    if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v16 = *(uint16_u *)&g_147b993e2;
        v17 = v15->f0x28_64;
    } else {
        *(uint16_u *)&local_28[4] = v14->f0x1c_16;
        *(uint32_u *)local_28 = v14->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v15, local_28, 259);
        v16 = *(uint16_u *)&g_147b993e2;
        v18 = *(ptr_u *)(*(uint64_u *)&g_147b99408 + 8);
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v17 = v18->f0x28_64;
        }
    }
    if ((uint16_t)v16 != 0) {
        v19 = (uint32_t)(uint16_t)v16 >> 2;
        v20 = (uint64_t)v1 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v17) {
            *(uint64_u *)v20 = v17;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v1, v16, 0);
            *(uint16_u *)((void *)v1 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = (struct s_145cd6080_44 *)a1->f0x90_64;
    local_2c = v21->f0x16_16;
    local_30 = v21->f0x12_32;
    v22 = (struct s_145cd6080_45 *)v21->f0x8_64;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v23 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v23;
        sub_144dbce00(v1, 1, v22, local_28, 261);
        v21 = (struct s_145cd6080_44 *)a1->f0x90_64;
    }
    v24 = *(uint16_u *)&g_147b993e0;
    if (v24 != 0) {
        v25 = (uint64_t)v1 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != (uint64_t)v21) {
            *(ptr_u *)v25 = v21;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
        }
    }
    return;
}
