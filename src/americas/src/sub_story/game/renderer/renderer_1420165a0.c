#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420165a0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_1420165a0(struct s_1420165a0_0 *a1)
{
    struct s_1420165a0_32 *v1;
    struct s_1420165a0_33 *v2;
    uint16_t v3, v6, v9, v12, v15, v18, v21;
    struct s_1420165a0_34 *v4;
    struct s_1420165a0_35 *v5;
    struct s_1420165a0_36 *v7;
    struct s_1420165a0_37 *v8;
    struct s_1420165a0_38 *v10;
    struct s_1420165a0_39 *v11;
    struct s_1420165a0_40 *v13;
    struct s_1420165a0_41 *v14;
    struct s_1420165a0_42 *v16;
    struct s_1420165a0_43 *v17;
    struct s_1420165a0_44 *v19;
    struct s_1420165a0_45 *v20;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_148617e28;
    local_14 = v1->f0x16_16;
    local_18 = v1->f0x12_32;
    v2 = (struct s_1420165a0_33 *)v1->f0x8_64;
    if (v2 != NULL && (uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v3 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v3;
        sub_144dbce00(a1, 1, v2, local_10, 261);
    }
    v4 = *(ptr_u *)&g_148617e38;
    local_14 = v4->f0x16_16;
    local_18 = v4->f0x12_32;
    v5 = (struct s_1420165a0_35 *)v4->f0x8_64;
    if (v5 != NULL && (uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v6 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v6;
        sub_144dbce00(a1, 1, v5, local_10, 261);
    }
    v7 = *(ptr_u *)&g_148617dc8;
    local_14 = v7->f0x1c_16;
    local_18 = v7->f0x18_32;
    v8 = (struct s_1420165a0_37 *)v7->f0x8_64;
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v9 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v9;
        sub_144dbce00(a1, 1, v8, local_10, 261);
    }
    v10 = *(ptr_u *)&g_148617dd8;
    local_14 = v10->f0x1c_16;
    local_18 = v10->f0x18_32;
    v11 = (struct s_1420165a0_39 *)v10->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v12 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v12;
        sub_144dbce00(a1, 1, v11, local_10, 261);
    }
    v13 = *(ptr_u *)&g_148617de8;
    local_14 = v13->f0x1c_16;
    local_18 = v13->f0x18_32;
    v14 = (struct s_1420165a0_41 *)v13->f0x8_64;
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v15 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v15;
        sub_144dbce00(a1, 1, v14, local_10, 261);
    }
    v16 = *(ptr_u *)&g_148617df8;
    local_14 = v16->f0x1c_16;
    local_18 = v16->f0x18_32;
    v17 = (struct s_1420165a0_43 *)v16->f0x8_64;
    if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v18 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v18;
        sub_144dbce00(a1, 1, v17, local_10, 261);
    }
    v19 = *(ptr_u *)&g_148617e08;
    local_14 = v19->f0x1c_16;
    local_18 = v19->f0x18_32;
    v20 = (struct s_1420165a0_45 *)v19->f0x8_64;
    if (v20 != NULL) {
        if ((uint16_t)((uint32_t)v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            v21 = local_14;
            *(uint32_u *)local_10 = local_18;
            *(uint16_u *)&local_10[4] = v21;
            sub_144dbce00(a1, 1, v20, local_10, 261);
        }
    }
    return;
}
