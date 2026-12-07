#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463575e0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_14373c120_33 *v2;
    struct s_14373c120_34 *v3;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14373c120_33 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_14373c120_34 *)v2->f0x1098_64;
        if (v3 != NULL) {
            if (v3->f0x443_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
