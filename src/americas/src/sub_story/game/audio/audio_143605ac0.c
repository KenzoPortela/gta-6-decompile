#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"

void *class_14647a100__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_140323f60_1 *v1;
    struct s_140323f60_2 *v2;
    uint64_t v3;

    v1 = (struct s_140323f60_1 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = (struct s_140323f60_2 *)sub_1451e0c90(v1);
        if (v2 == NULL) {
            v3 = sub_1450e18b0(v1);
            v2 = (struct s_140323f60_2 *)sub_1451e0ce0(v1, (uint32_t)v3, 0);
            if (v2 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
        sub_140323f60(a2, v1, v2);
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
