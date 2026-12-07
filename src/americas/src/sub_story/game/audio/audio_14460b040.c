#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460b040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14664d530__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14460b040_32 *v1;
    struct s_14460b040_33 *v2;
    struct s_14460b040_34 *v3;
    struct s_14460b040_35 *v4;

    v1 = (struct s_14460b040_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14460b040_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14460b040_34 *)v2->f0x10c0_64;
        if (v3 != NULL) {
            v4 = (struct s_14460b040_35 *)v3->f0x10_64;
            if (v4 != NULL) {
                return sub_143622d40(v4->f0x18_64);
            }
        }
    }
    return 0;
}
