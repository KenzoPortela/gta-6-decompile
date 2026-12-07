#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420302c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad53a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420302c0(void)
{
    struct s_1420302c0_34 *v1;
    struct s_1420302c0_36 *v2;
    uint64_t v3, v4;
    struct s_1420302c0_37 *v5;
    struct s_1420302c0_38 *v6;
    struct s_1420302c0_39 *v7;
    struct s_1420302c0_40 *v8;
    struct s_1420302c0_41 *v9;
    struct s_1420302c0_42 *v10;
    struct s_1420302c0_43 *v11;
    struct s_1420302c0_45 *v12;
    struct s_1420302c0_46 *v13;
    struct s_1420302c0_47 *v14;
    struct s_1420302c0_48 *v15;
    struct s_1420302c0_49 *v16;
    struct s_1420302c0_50 *v17;
    struct s_1420302c0_51 *v18;
    struct s_1420302c0_52 *v19;
    struct s_1420302c0_53 *v20;
    struct s_1420302c0_54 *v21;
    struct s_1420302c0_55 *v22;
    struct s_1420302c0_56 *v23;
    struct s_1420302c0_57 *v24;
    struct s_1420302c0_58 *v25;
    uint8_t local_18[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14876c9a0;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_18, 259);
        }
    }
    v3 = *(uint32_u *)&g_14876aa30;
    v4 = 1 - v3;
    v5 = *(ptr_u *)(g_14876c7b0 + (v4 << 3));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v5, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
            v4 = 1 - v3;
        }
    }
    v6 = *(ptr_u *)(g_14876c7d0 + (v4 << 3));
    if (v6 != NULL) {
        v7 = (struct s_1420302c0_39 *)v6->f0x8_64;
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v6->f0x1c_16;
            *(uint32_u *)local_18 = v6->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v7, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
            v4 = 1 - v3;
        }
    }
    v8 = *(ptr_u *)(g_14876c790 + (v4 << 3));
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v8, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
        }
    }
    v9 = *(ptr_u *)(g_14876c790 + ((uint64_t)(uint32_t)v3 << 3));
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v9, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
        }
    }
    v10 = *(ptr_u *)(g_14876c860 + ((uint64_t)(1 - (uint32_t)v3) << 3));
    if (v10 != NULL) {
        v11 = (struct s_1420302c0_43 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v10->f0x16_16;
            *(uint32_u *)local_18 = v10->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v11, local_18, 259);
        }
    }
    v12 = *(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40);
    if (v12 != NULL) {
        v13 = (struct s_1420302c0_46 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v12->f0x16_16;
            *(uint32_u *)local_18 = v12->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v13, local_18, 259);
        }
    }
    v14 = (struct s_1420302c0_47 *)sub_1450cc3e0(1);
    if (v14 != NULL) {
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v14, local_18, 259);
        }
    }
    v15 = *(ptr_u *)(g_14876c750 + ((1 - *(uint32_u *)&g_14876aa30) << 3));
    if (v15 != NULL) {
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v15, local_18, 259);
        }
    }
    v16 = (struct s_1420302c0_49 *)sub_1450d16f0(0);
    if (v16 != NULL) {
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v16, local_18, 259);
        }
    }
    v17 = (struct s_1420302c0_50 *)sub_1450d16f0(1);
    if (v17 != NULL) {
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v17, local_18, 259);
        }
    }
    v18 = *(ptr_u *)(g_14876cb80 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3));
    if (v18 != NULL) {
        v19 = (struct s_1420302c0_52 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v18->f0x1c_16;
            *(uint32_u *)local_18 = v18->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v19, local_18, 259);
        }
    }
    v20 = *(ptr_u *)&g_14876c988;
    if (v20 != NULL) {
        v21 = (struct s_1420302c0_54 *)v20->f0x8_64;
        if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v20->f0x16_16;
            *(uint32_u *)local_18 = v20->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v21, local_18, 261);
        }
    }
    v22 = *(ptr_u *)&g_14876c998;
    if (v22 != NULL) {
        v23 = (struct s_1420302c0_56 *)v22->f0x8_64;
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v22->f0x16_16;
            *(uint32_u *)local_18 = v22->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v23, local_18, 261);
        }
    }
    v24 = *(ptr_u *)&g_14876c6c0;
    if (v24 != NULL) {
        v25 = (struct s_1420302c0_58 *)v24->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v24->f0x16_16;
            *(uint32_u *)local_18 = v24->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v25, local_18, 261);
        }
    }
    return;
}
