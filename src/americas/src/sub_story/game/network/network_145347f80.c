#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"

int8_t sub_145347f80(struct s_145347f80_0 *a1, uint8_t a2)
{
    struct s_145347f80_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_145347f80_32 *)sub_145238d70(a1->f0x9c_32);
    if (v1 != NULL && ((v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff && (v1->f0x74_8 & 4) != 0) || (v1->f0x73_8 & 0x20) != 0)) {
        return 1;
    }
    if (a2 == 0) {
        v1 = (struct s_145347f80_32 *)sub_145348020(a1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 1;
        }
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a1->f0xa0_32;
        v1 = (struct s_145347f80_32 *)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 1;
        }
    }
    v3 = sub_144ef6280(a1->f0x9c_32);
    if (v3 != 0) {
        v4 = 1;
        if ((*(uint8_t *)(v3 + 90) & 0x40) != 0 || (*(uint8_t *)(v3 + 230) & 0x40) != 0) {
            return v4;
        }
    }
    return 0;
}

int32_t sub_145348020(struct s_145348020_0 *a1)
{
    uint32_t v1;
    struct s_145348020_32 *v2;
    struct s_145348020_35 *v3;
    uint64_t v4;
    struct s_140394a80_0 *v5;
    struct s_145348020_36 *v6;
    uint8_t v7;
    struct s_145348020_37 *v8;
    struct s_145348020_33 *v9;
    struct s_145348020_34 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145348020_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = (struct s_145348020_35 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 1) {
            v4 = 0;
        } else {
            v3 = (struct s_145348020_35 *)sub_1451db530(v1);
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
            if (v3 == NULL) goto L_b1;
        }
        v5 = (struct s_140394a80_0 *)sub_144eb3780(v3->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_145348020_36 *)sub_140394a60(v5, a1);
            if (v6 != NULL && (v6->f0x30_8 & 0x20) != 0) {
                return 0;
            }
        }
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)sub_145478b00(a1->f0x9c_32) == 0) goto L_b1;
        }
        v7 = v3->f0xfa_8;
        if (v7 <= 14) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if (((uint32_t)0x7062 >> ((uint32_t)v7 & 0x1f)) & 1) {
                return v4;
            }
            if (v7 == 0) {
                v8 = (struct s_145348020_37 *)v3->f0x20_64;
                if ((v8->f0x40b_8 & 4) == 0) {
                    if ((uint8_t)sub_144e68450(v8) == 0) {
                        return v4;
                    }
                    if ((uint32_t)sub_144ebf770(v3->f0x9c_32, 0) == 0) {
                        return v4;
                    }
                }
            }
        }
    } else {
        v4 = v1;
    }
L_b1:
    v9 = (struct s_145348020_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if ((int8_t)v9->f0x686_8 < 0) {
        return v4;
    }
    v10 = (struct s_145348020_34 *)sub_1450021f0(v9->f0x234_32, v9->f0xb30_32);
    if (v10 != NULL && v10->f0x30_8 == 2) {
        return v4;
    }
    return 0;
}
