#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ecf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/physics/physics_14027f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202ecf0(void)
{
    struct s_14202ecf0_35 *v1;
    uint64_t v2, v10;
    struct s_14202ecf0_36 *v3;
    struct s_14202ecf0_37 *v4;
    struct s_14202ecf0_38 *v5;
    struct s_14202ecf0_39 *v6;
    struct s_14202ecf0_40 *v7;
    struct s_14202ecf0_41 *v8;
    struct s_14202ecf0_42 *v9;
    struct s_14202ecf0_43 *v11;
    struct s_14202ecf0_44 *v12;
    struct s_14202ecf0_45 *v13;
    struct s_14202ecf0_46 *v14;
    struct s_14202ecf0_47 *v15;
    struct s_14202ecf0_48 *v16;
    struct s_14202ecf0_49 *v17;
    struct s_14202ecf0_50 *v18;
    struct s_14202ecf0_51 *v19;
    struct s_14202ecf0_52 *v20;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
    v3 = *(ptr_u *)(g_14876cb60 + (v2 << 3));
    if (v3 != NULL) {
        v4 = (struct s_14202ecf0_37 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v3->f0x1c_16;
            *(uint32_u *)local_10 = v3->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v4, local_10, 259);
            v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v5 = *(ptr_u *)(g_14876cce0 + (v2 << 3));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v5, local_10, 259);
            v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v6 = *(ptr_u *)(g_14876c710 + (v2 << 3));
    if (v6 != NULL) {
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v6, local_10, 259);
            v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v7 = *(ptr_u *)(g_14876c730 + (v2 << 3));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, local_10, 259);
            v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v8 = *(ptr_u *)(g_14876c770 + (v2 << 3));
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v8, local_10, 259);
        }
    }
    v9 = *(ptr_u *)&g_14876cbf0;
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v9, local_10, 259);
        }
    }
    v10 = *(uint32_u *)&g_14876aa30;
    v11 = *(ptr_u *)(g_14876c720 + (v10 << 3));
    if (v11 != NULL) {
        v12 = (struct s_14202ecf0_44 *)v11->f0x8_64;
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v11->f0x16_16;
            *(uint32_u *)local_10 = v11->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v12, local_10, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v13 = *(ptr_u *)(g_14876c740 + (v10 << 3));
    if (v13 != NULL) {
        v14 = (struct s_14202ecf0_46 *)v13->f0x8_64;
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v13->f0x16_16;
            *(uint32_u *)local_10 = v13->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v14, local_10, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v15 = *(ptr_u *)(g_14876cb70 + (v10 << 3));
    if (v15 != NULL) {
        v16 = (struct s_14202ecf0_48 *)v15->f0x8_64;
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v15->f0x16_16;
            *(uint32_u *)local_10 = v15->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v16, local_10, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v17 = *(ptr_u *)(g_14876c780 + (v10 << 3));
    if (v17 != NULL) {
        v18 = (struct s_14202ecf0_50 *)v17->f0x8_64;
        if ((uint16_t)((uint32_t)v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v17->f0x16_16;
            *(uint32_u *)local_10 = v17->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v18, local_10, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v19 = *(ptr_u *)(g_14876ccf0 + (v10 << 3));
    if (v19 != NULL) {
        v20 = (struct s_14202ecf0_52 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v19->f0x16_16;
            *(uint32_u *)local_10 = v19->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v20, local_10, 261);
        }
    }
    return;
}
