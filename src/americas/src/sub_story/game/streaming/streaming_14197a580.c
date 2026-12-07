#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"

uint64_t sub_14197a580(struct s_14197a580_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_14197a580_32 *v2;
    struct s_14197a580_33 *v3;
    uint64_t v5, v10, v11;
    struct s_140066b50_0 *v7;
    struct s_14197a580_34 *v8;
    int32_t v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14197a580_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return 1;
        }
    }
    v3 = (struct s_14197a580_33 *)sub_144eda700(v1);
    if (v3 != NULL) {
        v4 = v3->f0x10c90_32;
        if ((uint8_t)sub_141339580(v4, 1) != 0) {
            return 2;
        }
        if ((uint8_t)sub_1413395b0(v4, 1) != 0) {
            return 3;
        }
    }
    v5 = sub_144e6ea40(v1);
    if (v5 == 0) {
        v6 = v1;
    } else {
        v7 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
        if ((uint8_t)sub_140066b50(v7, 0x19d64412a) != 0) {
            return 2;
        }
        if ((uint8_t)sub_140066b50(v7, 0x1919707e1) != 0) {
            return 3;
        }
        v6 = a1->f0x9c_32;
    }
    v8 = (struct s_14197a580_34 *)sub_144da10f0(v6);
    if (v8 != NULL && (v8->f0x3c6_8 & 1) != 0) {
        v9 = v8->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v8 + (v10 << 2) + 850) << 16 == 0x1300000) {
                    return 4;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = (uint64_t)(uint8_t)sub_145204f00(a1, 0, 0, 0, 0, 0) * 5;
    return v11;
}
