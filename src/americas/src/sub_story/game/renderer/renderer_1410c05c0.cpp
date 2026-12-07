#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142712430.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302d520.h"
#include "americas/src/sub_story/game/audio/audio_143bfb950.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1410c05c0(struct class_1463b0070 *a1, struct s_1410c05c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    bool v3, v5;
    struct s_1410c05c0_32 *v4;
    struct s_1410c05c0_35 *v6;
    struct s_1410c05c0_33 *v7, *v9, *v13;
    uint32_t v8;
    struct s_1410c05c0_34 *v10;
    uint8_t v11;
    struct s_1410c05c0_36 *v12;
    void *v14;
    struct s_1450cb0e0_0 *v15;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = a1->f0x158_64;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_141778ed0(v1, a1->f0x3a4_32)));
    v3 = a2 == NULL;
    if (!v3 && v2 != 0) {
        v4 = (struct s_1410c05c0_32 *)a2->f0x2a8_64;
        if (v4 != NULL && v4->f0x8_32 == 1) {
            v5 = ((uint8_t)a1->f0x138_32 & 8) != 0;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v5 ? (uint64_t)&a1->f0x10_64 : v2 + 40)));
            if (v6 != NULL && v6->f0x30_8 == 3) {
                if (v5) {
                    v7 = (struct s_1410c05c0_33 *)sub_1416a4a50(a1);
                } else {
                    v7 = (struct s_1410c05c0_33 *)a1->f0x10_64;
                }
                sub_142f87c50(v4->f0xc_32, v6, v7);
            }
        }
    }
    v8 = a1->f0x138_32;
    if ((((uint8_t)v8 >> 3) & (a3 ^ 1)) != 0) {
        return;
    }
    if (((uint8_t)v8 & 8) == 0) {
        v9 = (struct s_1410c05c0_33 *)a1->f0x10_64;
    } else {
        v9 = (struct s_1410c05c0_33 *)sub_1416a4a50(a1);
    }
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1410c05c0_34 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v10 != NULL && (int8_t)v10->f0x10_8 < 0) {
        a1->f0x158_8 = a1->f0x158_8 | 2;
        return;
    }
    if (v3 || (a2->f0x146_8 & 2) == 0) {
        return;
    }
    if (v9->f0x30_8 != 2) {
        sub_143bfb950(v9);
        v11 = a1->f0x138_32;
    } else {
        v12 = (struct s_1410c05c0_36 *)sub_144eb3780(v9->f0x9c_32);
        if (v12 == NULL) {
            sub_143bfb950(v9);
            v11 = a1->f0x138_32;
        } else if ((v12->f0x15_8 & 8) != 0) {
            v11 = v8;
        } else {
            sub_143bfb950(v9);
            v11 = a1->f0x138_32;
        }
    }
    if ((v11 & 8) != 0) {
        v13 = (struct s_1410c05c0_33 *)a1->f0x10_64;
    } else {
        v13 = (struct s_1410c05c0_33 *)sub_1416a4a50(a1);
    }
    if (v13 == NULL || v13->f0x30_8 != 3) {
        sub_14302d680(0, v9);
    } else {
        sub_14302d680(v13, v9);
        v14 = (void *)v9->f0x20_64;
        if (v14 == NULL) {
            a1->f0x158_8 = a1->f0x158_8 | 2;
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 16))(v14, &g_147f00e60)   != 0) {
            ((struct class_1462a4cc0 *)((struct class_1462a4cc0 *)&local_168))->ctor_2(v13, v9);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
            local_168 = (uint64_t)&g_1467149b0;
            v15 = (struct s_1450cb0e0_0 *)local_68;
            if (v15 != NULL) {
                sub_1450cb0e0(v15, &local_68);
            }
            local_68 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
        }
    }
    a1->f0x158_8 = a1->f0x158_8 | 2;
    return;
}
