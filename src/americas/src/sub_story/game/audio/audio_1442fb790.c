#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442fb790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14411b450.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

void class_1465d4fe0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442fb790_32 *v1;
    struct s_1442fb790_33 *v2;
    struct s_1442fb790_34 *v3;
    uint32_t v4;
    struct s_1442fb790_35 *v5;
    int8_t v6;
    uint64_t v7;
    struct s_140264ac0_0 *v8;
    uint8_t local_21;

    v1 = (struct s_1442fb790_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fb790_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442fb790_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    if ((uint8_t)sub_140bd27a0(v1, v3, 0xe03bba9) == 0) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1442fb790_35 *)sub_1400f7490(v4);
    v6 = v5->f0x40_8;
    v7 = sub_1450e1ce0(v4, v1, 1, 1, 0);
    if ((uint8_t)sub_14385e430(v1) == 0) {
        if (v6 != 0 && (uint32_t)v7 == (uint32_t)v6) {
            sub_14411b450(v5, 0, 1); return;
        }
    } else {
        if ((uint32_t)v7 != (uint32_t)v6) {
            sub_14411b450(v5, (uint8_t)v7, 1);
        }
        v8 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(v1->f0x9c_32));
        local_21 = 1;
        sub_140264ac0(v8, 0x351e339e8, &local_21, 10);
    }
    return;
}
