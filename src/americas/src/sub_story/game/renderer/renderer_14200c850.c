#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200c850(void)
{
    struct s_14200c850_34 *v1;
    struct s_14200c850_36 *v2;
    struct s_14200c850_37 *v3;
    struct s_14200c850_38 *v4;
    struct s_14200c850_39 *v5;
    struct s_14200c850_40 *v6;
    struct s_14200c850_41 *v7;
    struct s_14200c850_42 *v8;
    struct s_14200c850_43 *v9;
    struct s_14200c850_44 *v10;
    struct s_14200c850_45 *v11;
    struct s_14200c850_46 *v12;
    struct s_14200c850_47 *v13;
    struct s_14200c850_48 *v14;
    struct s_14200c850_49 *v15;
    struct s_14200c850_50 *v16;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_148fcfa98;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_10, 259);
        }
    }
    v3 = *(ptr_u *)&g_14849ba08;
    if (v3 != NULL) {
        v4 = (struct s_14200c850_38 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v3->f0x16_16;
            *(uint32_u *)local_10 = v3->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v4, local_10, 261);
        }
    }
    v5 = *(ptr_u *)&g_14849ba20;
    if (v5 != NULL) {
        v6 = (struct s_14200c850_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v5->f0x16_16;
            *(uint32_u *)local_10 = v5->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v6, local_10, 261);
        }
    }
    v7 = *(ptr_u *)&g_14849ba98;
    if (v7 != NULL) {
        v8 = (struct s_14200c850_42 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v7->f0x16_16;
            *(uint32_u *)local_10 = v7->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v8, local_10, 261);
        }
    }
    v9 = *(ptr_u *)&g_14849ba68;
    if (v9 != NULL) {
        v10 = (struct s_14200c850_44 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v9->f0x16_16;
            *(uint32_u *)local_10 = v9->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v10, local_10, 261);
        }
    }
    v11 = *(ptr_u *)&g_14849ba80;
    if (v11 != NULL) {
        v12 = (struct s_14200c850_46 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v11->f0x16_16;
            *(uint32_u *)local_10 = v11->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v12, local_10, 261);
        }
    }
    v13 = *(ptr_u *)&g_14849ba38;
    if (v13 != NULL) {
        v14 = (struct s_14200c850_48 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v13->f0x1c_16;
            *(uint32_u *)local_10 = v13->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v14, local_10, 259);
        }
    }
    v15 = *(ptr_u *)&g_14849ba58;
    if (v15 != NULL) {
        v16 = (struct s_14200c850_50 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v15->f0x1c_16;
            *(uint32_u *)local_10 = v15->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v16, local_10, 259);
        }
    }
    return;
}
