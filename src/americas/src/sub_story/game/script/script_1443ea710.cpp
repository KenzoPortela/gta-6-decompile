#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443ea710.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_1443ea680.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

int8_t class_14661f090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ea710_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v8;
    struct s_1443ea710_33 *v6;
    struct s_1443ea710_34 *v7;

    v1 = (struct s_1443ea710_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v2 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0xf95c0205) != 0) {
            return 0;
        }
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_1443ea710_33 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        if (v6->f0x1d14_8 != 1) {
            return 0;
        }
        v7 = (struct s_1443ea710_34 *)v6->f0x1640_64;
        if (v7 != NULL && v7->f0x52_8 != 0) {
            return 0;
        }
    }
    v8 = sub_144f874e0(v5);
    return (uint8_t)v8 ^ 1;
}
