#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420458e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fa670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420458e0_32 *v1;
    struct s_1420458e0_33 *v2;
    uint32_t v3;
    struct s_1420458e0_34 *v4;
    uint64_t v5;
    struct s_1420458e0_35 *v6;

    v1 = (struct s_1420458e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420458e0_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1420458e0_34 *)sub_144eb3780(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_140217690(v3, v1);
    if ((uint8_t)sub_14092e5c0(v4->f0x8_64, (uint32_t)v5) != 0) {
        v6 = (struct s_1420458e0_35 *)sub_14096f9f0(v2, (uint32_t)v5);
        if (v6 != NULL) {
            if ((*(uint8_t *)(v6->f0x8_64 + 24) & 1) == 0) {
                if ((v6->f0x58_32 & 0x40000) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
