#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439dd5d0(void)
{
    uint64_t v1;
    struct s_1439dd5d0_35 *v2, *v7, *v10, *v11, *v14, *v17;
    struct s_1439dd5d0_37 *v3;
    struct s_1439dd5d0_38 *v4;
    struct s_1439dd5d0_40 *v5;
    struct s_1439dd5d0_41 *v6;
    struct s_1439dd5d0_43 *v8;
    struct s_1439dd5d0_44 *v9;
    struct s_1439dd5d0_46 *v12;
    struct s_1439dd5d0_47 *v13;
    struct s_1439dd5d0_49 *v15;
    struct s_1439dd5d0_50 *v16;
    struct s_1439dd5d0_52 *v18;
    struct s_1439dd5d0_53 *v19;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237c_8 == 1) {
        v2->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)&g_149188b40;
    if (v3 != NULL) {
        v4 = (struct s_1439dd5d0_38 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v3->f0x1c_16;
            *(uint32_u *)local_18 = v3->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v4, local_18, 280);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&g_149188b48;
    if (v5 != NULL) {
        v6 = (struct s_1439dd5d0_41 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)v1;
            *(uint16_u *)&local_18[4] = v5->f0x1c_16;
            *(uint32_u *)local_18 = v5->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v6, local_18, 280);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_149188b58;
    if (v8 != NULL) {
        v9 = (struct s_1439dd5d0_44 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = *(ptr_u *)v1;
            *(uint16_u *)&local_18[4] = v8->f0x1c_16;
            *(uint32_u *)local_18 = v8->f0x18_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 0, v9, local_18, 280);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v1;
    v12 = (struct s_1439dd5d0_46 *)sub_140111830(0);
    if (v12 != NULL) {
        v13 = (struct s_1439dd5d0_47 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v12->f0x1c_16;
            *(uint32_u *)local_18 = v12->f0x18_32;
            v11->f0x121a4_8 = 1;
            sub_144dbce00(v11, 0, v13, local_18, 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v1;
    v15 = (struct s_1439dd5d0_49 *)sub_140111830(1);
    if (v15 != NULL) {
        v16 = (struct s_1439dd5d0_50 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v15->f0x1c_16;
            *(uint32_u *)local_18 = v15->f0x18_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v16, local_18, 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v1;
    v18 = (struct s_1439dd5d0_52 *)sub_140111830(3);
    if (v18 != NULL) {
        v19 = (struct s_1439dd5d0_53 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v18->f0x1c_16;
            *(uint32_u *)local_18 = v18->f0x18_32;
            v17->f0x121a4_8 = 1;
            sub_144dbce00(v17, 0, v19, local_18, 281);
        }
    }
    sub_140111800(0);
    sub_140111800(1);
    sub_140111800(3); return;
}
