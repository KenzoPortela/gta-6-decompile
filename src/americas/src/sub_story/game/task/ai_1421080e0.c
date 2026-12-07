#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421080e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"

void sub_1421080e0(struct class_146660100 *a1)
{
    struct s_1421080e0_32 *v1;
    uint32_t v2, v6, v8, v9, v10, v12, v14, v15;
    struct s_1421080e0_33 *v3;
    struct s_1421080e0_34 *v4;
    struct s_1421080e0_35 *v5;
    int32_t v7;
    uint64_t v11, v16;
    struct s_1421080e0_36 *v13;

    v1 = (struct s_1421080e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140c38c60(v2) == 0 || (a1->f0xa87_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_1421080e0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1421080e0_34 *)sub_1400febc0(v3->f0x650_64, v3->f0x660_64, 366, 1);
    }
    v5 = (struct s_1421080e0_35 *)sub_144eda700(v2);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = v5->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v5, (uint32_t)v7) == 0) {
            v6 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)((void *)v5 + (int64_t)v7 * 1744 + 0xfb7c);
            if (v8 == 0) {
                v6 = 0xffffffff;
            } else {
                v6 = (uint32_t)sub_14342a870(v1, v8);
            }
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x300000 || a1->f0xa7c_32 == -1) {
        if (v6 != -1) {
            a1->f0xa7c_32 = v6;
            goto L_b15;
        }
        v9 = (uint32_t)sub_14342a360(v1);
        if (v9 != -1) {
            v10 = v9;
            a1->f0xa7c_32 = v10;
            goto L_b15;
        }
        if (v4 == NULL) {
            v6 = (uint32_t)sub_14342a800(v1);
        } else {
            v11 = sub_144dc06c0(v4->f0x27c_32);
            v12 = v4->f0x320_32;
            if ((uint32_t)v11 > 750) {
                v6 = v12;
            } else {
                v13 = (struct s_1421080e0_36 *)sub_14541f4d0(v12);
                if (v13 == NULL || (v13->f0x6_8 & 1) != 0) {
                    v14 = v12;
                    goto L_b17;
                }
                v6 = v13->f0x7c_32;
            }
        }
    }
    if (v6 != -1) {
        a1->f0xa7c_32 = v6;
    }
L_b15:
    if (v4 == NULL) {
        sub_1446397e0(a1); return;
    }
    v14 = v4->f0x320_32;
L_b17:
    v15 = a1->f0xa7c_32;
    if (v14 == v15) {
        sub_1446397e0(a1); return;
    }
    if ((uint8_t)sub_143429a20(v15, 16) == 0) {
        v16 = v4->f0x2f0_64;
        if (!((v16 >> 32) & 1)) {
            v4->f0x2f0_64 = v16 | 0x100000000;
        }
    }
    sub_14343ae30(v4, v15, 0);
    sub_1446397e0(a1); return;
}
