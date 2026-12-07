#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c3f0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_14200c3f0(struct s_14200c3f0_0 *a1)
{
    uint32_t v1, v4;
    struct s_14200c3f0_32 *v2;
    struct s_14200c3f0_33 *v3;
    struct s_14200c3f0_34 *v5;
    struct s_14200c3f0_35 *v6;
    uint16_t v7, v10;
    struct s_14200c3f0_36 *v8;
    struct s_14200c3f0_37 *v9;
    struct s_14200c3f0_38 *v11;
    struct s_14200c3f0_39 *v12;
    uint64_t v13;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_10[6];

    v1 = *(uint32_u *)&g_14849bb7c;
    v2 = *(ptr_u *)(g_14849acd0 + ((1 - v1) << 3));
    v3 = (struct s_14200c3f0_33 *)v2->f0x8_64;
    if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v4 = v1;
    } else {
        *(uint16_u *)&local_10[4] = v2->f0x1c_16;
        *(uint32_u *)local_10 = v2->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v3, local_10, 259);
        v4 = *(uint32_u *)&g_14849bb7c;
    }
    v5 = *(ptr_u *)(g_14849ace0 + ((uint64_t)v4 << 3));
    local_14 = v5->f0x16_16;
    local_18 = v5->f0x12_32;
    v6 = (struct s_14200c3f0_35 *)v5->f0x8_64;
    if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v7 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v7;
        sub_144dbce00(a1, 1, v6, local_10, 261);
    }
    v8 = *(ptr_u *)&g_14849acc0;
    local_14 = v8->f0x16_16;
    local_18 = v8->f0x12_32;
    v9 = (struct s_14200c3f0_37 *)v8->f0x8_64;
    if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v10 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v10;
        sub_144dbce00(a1, 1, v9, local_10, 261);
    }
    v11 = *(ptr_u *)&g_14849b9a0;
    v12 = (struct s_14200c3f0_39 *)v11->f0x8_64;
    if ((v12->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v13 = (uint64_t)local_10;
    } else {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_10[4] = v11->f0x16_16;
        *(uint32_u *)local_10 = v11->f0x12_32;
        a1->f0x121a4_8 = 1;
        v13 = (uint64_t)local_10;
    }
    sub_144dbce00(a1, 0, v12, v13, 259);
    return;
}
