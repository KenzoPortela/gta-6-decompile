#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200bbe0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_14200bbe0(struct s_14200bbe0_0 *a1)
{
    struct s_14200bbe0_32 *v1;
    struct s_14200bbe0_33 *v2;
    struct s_14200bbe0_34 *v3;
    uint16_t v4, v6, v9, v12, v15, v18;
    struct s_14200bbe0_35 *v5;
    struct s_14200bbe0_36 *v7;
    struct s_14200bbe0_37 *v8;
    struct s_14200bbe0_38 *v10;
    struct s_14200bbe0_39 *v11;
    struct s_14200bbe0_40 *v13;
    struct s_14200bbe0_41 *v14;
    struct s_14200bbe0_42 *v16;
    struct s_14200bbe0_43 *v17;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    v1 = (struct s_14200bbe0_32 *)sub_1401a5110();
    v2 = (struct s_14200bbe0_33 *)sub_1401a5130();
    local_24 = v1->f0x16_16;
    local_28 = v1->f0x12_32;
    v3 = (struct s_14200bbe0_34 *)v1->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v4 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v4;
        sub_144dbce00(a1, 1, v3, local_20, 261);
    }
    local_24 = v2->f0x16_16;
    local_28 = v2->f0x12_32;
    v5 = (struct s_14200bbe0_35 *)v2->f0x8_64;
    if (v5 != NULL && (uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v6 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v6;
        sub_144dbce00(a1, 1, v5, local_20, 261);
    }
    v7 = *(ptr_u *)&g_14849b4f0;
    local_24 = v7->f0x16_16;
    local_28 = v7->f0x12_32;
    v8 = (struct s_14200bbe0_37 *)v7->f0x8_64;
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v9 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v9;
        sub_144dbce00(a1, 1, v8, local_20, 261);
    }
    v10 = *(ptr_u *)&g_14849b668;
    local_24 = v10->f0x16_16;
    local_28 = v10->f0x12_32;
    v11 = (struct s_14200bbe0_39 *)v10->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v12 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v12;
        sub_144dbce00(a1, 1, v11, local_20, 261);
    }
    v13 = *(ptr_u *)&g_14849b500;
    local_24 = v13->f0x16_16;
    local_28 = v13->f0x12_32;
    v14 = (struct s_14200bbe0_41 *)v13->f0x8_64;
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v15 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v15;
        sub_144dbce00(a1, 1, v14, local_20, 261);
    }
    v16 = *(ptr_u *)&g_14849b510;
    local_24 = v16->f0x16_16;
    local_28 = v16->f0x12_32;
    v17 = (struct s_14200bbe0_43 *)v16->f0x8_64;
    if (v17 != NULL) {
        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            v18 = local_24;
            *(uint32_u *)local_20 = local_28;
            *(uint16_u *)&local_20[4] = v18;
            sub_144dbce00(a1, 1, v17, local_20, 261);
        }
    }
    return;
}
