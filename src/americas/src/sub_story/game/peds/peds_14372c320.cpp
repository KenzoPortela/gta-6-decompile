#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14372c320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_14372c2b0.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

int8_t class_1464f0c30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372c320_32 *v1;
    uint32_t v2;
    struct s_14372c320_33 *v3;
    struct class_1463fbe50 *v4;
    struct s_14372c320_36 *v5;
    struct s_14372c320_37 *v6;
    struct class_146666870 *v7;
    struct s_14372c320_35 *v8;
    uint16_t v9, v10;
    void *v11;
    uint64_t v12, v13, v14;
    bool v15;
    uint8_t v16;

    v1 = (struct s_14372c320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14372c320_33 *)sub_144e23bb0(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x10) != 0) {
        if (this->f0x20_16 == 0) {
            return 1;
        }
    }
    v4 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 114);
    if (v4 == NULL) {
        v5 = (struct s_14372c320_36 *)sub_144f03110(v2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_14372c320_37 *)sub_14296bb30(v5->f0x8_64);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct class_146666870 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6->f0x9c_32) + 1616))), 169);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_14372c320_35 *)((struct class_146666870 *)(v7))->vf67(0);
    } else {
        v8 = (struct s_14372c320_35 *)((struct class_1463fbe50 *)(v4))->vf67(0);
    }
    if (v8 == NULL) {
        return 0;
    }
    v9 = this->f0x20_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = v8->f0x4c_16;
    v11 = (void *)this->f0x18_64;
    v12 = (uint64_t)v9 - 1;
    v13 = 0;
    for (;;) {
        v14 = sub_1404a56a0(*(uint32_u *)(((char *)(v11)) + (v13 << 2)));
        v15 = (uint16_t)v14 == v10;
        v16 = v15;
        if (v15) {
            return v16;
        }
        if (v12 != v13) {
            v13 = v13 + 1;
        } else {
            break;
        }
    }
    return v16;
}
