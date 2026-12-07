#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad53a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14546a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14546a7c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ad53a0(void)
{
    struct s_140ad53a0_35 *v1;
    struct s_140ad53a0_36 *v2;
    struct s_140ad53a0_37 *v3;
    struct s_140ad53a0_38 *v4;
    struct s_140ad53a0_39 *v5;
    struct s_140ad53a0_40 *v6;
    uint64_t v7, v24, v25, v26, v27;
    struct s_140ad53a0_41 *v8;
    struct s_140ad53a0_42 *v9;
    struct s_140ad53a0_43 *v10;
    struct s_140ad53a0_44 *v11;
    struct s_140ad53a0_45 *v12;
    struct s_140ad53a0_46 *v13;
    struct s_140ad53a0_47 *v14;
    struct s_140ad53a0_48 *v15;
    struct s_140ad53a0_49 *v16;
    struct s_140ad53a0_50 *v17;
    struct s_140ad53a0_51 *v18;
    struct s_140ad53a0_52 *v19;
    struct s_140ad53a0_53 *v20;
    struct s_140ad53a0_54 *v21;
    struct s_140ad53a0_55 *v22;
    struct s_140ad53a0_56 *v23;
    struct s_140ad53a0_57 *v28;
    struct s_140ad53a0_58 *v29;
    uint128_t local_38;
    uint8_t local_20[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_140ad53a0_36 *)sub_1450cc3e0(1);
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v2, local_20, 259);
        }
    }
    v3 = *(ptr_u *)&g_14876c7f8;
    if (v3 != NULL) {
        v4 = (struct s_140ad53a0_38 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v3->f0x16_16;
            *(uint32_u *)local_20 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v4, local_20, 261);
        }
    }
    v5 = *(ptr_u *)&g_14876c808;
    if (v5 != NULL) {
        v6 = (struct s_140ad53a0_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v5->f0x16_16;
            *(uint32_u *)local_20 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v6, local_20, 261);
        }
    }
    v7 = *(uint32_u *)&g_14876aa30;
    v8 = *(ptr_u *)(g_14876c7e0 + (v7 << 3));
    if (v8 != NULL) {
        v9 = (struct s_140ad53a0_42 *)v8->f0x8_64;
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v8->f0x16_16;
            *(uint32_u *)local_20 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v9, local_20, 261);
            v7 = *(uint32_u *)&g_14876aa30;
        }
    }
    v10 = *(ptr_u *)(g_14876c7c0 + (v7 << 3));
    if (v10 != NULL) {
        v11 = (struct s_140ad53a0_44 *)v10->f0x8_64;
        if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v10->f0x16_16;
            *(uint32_u *)local_20 = v10->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v11, local_20, 261);
            v7 = *(uint32_u *)&g_14876aa30;
        }
    }
    v12 = *(ptr_u *)(g_14876c6d0 + (v7 << 3));
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 1, v12, local_20, 261);
            v7 = *(uint32_u *)&g_14876aa30;
        }
    }
    v13 = *(ptr_u *)(g_14876c6d0 + ((uint64_t)(1 - (uint32_t)v7) << 3));
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v13, local_20, 259);
            v7 = *(uint32_u *)&g_14876aa30;
        }
    }
    v14 = *(ptr_u *)(g_14876c750 + ((uint64_t)(uint32_t)v7 << 3));
    if (v14 != NULL) {
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 1, v14, local_20, 261);
            v7 = *(uint32_u *)&g_14876aa30;
        }
    }
    v15 = *(ptr_u *)(g_14876c750 + ((uint64_t)(1 - (uint32_t)v7) << 3));
    if (v15 != NULL) {
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v15, local_20, 259);
            v7 = *(uint32_u *)&g_14876aa30;
        }
    }
    v16 = *(ptr_u *)(g_14876c700 + ((uint64_t)(uint32_t)v7 << 3));
    if (v16 != NULL) {
        v17 = (struct s_140ad53a0_50 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v16->f0x16_16;
            *(uint32_u *)local_20 = v16->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v17, local_20, 261);
        }
    }
    if ((uint8_t)sub_144fd8550(0) == 0) {
        return;
    }
    v18 = *(ptr_u *)&g_14876ce90;
    if (v18 != NULL) {
        v19 = (struct s_140ad53a0_52 *)v18->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v18->f0x16_16;
            *(uint32_u *)local_20 = v18->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v19, local_20, 261);
        }
    }
    v20 = *(ptr_u *)&g_14876ce70;
    if (v20 != NULL) {
        v21 = (struct s_140ad53a0_54 *)v20->f0x8_64;
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v20->f0x16_16;
            *(uint32_u *)local_20 = v20->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v21, local_20, 261);
        }
    }
    v22 = *(ptr_u *)&g_14876cea0;
    if (v22 != NULL) {
        v23 = (struct s_140ad53a0_56 *)v22->f0x8_64;
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v22->f0x16_16;
            *(uint32_u *)local_20 = v22->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v23, local_20, 261);
            v22 = *(ptr_u *)&g_14876cea0;
        }
    }
    v24 = sub_14546a7c0();
    v25 = sub_14546a7b0();
    v26 = *(uint64_u *)&g_14876ce70;
    v27 = *(uint64_u *)&g_14876ce90;
    local_38 = 0;
    sub_140ad58c0(v27, v26, (uint32_t)v25, (uint32_t)v24, v22, 0, __unset(stack_38), __unset(stack_40));
    v28 = *(ptr_u *)&g_14876ce70;
    if (v28 != NULL) {
        v29 = (struct s_140ad53a0_58 *)v28->f0x8_64;
        if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v28->f0x16_16;
            *(uint32_u *)local_20 = v28->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v29, local_20, 261);
        }
    }
    return;
}
