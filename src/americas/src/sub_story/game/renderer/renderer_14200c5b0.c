#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c5b0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_14200c5b0(struct s_14200c5b0_0 *a1)
{
    struct s_14200c5b0_32 *v1;
    struct s_14200c5b0_33 *v2;
    uint64_t v3, v6, v9;
    struct s_14200c5b0_34 *v4;
    struct s_14200c5b0_35 *v5;
    struct s_14200c5b0_36 *v7;
    struct s_14200c5b0_37 *v8;
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_14849acc0;
    v2 = (struct s_14200c5b0_33 *)v1->f0x8_64;
    if ((v2->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b4;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v3 = (uint64_t)local_10;
    } else {
        if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b4;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        *(uint32_u *)local_10 = v1->f0x12_32;
        a1->f0x121a4_8 = 1;
        v3 = (uint64_t)local_10;
    }
    sub_144dbce00(a1, 0, v2, v3, 259);
L_b4:
    v4 = *(ptr_u *)(g_14849ace0 + ((uint64_t)*(uint32_u *)&g_14849bb7c << 3));
    v5 = (struct s_14200c5b0_35 *)v4->f0x8_64;
    if ((v5->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v6 = (uint64_t)local_10;
    } else {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_10[4] = v4->f0x16_16;
        *(uint32_u *)local_10 = v4->f0x12_32;
        a1->f0x121a4_8 = 1;
        v6 = (uint64_t)local_10;
    }
    sub_144dbce00(a1, 0, v5, v6, 259);
L_b8:
    v7 = *(ptr_u *)&g_14849b990;
    v8 = (struct s_14200c5b0_37 *)v7->f0x8_64;
    if ((v8->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v9 = (uint64_t)local_10;
    } else {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_10[4] = v7->f0x16_16;
        *(uint32_u *)local_10 = v7->f0x12_32;
        a1->f0x121a4_8 = 1;
        v9 = (uint64_t)local_10;
    }
    sub_144dbce00(a1, 0, v8, v9, 259);
    return;
}
