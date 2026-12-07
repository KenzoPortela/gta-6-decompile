#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ce63d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1420f4b40.h"
#include "americas/src/sub_story/game/physics/physics_142ce6370.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

void class_14635a920::vf19(struct s_14055b390_1 *a2)
{
    struct s_142ce63d0_32 *v1;
    struct s_142ce63d0_33 *v2;
    struct s_142ce63d0_34 *v3;
    uint64_t v4, v10, v15;
    uint8_t v5, v6, v8;
    struct s_142ce63d0_36 *v7;
    struct s_142ce63d0_35 *v9;
    struct s_142ce63d0_37 *v11;
    uint32_t v12;
    void *v13, *v14;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142ce63d0_33 *)sub_1452e6fb0(((struct s_1400016d0_33 *)((*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), 0, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142ce63d0_34 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144dc4490(v2->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    v5 = 1;
    if (this->f0xf_8 != 1) {
        v6 = 0;
        v7 = NULL;
        v8 = 0;
    } else if (v3->f0x30_8 != 3) {
        v6 = 0;
        v7 = NULL;
        v8 = 0;
    } else {
        v9 = (struct s_142ce63d0_35 *)sub_144dd7540(v3->f0x9c_32);
        if (v9 != NULL) {
            v7 = (struct s_142ce63d0_36 *)v9->f0x898_64;
            if (((v9->f0x10_8 >> 5) & (v7 != NULL)) != 0) goto L_b9;
            v7 = (struct s_142ce63d0_36 *)v9->f0x8a8_64;
            if (v7 != NULL) goto L_b9;
        }
        v7 = (struct s_142ce63d0_36 *)sub_144fc0880(v3);
        if (v7 == NULL) {
            v6 = 0;
            v7 = NULL;
            v8 = 0;
            goto L_b14;
        }
    L_b9:
        v6 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v7;
        v10 = sub_144eb3780(v7->f0x9c_32);
        if (v10 != 0) {
            v11 = (struct s_142ce63d0_37 *)sub_14503f360(((struct s_1404e0980_0 *)(v10 + 64)));
            if (v11 != NULL) {
                v8 = (uint8_t)sub_144e238f0(v11->f0x9c_32);
                v5 = 0;
                goto L_b14;
            }
        }
        v5 = 0;
        v8 = 0;
    }
L_b14:
    v12 = v3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v12) != 0 && (v6 | v8) != 0) {
        return;
    }
    if (this->f0xc_8 != 1) {
        v13 = (void *)(v4 + 0x3c04);
        sub_144dc4620(((struct s_140005030_32 *)(v13)), v12);
        if (v5 == 0) {
            sub_144dc4620(((struct s_140005030_32 *)(v13)), v7->f0x9c_32); return;
        }
    } else {
        v14 = (void *)(v4 + 32);
        v15 = this->f0xe_8 + ((uint64_t)this->f0xd_8 << 2) + 5;
        sub_144dc42f0(v14, v3, v15, 0, 1);
        if (v5 == 0) {
            sub_144dc42f0(v14, v7, v15, 0, 1);
        }
    }
    return;
}
