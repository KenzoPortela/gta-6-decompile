#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfacb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140cfacb0(void)
{
    struct s_140cfacb0_34 *v1;
    struct s_140cfacb0_35 *v2;
    struct s_140cfacb0_36 *v3;
    struct s_140cfacb0_37 *v4;
    uint16_t v5;
    struct s_140cfacb0_38 *v6;
    struct s_140cfacb0_39 *v7;
    uint64_t v8, v11;
    struct s_140cfacb0_40 *v9;
    struct s_140cfacb0_41 *v10;
    struct s_140cfacb0_42 *v12;
    struct s_140cfacb0_43 *v13;
    struct s_140cfacb0_44 *v14;
    struct s_140cfacb0_45 *v15;
    uint8_t local_18[14];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_1485626c0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint16_u *)&local_18[12] = v1->f0x16_16;
    v3 = (struct s_140cfacb0_36 *)v2->f0x12a8_64;
    *(uint32_u *)&local_18[8] = v1->f0x12_32;
    v4 = (struct s_140cfacb0_37 *)v1->f0x8_64;
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v5 = *(uint16_u *)&local_18[12];
        *(uint32_u *)local_18 = *(uint32_u *)&local_18[8];
        *(uint16_u *)&local_18[4] = v5;
        sub_144dbce00(v3, 1, v4, local_18, 261);
    }
    v6 = *(ptr_u *)(g_14849b6c0 + ((1 - *(uint32_u *)&g_14849bb90) << 3));
    v7 = (struct s_140cfacb0_39 *)v6->f0x8_64;
    if ((v7->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        v8 = (uint64_t)local_18;
    } else {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_18[4] = v6->f0x16_16;
        *(uint32_u *)local_18 = v6->f0x12_32;
        v3->f0x121a4_8 = 1;
        v8 = (uint64_t)local_18;
    }
    sub_144dbce00(v3, 0, v7, v8, 259);
L_b8:
    v9 = *(ptr_u *)(g_14849b6f0 + ((1 - *(uint32_u *)&g_14849bb90) << 3));
    v10 = (struct s_140cfacb0_41 *)v9->f0x8_64;
    if ((uint16_t)((uint32_t)v10->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b12;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        v11 = (uint64_t)local_18;
    } else {
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b12;
        *(uint16_u *)&local_18[4] = v9->f0x16_16;
        *(uint32_u *)local_18 = v9->f0x12_32;
        v3->f0x121a4_8 = 1;
        v11 = (uint64_t)local_18;
    }
    sub_144dbce00(v3, 0, v10, v11, 259);
L_b12:
    v12 = (struct s_140cfacb0_42 *)sub_14525c1e0();
    if (v12 != NULL) {
        v13 = (struct s_140cfacb0_43 *)v12->f0x8_64;
        if ((uint16_t)((uint32_t)v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v12->f0x1c_16;
            *(uint32_u *)local_18 = v12->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v13, local_18, 259);
        }
    }
    v14 = (struct s_140cfacb0_44 *)sub_140cfaf40();
    if (v14 != NULL) {
        v15 = (struct s_140cfacb0_45 *)v14->f0x8_64;
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v14->f0x1c_16;
            *(uint32_u *)local_18 = v14->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v15, local_18, 259);
        }
    }
    sub_140cfaf50();
    sub_140cfb0c0(); return;
}
