#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb5b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cb5b50(void)
{
    struct s_145cb5b50_34 *v1;
    struct s_145cb5b50_36 *v2;
    struct s_145cb5b50_37 *v3;
    uint16_t v4, v5, v6, v9, v12, v15, v18, v21, v24, v27;
    struct s_145cb5b50_38 *v7;
    struct s_145cb5b50_39 *v8;
    struct s_145cb5b50_40 *v10;
    struct s_145cb5b50_41 *v11;
    struct s_145cb5b50_42 *v13;
    struct s_145cb5b50_43 *v14;
    struct s_145cb5b50_44 *v16;
    struct s_145cb5b50_45 *v17;
    struct s_145cb5b50_46 *v19;
    struct s_145cb5b50_47 *v20;
    struct s_145cb5b50_48 *v22;
    struct s_145cb5b50_49 *v23;
    struct s_145cb5b50_50 *v25;
    struct s_145cb5b50_51 *v26;
    struct s_145cb5b50_52 *v28;
    struct s_145cb5b50_53 *v29;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14766b120;
    v2 = (struct s_145cb5b50_36 *)v1->f0x8_64;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v4 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v2->f0x12_16 - 1) >= v4) {
        v5 = v4;
    } else {
        local_14 = v1->f0x1c_16;
        local_18 = v1->f0x18_32;
        v3->f0x121a4_8 = 1;
        v6 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v6;
        sub_144dbce00(v3, 0, v2, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v7 = *(ptr_u *)&g_14766b128;
    v8 = (struct s_145cb5b50_39 *)v7->f0x8_64;
    if ((uint16_t)(v8->f0x12_16 - 1) < v5) {
        local_14 = v7->f0x1c_16;
        local_18 = v7->f0x18_32;
        v3->f0x121a4_8 = 1;
        v9 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v9;
        sub_144dbce00(v3, 0, v8, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v10 = *(ptr_u *)&g_14766b130;
    v11 = (struct s_145cb5b50_41 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < v5) {
        local_14 = v10->f0x1c_16;
        local_18 = v10->f0x18_32;
        v3->f0x121a4_8 = 1;
        v12 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v12;
        sub_144dbce00(v3, 0, v11, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v13 = *(ptr_u *)&g_14766b138;
    v14 = (struct s_145cb5b50_43 *)v13->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < v5) {
        local_14 = v13->f0x1c_16;
        local_18 = v13->f0x18_32;
        v3->f0x121a4_8 = 1;
        v15 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v15;
        sub_144dbce00(v3, 0, v14, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v16 = *(ptr_u *)&g_14766b140;
    v17 = (struct s_145cb5b50_45 *)v16->f0x8_64;
    if ((uint16_t)(v17->f0x12_16 - 1) < v5) {
        local_14 = v16->f0x1c_16;
        local_18 = v16->f0x18_32;
        v3->f0x121a4_8 = 1;
        v18 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v18;
        sub_144dbce00(v3, 0, v17, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v19 = *(ptr_u *)&g_14766b148;
    v20 = (struct s_145cb5b50_47 *)v19->f0x8_64;
    if ((uint16_t)(v20->f0x12_16 - 1) < v5) {
        local_14 = v19->f0x1c_16;
        local_18 = v19->f0x18_32;
        v3->f0x121a4_8 = 1;
        v21 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v21;
        sub_144dbce00(v3, 0, v20, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v22 = *(ptr_u *)&g_14766b150;
    v23 = (struct s_145cb5b50_49 *)v22->f0x8_64;
    if ((uint16_t)(v23->f0x12_16 - 1) < v5) {
        local_14 = v22->f0x1c_16;
        local_18 = v22->f0x18_32;
        v3->f0x121a4_8 = 1;
        v24 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v24;
        sub_144dbce00(v3, 0, v23, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v25 = *(ptr_u *)&g_14766b158;
    v26 = (struct s_145cb5b50_51 *)v25->f0x8_64;
    if ((uint16_t)(v26->f0x12_16 - 1) < v5) {
        local_14 = v25->f0x1c_16;
        local_18 = v25->f0x18_32;
        v3->f0x121a4_8 = 1;
        v27 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v27;
        sub_144dbce00(v3, 0, v26, local_10, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v28 = *(ptr_u *)&g_14766b1d8;
    v29 = (struct s_145cb5b50_53 *)v28->f0x8_64;
    if ((uint16_t)(v29->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_10[4] = v28->f0x1c_16;
        *(uint32_u *)local_10 = v28->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v29, local_10, 259);
    }
    return;
}
