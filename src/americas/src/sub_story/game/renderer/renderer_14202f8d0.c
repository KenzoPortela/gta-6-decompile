#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202f8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_14546a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14546a7c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202f8d0(void)
{
    struct s_14202f8d0_35 *v1;
    uint64_t v2, v9, v11, v17, v18, v25, v26, v27, v28;
    struct s_14202f8d0_36 *v3;
    struct s_14202f8d0_37 *v4;
    struct s_14202f8d0_38 *v5;
    struct s_14202f8d0_39 *v6;
    struct s_14202f8d0_41 *v7;
    struct s_14202f8d0_42 *v8;
    struct s_14202f8d0_59 *v10;
    struct s_14202f8d0_60 *v12;
    uint32_t v13;
    struct s_14202f8d0_57 *v14;
    struct s_14202f8d0_58 *v15;
    uint16_t v16;
    struct s_14202f8d0_43 *v19;
    struct s_14202f8d0_44 *v20;
    struct s_14202f8d0_45 *v21;
    struct s_14202f8d0_46 *v22;
    struct s_14202f8d0_47 *v23;
    struct s_14202f8d0_48 *v24;
    struct s_14202f8d0_49 *v29;
    struct s_14202f8d0_50 *v30;
    struct s_14202f8d0_51 *v31;
    struct s_14202f8d0_52 *v32;
    struct s_14202f8d0_53 *v33;
    struct s_14202f8d0_54 *v34;
    struct s_14202f8d0_55 *v35;
    struct s_14202f8d0_56 *v36;
    uint128_t local_38;
    uint8_t local_20[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (*(uint8_t *)&g_14876d280 == 1 && *(uint8_t *)&g_14876d282 == 0) {
        v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa0c;
        v3 = *(ptr_u *)(g_14876cda0 + (v2 << 3));
        if (v3 != NULL) {
            v4 = (struct s_14202f8d0_37 *)v3->f0x8_64;
            if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v3->f0x16_16;
                *(uint32_u *)local_20 = v3->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v4, local_20, 259);
                v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa0c;
            }
        }
        v5 = *(ptr_u *)(g_14876cde0 + (v2 << 3));
        if (v5 != NULL) {
            v6 = (struct s_14202f8d0_39 *)v5->f0x8_64;
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v5->f0x16_16;
                *(uint32_u *)local_20 = v5->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v6, local_20, 259);
            }
        }
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40);
    if (v7 != NULL) {
        v8 = (struct s_14202f8d0_42 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v7->f0x16_16;
            *(uint32_u *)local_20 = v7->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v8, local_20, 259);
        }
    }
    if ((uint8_t)sub_144fd8550(0) == 0 || *(uint8_t *)&g_14876aa10 == 1) {
        v9 = *(uint32_u *)&g_14876aa0c;
        v10 = *(ptr_u *)(g_14876cda0 + (v9 << 3));
        if (v10 == NULL) {
            v11 = __clobbered_rdx;
        } else {
            v12 = (struct s_14202f8d0_60 *)v10->f0x8_64;
            v13 = (uint32_t)v12->f0x12_16 - 1;
            if ((uint16_t)v13 >= *(uint16_u *)&g_14a943ab8) {
                v11 = v13;
            } else {
                *(uint16_u *)&local_20[4] = v10->f0x16_16;
                *(uint32_u *)local_20 = v10->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v12, local_20, 261);
                v9 = *(uint32_u *)&g_14876aa0c;
                v11 = __clobbered_rdx;
            }
        }
        v14 = *(ptr_u *)(g_14876cde0 + (v9 << 3));
        if (v14 == NULL) {
            return;
        }
        v15 = (struct s_14202f8d0_58 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v16 = v14->f0x16_16;
        v17 = (uint64_t)local_20;
        v18 = (v11 & 0xffffffffffffff00) | 1;
    } else {
        v19 = *(ptr_u *)&g_14876cf50;
        if (v19 != NULL) {
            v20 = (struct s_14202f8d0_44 *)v19->f0x8_64;
            if ((uint16_t)((uint32_t)v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v19->f0x16_16;
                *(uint32_u *)local_20 = v19->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v20, local_20, 261);
            }
        }
        v21 = *(ptr_u *)&g_14876cf30;
        if (v21 != NULL) {
            v22 = (struct s_14202f8d0_46 *)v21->f0x8_64;
            if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v21->f0x16_16;
                *(uint32_u *)local_20 = v21->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v22, local_20, 261);
            }
        }
        v23 = *(ptr_u *)&g_14876cf60;
        if (v23 != NULL) {
            v24 = (struct s_14202f8d0_48 *)v23->f0x8_64;
            if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v23->f0x16_16;
                *(uint32_u *)local_20 = v23->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v24, local_20, 261);
                v23 = *(ptr_u *)&g_14876cf60;
            }
        }
        v25 = sub_14546a7c0();
        v26 = sub_14546a7b0();
        v27 = *(uint64_u *)&g_14876cf30;
        v28 = *(uint64_u *)&g_14876cf50;
        local_38 = 0;
        sub_140ad58c0(v28, v27, (uint32_t)v26, (uint32_t)v25, v23, 0, __unset(stack_38), __unset(stack_40));
        v29 = *(ptr_u *)&g_14876cf30;
        if (v29 != NULL) {
            v30 = (struct s_14202f8d0_50 *)v29->f0x8_64;
            if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v29->f0x16_16;
                *(uint32_u *)local_20 = v29->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v30, local_20, 261);
            }
        }
        v31 = *(ptr_u *)&g_14876ce00;
        if (v31 != NULL) {
            v32 = (struct s_14202f8d0_52 *)v31->f0x8_64;
            if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v31->f0x16_16;
                *(uint32_u *)local_20 = v31->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v32, local_20, 261);
            }
        }
        v33 = *(ptr_u *)&g_14876ce10;
        if (v33 != NULL) {
            v34 = (struct s_14202f8d0_54 *)v33->f0x8_64;
            if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v33->f0x16_16;
                *(uint32_u *)local_20 = v33->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v34, local_20, 261);
            }
        }
        v35 = *(ptr_u *)&g_14876ce20;
        if (v35 != NULL) {
            v36 = (struct s_14202f8d0_56 *)v35->f0x8_64;
            if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v35->f0x16_16;
                *(uint32_u *)local_20 = v35->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v36, local_20, 261);
            }
        }
        v14 = *(ptr_u *)&g_14876ce30;
        if (v14 == NULL) {
            return;
        }
        v15 = (struct s_14202f8d0_58 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v16 = v14->f0x16_16;
        v17 = (uint64_t)local_20;
        v18 = 0;
    }
    *(uint16_u *)(v17 + 4) = v16;
    *(uint32_u *)v17 = v14->f0x12_32;
    v1->f0x121a4_8 = 1;
    sub_144dbce00(v1, v18, v15, v17, 261);
    return;
}
