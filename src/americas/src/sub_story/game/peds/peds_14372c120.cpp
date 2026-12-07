#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14372c120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14372c0b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int8_t class_1464f0d50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372c120_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_14372c120_33 *v4;

    v1 = (struct s_14372c120_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) != 0) {
        v3 = sub_144eb3780(v2);
        if (v3 != 0) {
            v4 = (struct s_14372c120_33 *)sub_144eb37f0(((void *)(v3 + 64)));
            if (v4 != NULL) {
                v5 = sub_144e52850(v4->f0x9c_32);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
