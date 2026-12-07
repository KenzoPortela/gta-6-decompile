#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200cbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200cbf0(void)
{
    struct s_14200cbf0_36 *v1;
    struct s_14200cbf0_38 *v2;
    struct s_14200cbf0_39 *v3;
    struct s_14200cbf0_40 *v4;
    struct s_14200cbf0_41 *v5;
    struct s_14200cbf0_42 *v6;
    struct s_14200cbf0_43 *v7;
    struct s_14200cbf0_44 *v8;
    struct s_14200cbf0_45 *v9;
    struct s_14200cbf0_46 *v10;
    struct s_14200cbf0_47 *v11;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfaa0 + 8) + 40);
    if (v2 != NULL) {
        v3 = (struct s_14200cbf0_39 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v2->f0x16_16;
            *(uint32_u *)local_10 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, local_10, 259);
        }
    }
    v4 = *(ptr_u *)&g_14849ba30;
    if (v4 != NULL) {
        v5 = (struct s_14200cbf0_41 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v4->f0x16_16;
            *(uint32_u *)local_10 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v5, local_10, 261);
        }
    }
    v6 = *(ptr_u *)&g_14849ba50;
    if (v6 != NULL) {
        v7 = (struct s_14200cbf0_43 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v6->f0x16_16;
            *(uint32_u *)local_10 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v7, local_10, 261);
        }
    }
    v8 = *(ptr_u *)&g_14849ba70;
    if (v8 != NULL) {
        v9 = (struct s_14200cbf0_45 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v8->f0x1c_16;
            *(uint32_u *)local_10 = v8->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v9, local_10, 259);
        }
    }
    v10 = *(ptr_u *)&g_14849ba88;
    if (v10 != NULL) {
        v11 = (struct s_14200cbf0_47 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v10->f0x1c_16;
            *(uint32_u *)local_10 = v10->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v11, local_10, 259);
        }
    }
    return;
}
