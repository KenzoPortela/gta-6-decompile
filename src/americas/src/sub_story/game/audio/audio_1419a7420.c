#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a7420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1457f3cb0.h"

int32_t sub_1419a7420(struct class_146519440 *a1)
{
    uint64_t rbp;
    struct s_1419a7420_32 *v1;
    uint32_t v2, v5, v7;
    struct s_1453a7e30_0 *v3;
    struct s_144fb8950_0 *v4;
    struct s_1419a7420_34 *v6;
    struct s_1419a7420_35 *v8;
    struct s_1419a7420_36 *v9;

    v1 = (struct s_1419a7420_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1453a7e30_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if (*(uint32_u *)(sub_1453a7e30(v3, 0) + 104) != 0) {
            return 0;
        }
        rbp = 0;
    }
    v4 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (v4 != NULL) {
        if ((uint8_t)sub_144eadaa0(v4) != 0) {
            return 0;
        }
    }
    v5 = a1->f0xd0_32 & 0x1fc0000;
    if (v5 == 0x200000) {
        v6 = (struct s_1419a7420_34 *)a1->f0x168_64;
        if (v6 != NULL && v6->f0x30_32 == 8) {
            if ((uint8_t)sub_1457f4060(v6->f0x40_32) != 0) {
                return 0;
            }
        }
    } else if (v5 == 0x240000) {
        v7 = v2;
        goto L_b15;
    }
    v8 = (struct s_1419a7420_35 *)sub_144e63d10(v2);
    if (v8 == NULL) {
        v7 = v2;
    } else if ((v8->f0x234_8 & 0x40) != 0) {
        v7 = v2;
    } else {
        if ((uint8_t)sub_141915580(v1) != 0) {
            return 0;
        }
        v7 = v1->f0x9c_32;
    }
L_b15:
    v9 = (struct s_1419a7420_36 *)sub_144dd1230(v7);
    if (v9 == NULL) {
        return 0;
    }
    if ((v9->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v9->f0x44_f32 > 0.4f) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    return 0;
}
