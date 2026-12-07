#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_1463567a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373b400_32 *v1;
    uint64_t v2;
    struct s_14373b400_33 *v3;
    struct s_14373b400_34 *v4;

    v1 = (struct s_14373b400_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_14373b400_33 *)sub_14060bdf0(v2 + 16, 0);
        if (v3 != NULL) {
            v4 = (struct s_14373b400_34 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_144dc2170(v4->f0xf04_32);
            }
        }
    }
    return 0;
}
