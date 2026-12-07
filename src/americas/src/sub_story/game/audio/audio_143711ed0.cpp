#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143711ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e48e80.h"
#include "americas/src/sub_story/game/audio/audio_143711e40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fbc90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143711ed0_32 *v1;
    struct s_143711ed0_33 *v2;
    struct s_143711ed0_34 *v3;
    uint64_t v4, v6;
    uint8_t v5, v8, v9;
    struct s_143711ed0_35 *v7;
    uint128_t local_28;

    v1 = (struct s_143711ed0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143711ed0_33 *)sub_144eb3640(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (!(v2->f0x3e14_f32 > 0.0f)) {
        return 0;
    }
    v3 = (struct s_143711ed0_34 *)sub_144dc3fb0(v2->f0x3e08_32);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x17_8 != 1) {
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v4 = sub_142e48e80(v1, &local_28);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
    }
    if (this->f0x14_8 != 0) {
        v5 = v3->f0x30_8;
        if (v5 != 2) {
            if (v5 != 3) {
                return 0;
            }
            v6 = sub_144e52850(v3->f0x9c_32);
            if ((uint8_t)v6 == 0) {
                return 0;
            }
        } else {
            v7 = (struct s_143711ed0_35 *)sub_144eb3750(v3->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144e52850(v7->f0x9c_32) == 0) {
                return 0;
            }
            if ((this->f0x15_8 & 1) != 0) {
                return 0;
            }
            v6 = 0;
        }
        return (this->f0x16_8 ^ 1) | (v5 == 2);
    }
    if (this->f0x15_8 == 0) {
        v8 = this->f0x16_8;
        if (v8 == 0) {
            return 1;
        }
        v9 = v8;
    } else {
        if (v3->f0x30_8 != 3) {
            return 0;
        }
        v9 = this->f0x16_8;
    }
    if ((v9 & 1) == 0 || v3->f0x30_8 == 2) {
        return 1;
    }
    return 0;
}
