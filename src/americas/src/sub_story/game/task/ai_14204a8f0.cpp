#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc05e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146355ea0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a8f0_32 *v1;
    struct s_14204a8f0_33 *v2;
    uint32_t v3, v10;
    struct s_14204a8f0_34 *v4;
    struct s_14204a8f0_35 *v5;
    uint16_t v6;
    struct s_14204a8f0_38 *v7;
    struct s_14204a8f0_39 *v8;
    uint64_t v9;
    struct s_14204a8f0_36 *v11;
    struct s_14204a8f0_37 *v12;

    v1 = (struct s_14204a8f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204a8f0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14204a8f0_34 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x18_8 != 0) {
        v5 = NULL;
    } else {
        v6 = v4->f0x10_32;
        v5 = (struct s_14204a8f0_35 *)v4->f0x8e8_64;
        if (((v5 == NULL) | !((v6 >> 11) & 1)) != 1) goto L_b11;
        if (((uint8_t)v6 & 0x20) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_14204a8f0_35 *)v4->f0x898_64;
        }
    }
    if (v5 == NULL && this->f0x19_8 == 0) {
        v7 = (struct s_14204a8f0_38 *)sub_144da10f0(v3);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_14204a8f0_39 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 157);
        if (v8 == NULL) {
            return 0;
        }
        v5 = (struct s_14204a8f0_35 *)sub_1450fb340(v8->f0x140_32);
    }
    if (v5 == NULL) {
        return 0;
    }
L_b11:
    v9 = sub_144fc05e0(v2, v1);
    v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 != 0) {
        return v10;
    }
    v11 = (struct s_14204a8f0_36 *)sub_144fc0920(v5->f0x9c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_1403d1eb0(v11->f0x14_32, ((void *)(v11->f0x18_64)), v1) != 0) {
            return v10;
        }
    }
    v12 = (struct s_14204a8f0_37 *)sub_144dd7540(v1->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    if ((uint64_t)v5 == v12->f0x8e8_64 || (uint64_t)v5 == v12->f0x8f8_64 || (uint64_t)v5 == v12->f0x898_64) {
        return v10;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v5 == v12->f0x8a8_64);
}
