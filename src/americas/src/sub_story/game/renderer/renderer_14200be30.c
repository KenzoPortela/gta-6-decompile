#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200be30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_14200be30(struct s_14200be30_0 *a1)
{
    struct s_14200be30_32 *v1;
    struct s_14200be30_33 *v2;
    uint16_t v3, v6, v9;
    struct s_14200be30_34 *v4;
    struct s_14200be30_35 *v5;
    struct s_14200be30_36 *v7;
    struct s_14200be30_37 *v8;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_14849ad08;
    local_14 = v1->f0x16_16;
    local_18 = v1->f0x12_32;
    v2 = (struct s_14200be30_33 *)v1->f0x8_64;
    if (v2 != NULL && (uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v3 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v3;
        sub_144dbce00(a1, 1, v2, local_10, 261);
    }
    v4 = *(ptr_u *)&g_14849b688;
    local_14 = v4->f0x16_16;
    local_18 = v4->f0x12_32;
    v5 = (struct s_14200be30_35 *)v4->f0x8_64;
    if (v5 != NULL && (uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v6 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v6;
        sub_144dbce00(a1, 1, v5, local_10, 261);
    }
    v7 = *(ptr_u *)&g_14849b678;
    local_14 = v7->f0x16_16;
    local_18 = v7->f0x12_32;
    v8 = (struct s_14200be30_37 *)v7->f0x8_64;
    if (v8 != NULL) {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            v9 = local_14;
            *(uint32_u *)local_10 = local_18;
            *(uint16_u *)&local_10[4] = v9;
            sub_144dbce00(a1, 1, v8, local_10, 261);
        }
    }
    return;
}
