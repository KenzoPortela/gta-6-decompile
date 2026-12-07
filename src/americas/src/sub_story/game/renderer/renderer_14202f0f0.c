#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_14027f8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202f0f0(void)
{
    struct s_14202f0f0_34 *v1;
    struct s_14202f0f0_36 *v2;
    uint64_t v3, v4, v12, v20;
    struct s_14202f0f0_37 *v5;
    struct s_14202f0f0_38 *v6;
    struct s_14202f0f0_39 *v7;
    struct s_14202f0f0_40 *v8;
    struct s_14202f0f0_41 *v9;
    struct s_14202f0f0_42 *v10;
    struct s_14202f0f0_43 *v11;
    struct s_14202f0f0_44 *v13;
    struct s_14202f0f0_45 *v14;
    struct s_14202f0f0_46 *v15;
    struct s_14202f0f0_47 *v16;
    struct s_14202f0f0_49 *v17;
    struct s_14202f0f0_50 *v18;
    struct s_14202f0f0_51 *v19;
    struct s_14202f0f0_52 *v21;
    struct s_14202f0f0_53 *v22;
    struct s_14202f0f0_54 *v23;
    struct s_14202f0f0_55 *v24;
    struct s_14202f0f0_56 *v25;
    struct s_14202f0f0_57 *v26;
    struct s_14202f0f0_58 *v27;
    struct s_14202f0f0_59 *v28;
    struct s_14202f0f0_60 *v29;
    uint8_t local_18[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14876cc20;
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
    v5 = *(ptr_u *)(g_14876cce0 + (v4 << 3));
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
    v6 = *(ptr_u *)(g_14876cb60 + (v4 << 3));
    if (v6 != NULL) {
        v7 = (struct s_14202f0f0_39 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v6->f0x1c_16;
            *(uint32_u *)local_18 = v6->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v7, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
        }
    }
    v8 = *(ptr_u *)(g_14876cb60 + ((uint64_t)(uint32_t)v3 << 3));
    if (v8 != NULL) {
        v9 = (struct s_14202f0f0_41 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v8->f0x1c_16;
            *(uint32_u *)local_18 = v8->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v9, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
        }
    }
    v10 = *(ptr_u *)(g_14876cac0 + ((uint64_t)(1 - (uint32_t)v3) << 3));
    if (v10 != NULL) {
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v10, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
        }
    }
    v11 = *(ptr_u *)(g_14876cac0 + ((uint64_t)(uint32_t)v3 << 3));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v11, local_18, 259);
            v3 = *(uint32_u *)&g_14876aa30;
        }
    }
    v12 = 1 - (uint32_t)v3;
    v13 = *(ptr_u *)(g_14876cba0 + (v12 << 3));
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v13, local_18, 259);
            v12 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v14 = *(ptr_u *)(g_14876cbc0 + (v12 << 3));
    if (v14 != NULL) {
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v14, local_18, 259);
            v12 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v15 = *(ptr_u *)(g_14876cb80 + (v12 << 3));
    if (v15 != NULL) {
        v16 = (struct s_14202f0f0_47 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v15->f0x1c_16;
            *(uint32_u *)local_18 = v15->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v16, local_18, 259);
        }
    }
    v17 = *(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40);
    if (v17 != NULL) {
        v18 = (struct s_14202f0f0_50 *)v17->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v17->f0x16_16;
            *(uint32_u *)local_18 = v17->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v18, local_18, 259);
        }
    }
    v19 = (struct s_14202f0f0_51 *)sub_1450cc3e0(1);
    if (v19 != NULL) {
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v19, local_18, 259);
        }
    }
    v20 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
    v21 = *(ptr_u *)(g_14876c770 + (v20 << 3));
    if (v21 != NULL) {
        if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v21, local_18, 259);
            v20 = 1 - (uint64_t)*(uint32_u *)&g_14876aa30;
        }
    }
    v22 = *(ptr_u *)(g_14876cca0 + (v20 << 3));
    if (v22 != NULL) {
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v22, local_18, 259);
        }
    }
    v23 = *(ptr_u *)&g_14876cd20;
    if (v23 != NULL) {
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v2, 0, v23, local_18, 259);
        }
    }
    v24 = *(ptr_u *)&g_14876cc08;
    if (v24 != NULL) {
        v25 = (struct s_14202f0f0_56 *)v24->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v24->f0x16_16;
            *(uint32_u *)local_18 = v24->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v25, local_18, 261);
        }
    }
    v26 = *(ptr_u *)&g_14876cc38;
    if (v26 != NULL) {
        v27 = (struct s_14202f0f0_58 *)v26->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v26->f0x16_16;
            *(uint32_u *)local_18 = v26->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v27, local_18, 261);
        }
    }
    v28 = *(ptr_u *)&g_14876c6c0;
    if (v28 != NULL) {
        v29 = (struct s_14202f0f0_60 *)v28->f0x8_64;
        if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v28->f0x16_16;
            *(uint32_u *)local_18 = v28->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v29, local_18, 261);
        }
    }
    return;
}
