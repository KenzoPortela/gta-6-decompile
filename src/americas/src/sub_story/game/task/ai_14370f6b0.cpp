#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370f6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/audio/audio_142dcc780.h"
#include "americas/src/sub_story/game/task/ai_14370f640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"

int8_t class_1464fd370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370f6b0_32 *v1;
    struct s_141112250_2 *v2;
    uint32_t v3;
    uint64_t v4, v10, v11;
    struct s_144f01450_0 *v5;
    struct s_14370f6b0_33 *v6;
    struct s_14370f6b0_34 *v7;
    struct s_14370f6b0_35 *v8;
    struct s_141112250_1 *v9;
    uint8_t v12;
    uint8_t local_22[2];

    v1 = (struct s_14370f6b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_141112250_2 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if (this->f0x1c_8 != 1) {
        v4 = v3;
    } else {
        v5 = (struct s_144f01450_0 *)sub_144f013e0(v3);
        if (v5 == NULL) {
            return 0;
        }
        sub_140133280(local_22, 1, 1);
        v6 = (struct s_14370f6b0_33 *)sub_144f01450(v5);
        if (v6 == NULL) {
            sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
            return 0;
        }
        v7 = (struct s_14370f6b0_34 *)sub_144f3af40(v6->f0x0_32, ((void *)(v6->f0x1018_64)), 1);
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        if (v7 == NULL) {
            return 0;
        }
        v4 = v7->f0x9c_32;
    }
    v8 = (struct s_14370f6b0_35 *)sub_144ef6380(v4);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141112250_1 *)v8->f0x40_64;
    if (this->f0x18_32 != 0) {
        v10 = sub_142dcc780(v9, ((char *)((void *)this)) + 24, v2);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    v11 = sub_141112250(v8->f0x8_64, v9, v2, 0);
    v12 = 1;
    if ((uint8_t)v11 != 0) {
        return v12;
    }
    return 0;
}
