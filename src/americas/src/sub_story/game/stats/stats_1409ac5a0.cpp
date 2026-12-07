#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/task/ai_1409ac710.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void class_1465b7d70::sub_1409ac5a0(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v11;
    struct s_1409ac5a0_32 *v2, *v4, *v5, *v6;
    struct s_1409ac5a0_33 *v3;
    uint32_t v7;
    struct s_1409ac5a0_34 *v8;
    struct s_1409ac5a0_35 *v9;
    int32_t v10;
    struct s_1409ac5a0_36 *v12;

    this->f0xde_8 = 0;
    v1 = sub_1409ac710();
    if (a2 == NULL || (uint8_t)v1 != 0) {
        return;
    }
    if (*(uint8_t *)&g_14a9451a1 == 0) {
        v2 = (struct s_1409ac5a0_32 *)sub_1450bd950(a2->f0x9c_32);
        if (v2 != NULL && (v2->f0x2154_8 & 8) != 0) goto L_b18;
    }
    if (*(uint8_t *)&g_14a9451a2 == 0) {
        v3 = (struct s_1409ac5a0_33 *)sub_144dd7510(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1409ac5a0_32 *)sub_144eb3780(v3->f0x9c_32);
            if (v4 == NULL) goto L_b18;
            v5 = (struct s_1409ac5a0_32 *)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), a2);
            if ((int32_t)(uint64_t)v5 < 0) goto L_b18;
            v6 = (struct s_1409ac5a0_32 *)sub_145305110(v4->f0x8_64, (uint32_t)(uint64_t)v5);
            if (v6 == NULL) goto L_b18;
            if ((v6->f0x32_8 & 0x40) != 0) {
                return;
            }
            goto L_b18;
        }
    }
    if (*(uint8_t *)&g_14a9451a0 == 0) {
        v7 = a2->f0x9c_32;
        v8 = (struct s_1409ac5a0_34 *)sub_144da10f0(v7);
        v9 = (struct s_1409ac5a0_35 *)sub_1450f21c0(v7);
        if (v9 != NULL) {
            if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0) goto L_b18;
        }
        if ((v8->f0x3c4_8 & 4) != 0) {
            v10 = v8->f0x3b8_32;
            if (v10 >= 1) {
                v11 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v11 << 2) + 850) << 16 == 0x220000) goto L_b18;
                    v11 = v11 + 1;
                    if ((uint64_t)v10 == v11) break;
                }
            }
        }
    }
    if (*(uint8_t *)&g_14a9451a3 != 0) {
        return;
    }
    v12 = (struct s_1409ac5a0_36 *)sub_144e63d10(a2->f0x9c_32);
    if (v12 == NULL || (v12->f0x234_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
        return;
    }
L_b18:
    this->f0xd3_8 = 1;
    this->f0xde_8 = 1;
    return;
}
