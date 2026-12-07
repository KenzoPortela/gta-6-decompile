#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202d630(void)
{
    uint64_t v1;
    struct s_14202d630_35 *v2;
    struct s_14202d630_36 *v3;
    struct s_14202d630_37 *v4, *v7, *v10, *v13, *v16, *v19, *v22;
    struct s_14202d630_39 *v5;
    struct s_14202d630_40 *v6;
    struct s_14202d630_42 *v8;
    struct s_14202d630_43 *v9;
    struct s_14202d630_45 *v11;
    struct s_14202d630_46 *v12;
    struct s_14202d630_48 *v14;
    struct s_14202d630_49 *v15;
    struct s_14202d630_51 *v17;
    struct s_14202d630_52 *v18;
    struct s_14202d630_54 *v20;
    struct s_14202d630_55 *v21;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)&g_149188b40;
    v3 = (struct s_14202d630_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v2->f0x1c_16;
        *(uint32_u *)local_10 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, local_10, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&g_149188b48;
    v6 = (struct s_14202d630_40 *)v5->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        *(uint32_u *)local_10 = v5->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v6, local_10, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_149188b50;
    v9 = (struct s_14202d630_43 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v8->f0x1c_16;
        *(uint32_u *)local_10 = v8->f0x18_32;
        v10->f0x121a4_8 = 1;
        sub_144dbce00(v10, 0, v9, local_10, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_149188b58;
    v12 = (struct s_14202d630_46 *)v11->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v11->f0x1c_16;
        *(uint32_u *)local_10 = v11->f0x18_32;
        v13->f0x121a4_8 = 1;
        sub_144dbce00(v13, 0, v12, local_10, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)&g_149188b68;
    v15 = (struct s_14202d630_49 *)v14->f0x8_64;
    if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v14->f0x1c_16;
        *(uint32_u *)local_10 = v14->f0x18_32;
        v16->f0x121a4_8 = 1;
        sub_144dbce00(v16, 0, v15, local_10, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_1491886a0;
    v18 = (struct s_14202d630_52 *)v17->f0x8_64;
    if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v17->f0x1c_16;
        *(uint32_u *)local_10 = v17->f0x18_32;
        v19->f0x121a4_8 = 1;
        sub_144dbce00(v19, 0, v18, local_10, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_1491886a8;
    v21 = (struct s_14202d630_55 *)v20->f0x8_64;
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22 = *(ptr_u *)v1;
        *(uint16_u *)&local_10[4] = v20->f0x1c_16;
        *(uint32_u *)local_10 = v20->f0x18_32;
        v22->f0x121a4_8 = 1;
        sub_144dbce00(v22, 0, v21, local_10, 259);
    }
    return;
}
