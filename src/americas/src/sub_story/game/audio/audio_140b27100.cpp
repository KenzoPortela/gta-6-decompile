#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b27100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t class_1464f7070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b27130_0 *v1;

    v1 = (struct s_140b27130_0 *)sub_144e587b0(a2, this->f0x10_32);
    return sub_140b27130(v1, this->f0x14_8);
}

int8_t sub_140b27130(struct s_140b27130_0 *a1, uint8_t a2)
{
    struct s_140072980_0 *v1;
    uint64_t v2;
    struct s_140b27130_32 *v3;
    struct s_140b27130_33 *v4;
    uint8_t v5;
    struct s_140b27130_34 *v6, *v7, *v8;

    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = sub_144ed5a70(a1, 9);
    if ((uint32_t)v2 == -1) {
        return 0 & 1;
    }
    v3 = (struct s_140b27130_32 *)sub_140072980(v1, (uint32_t)v2);
    v4 = (struct s_140b27130_33 *)sub_1400729e0(v1, (uint32_t)v2);
    if (a2 == 0) {
        if (v3 == NULL) {
            v5 = 1;
        } else {
            v6 = (struct s_140b27130_34 *)v3->f0x8_64;
            v5 = v6->f0x18_8;
        }
        if (v4 == NULL) {
            return v5 & 1;
        }
        if ((v5 & 1) == 0) {
            return v5 & 1;
        }
        v7 = (struct s_140b27130_34 *)v4->f0x8_64;
        return v7->f0x18_8 & 1 & 1;
    }
    if (v3 != NULL) {
        v8 = (struct s_140b27130_34 *)v3->f0x8_64;
        if ((v8->f0x18_8 & 1) != 0) {
            return 1 & 1;
        }
    }
    if (v4 != NULL) {
        v8 = (struct s_140b27130_34 *)v4->f0x8_64;
        if ((v8->f0x18_8 & 1) != 0) {
            return 1 & 1;
        }
    }
    return 0 & 1;
}
