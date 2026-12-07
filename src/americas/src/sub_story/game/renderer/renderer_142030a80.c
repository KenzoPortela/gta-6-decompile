#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142030a80(uint8_t a1)
{
    struct s_142030a80_33 *v1;
    struct s_142030a80_36 *v2;
    struct s_142030a80_37 *v3;
    struct s_142030a80_38 *v4, *v9, *v14, *v19, *v24, *v30, *v35;
    struct s_142030a80_39 *v5, *v10, *v15, *v20, *v25, *v31, *v36;
    struct s_142030a80_40 *v6;
    struct s_142030a80_43 *v7;
    struct s_142030a80_44 *v8;
    struct s_142030a80_45 *v11;
    struct s_142030a80_48 *v12;
    struct s_142030a80_49 *v13;
    struct s_142030a80_50 *v16;
    struct s_142030a80_53 *v17;
    struct s_142030a80_54 *v18;
    struct s_142030a80_55 *v21;
    struct s_142030a80_58 *v22;
    struct s_142030a80_59 *v23;
    struct s_142030a80_60 *v26;
    uint8_t v27;
    struct s_142030a80_64 *v28;
    struct s_142030a80_65 *v29;
    struct s_142030a80_61 *v32;
    struct s_142030a80_68 *v33;
    struct s_142030a80_69 *v34;
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_14876f250;
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = *(ptr_u *)&g_14876f250;
        }
        v2 = *(ptr_u *)(v1->f0x8_64 + 40);
        if (v2 != NULL) {
            v3 = (struct s_142030a80_37 *)v2->f0x8_64;
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint16_u *)&local_10[4] = v2->f0x16_16;
                v5 = (struct s_142030a80_39 *)v4->f0x12a8_64;
                *(uint32_u *)local_10 = v2->f0x12_32;
                v5->f0x121a4_8 = 1;
                sub_144dbce00(v5, 0, v3, local_10, 257);
            }
        }
    }
    v6 = *(ptr_u *)&g_14876f260;
    if (v6 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)&g_14876f260;
        }
        v7 = *(ptr_u *)(v6->f0x8_64 + 40);
        if (v7 != NULL) {
            v8 = (struct s_142030a80_44 *)v7->f0x8_64;
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint16_u *)&local_10[4] = v7->f0x16_16;
                v10 = (struct s_142030a80_39 *)v9->f0x12a8_64;
                *(uint32_u *)local_10 = v7->f0x12_32;
                v10->f0x121a4_8 = 1;
                sub_144dbce00(v10, 0, v8, local_10, 257);
            }
        }
    }
    v11 = *(ptr_u *)&g_14876f270;
    if (v11 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)&g_14876f270;
        }
        v12 = *(ptr_u *)(v11->f0x8_64 + 40);
        if (v12 != NULL) {
            v13 = (struct s_142030a80_49 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint16_u *)&local_10[4] = v12->f0x16_16;
                v15 = (struct s_142030a80_39 *)v14->f0x12a8_64;
                *(uint32_u *)local_10 = v12->f0x12_32;
                v15->f0x121a4_8 = 1;
                sub_144dbce00(v15, 0, v13, local_10, 257);
            }
        }
    }
    v16 = *(ptr_u *)&g_14876f280;
    if (v16 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)&g_14876f280;
        }
        v17 = *(ptr_u *)(v16->f0x8_64 + 40);
        if (v17 != NULL) {
            v18 = (struct s_142030a80_54 *)v17->f0x8_64;
            if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint16_u *)&local_10[4] = v17->f0x16_16;
                v20 = (struct s_142030a80_39 *)v19->f0x12a8_64;
                *(uint32_u *)local_10 = v17->f0x12_32;
                v20->f0x121a4_8 = 1;
                sub_144dbce00(v20, 0, v18, local_10, 257);
            }
        }
    }
    v21 = *(ptr_u *)&g_14876f290;
    if (v21 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(ptr_u *)&g_14876f290;
        }
        v22 = *(ptr_u *)(v21->f0x8_64 + 40);
        if (v22 != NULL) {
            v23 = (struct s_142030a80_59 *)v22->f0x8_64;
            if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint16_u *)&local_10[4] = v22->f0x16_16;
                v25 = (struct s_142030a80_39 *)v24->f0x12a8_64;
                *(uint32_u *)local_10 = v22->f0x12_32;
                v25->f0x121a4_8 = 1;
                sub_144dbce00(v25, 0, v23, local_10, 257);
            }
        }
    }
    v26 = *(ptr_u *)&g_14876f848;
    v27 = a1 ^ 1;
    if (((v26 == NULL) | v27) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = *(ptr_u *)&g_14876f848;
        }
        v28 = *(ptr_u *)(v26->f0x8_64 + 40);
        if (v28 != NULL) {
            v29 = (struct s_142030a80_65 *)v28->f0x8_64;
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint16_u *)&local_10[4] = v28->f0x16_16;
                v31 = (struct s_142030a80_39 *)v30->f0x12a8_64;
                *(uint32_u *)local_10 = v28->f0x12_32;
                v31->f0x121a4_8 = 1;
                sub_144dbce00(v31, 0, v29, local_10, 257);
            }
        }
    }
    v32 = *(ptr_u *)&g_14876f858;
    if (((v32 == NULL) | v27) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)&g_14876f858;
    }
    v33 = *(ptr_u *)(v32->f0x8_64 + 40);
    if (v33 != NULL) {
        v34 = (struct s_142030a80_69 *)v33->f0x8_64;
        if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint16_u *)&local_10[4] = v33->f0x16_16;
            v36 = (struct s_142030a80_39 *)v35->f0x12a8_64;
            *(uint32_u *)local_10 = v33->f0x12_32;
            v36->f0x121a4_8 = 1;
            sub_144dbce00(v36, 0, v34, local_10, 257);
        }
    }
    return;
}
