#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5c440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/peds/peds_14053eac0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/text/text_140b5c580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_140b5c440(struct s_140b5c440_0 *a1, struct s_140b5c440_1 *a2)
{
    uint32_t v1;
    struct s_140b5c440_32 *v2;
    struct s_145454950_0 *v3;
    uint64_t v4, v8, v10, v11;
    struct s_140066b50_0 *v5;
    struct s_140b5c440_33 *v6;
    struct s_140b5c440_34 *v7;
    uint8_t v9, v12;
    uint8_t local_58[24];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140b5c440_32 *)sub_1450bd950(v1);
    v3 = (struct s_145454950_0 *)sub_144f20050(v1);
    v4 = sub_144e6ea40(v1);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
    }
    if (v2 == NULL) {
        return;
    }
    v6 = (struct s_140b5c440_33 *)v2->f0x2148_64;
    if (v6 != NULL) {
        v7 = (struct s_140b5c440_34 *)sub_14077b010(v6->f0x15348_64, v6->f0x15350_16, 0xe3a5dbb7);
    } else {
        v7 = NULL;
    }
    if (a2 != NULL && v3 != NULL && v5 != NULL) {
        v8 = sub_140066b50(v5, 0x85f13c30);
        v9 = (uint8_t)sub_145384c10(a1, 0, 0) | (uint8_t)v8;
        v10 = sub_140b5c580(a1);
        sub_145454950(v3, local_58);
        v11 = *(uint64_u *)&local_58[16] - *(uint64_u *)&local_58[8];
        if (v7 != NULL) {
            v12 = v7->f0x24_32 != 0;
        } else {
            v12 = 0;
        }
        a2->f0x498_8 = (((uint8_t)v10 & (v9 | v12 | ((int32_t)(uint32_t)(v11 >> 2) > 0))) | ((int8_t)v2->f0x2154_8 < 0)) & 1;
    }
    return;
}
