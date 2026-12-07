#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddc6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t sub_143ddc6a0(struct s_143ddc6a0_0 *a1, struct s_143ddc6a0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint32_t v2, v10, v14;
    struct s_143ddc6a0_32 *v3;
    struct s_145234ca0_0 *v4;
    uint64_t v6, v9;
    int32_t v7;
    struct s_143ddc6a0_33 *v8;
    struct s_143ddc6a0_34 *v11;
    struct s_143ddc6a0_35 *v12;
    uint8_t v13;

    v1 = (void *)a5;
    v2 = a1->f0x9c_32;
    v3 = (struct s_143ddc6a0_32 *)sub_144da10f0(v2);
    v4 = (struct s_145234ca0_0 *)sub_144dd7540(v2);
    v5 = (void *)v3 + 288;
    v6 = sub_144e92640(v5, 2);
    if (v4 != NULL) {
        if ((uint32_t)v6 != -1) goto L_b5;
        if ((uint8_t)sub_145234ca0(v4, 1) == 0) {
            return 0;
        }
        v6 = sub_144e92640(v5, 157);
    }
    if ((uint32_t)v6 == -1) {
        return 0;
    }
L_b5:
    v7 = v3->f0x1a4_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = (void *)v3 + 424;
    v9 = v7;
    while ((v8->f0x0_32 ^ (uint32_t)v6) > 255 || (v8->f0x4_32 & 0x7fffffff) != 0x2e8f0f05) {
        if (v9 == 1) {
            return 0;
        }
        v8 = (void *)v8 + 16;
        v9 = v9 - 1;
    }
    v10 = v8->f0x8_64;
    if ((int32_t)v10 < 0) {
        return 0;
    }
    sub_14096d100(a2, a1, a3, a4, v10, 0);
    v11 = (struct s_143ddc6a0_34 *)sub_144eb3780(a2->f0x9c_32);
    v12 = (struct s_143ddc6a0_35 *)sub_1410a4240(v11->f0x8_64, v11->f0xf40_32, v10);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = v12->f0x58_32;
        v13 = (uint8_t)(v14 >> 11) & 1;
    }
    *(uint8_t *)v1 = v13;
    return 1;
}
