#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459cabf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_1459cabf0(struct s_1459cabf0_0 *a1, struct s_1459caca0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint32_t v2;
    struct s_1459cabf0_32 *v3;
    struct s_1417969a0_0 *v4;
    struct s_144f01450_0 *v5;

    v1 = as_f32(a5);
    if ((uint8_t)sub_1459caca0(a1, a2, a3) != 0) {
        v2 = 0;
    } else {
        if (a4 == 173) {
            v3 = (struct s_1459cabf0_32 *)sub_144da10f0(a1->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_1417969a0_0 *)sub_144f3ea40(v3->f0x650_64, 100);
                if (v4 == NULL) {
                    return 4;
                }
                if ((uint8_t)sub_1417969a0(v4) == 0) {
                    return 4;
                }
            }
        }
        if (!(15.0f > v1)) {
            v5 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
            if (v5 != NULL) {
                if (sub_14060bdf0(v5, 0) == a3) {
                    return 2;
                }
            }
            v2 = 1;
        } else {
            v2 = 2;
        }
    }
    return v2;
}

int32_t sub_1459caca0(struct s_1459caca0_0 *a1, struct s_1459caca0_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v3, v8;
    void *v2, *v7;
    uint32_t v4;
    struct s_1459caca0_32 *v5;
    int32_t v6;
    uint8_t local_38[16];

    v1 = sub_144da10f0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 288);
        v3 = sub_144e92640(v2, 114);
        v4 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint32_t)v3 != -1) {
            return v4;
        }
        if ((uint32_t)sub_144e92640(v2, 398) != -1) {
            return v4;
        }
    }
    if (a3 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        if (a1->f0x30_8 != 3) {
            return 0;
        }
    } else if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0 || a1->f0x30_8 != 3) {
        return 0;
    }
    sub_144f92f10(local_38, a1);
    v5 = (struct s_1459caca0_32 *)sub_145042180(local_38);
    if (v5 == NULL) {
        sub_1450422a0(local_38);
        return 0;
    }
    v6 = v5->f0xc_32;
    if (v6 < 0) {
        sub_1450422a0(local_38);
        return 0;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = (uint32_t)v6;
    for (;;) {
        if (sub_144f92f40((uint32_t)v6, v7, (uint32_t)v8) == a3) break;
        if ((int32_t)v8 <= 0) {
            sub_1450422a0(local_38);
            return 0;
        }
        v8 = (uint32_t)(v8 - 1);
    }
    sub_1450422a0(local_38);
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}
