#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ec090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1443ec020.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661e1f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ec090_32 *v1;
    struct s_1443ec090_33 *v2;
    struct s_1443ec090_34 *v3;
    void *v4;

    v1 = (struct s_1443ec090_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ec090_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ec090_34 *)v2->f0x10c0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if (v4 != NULL && *(uint8_t *)(((char *)(v4)) + 404) == 1) {
            return *(uint8_t *)(((char *)(v4)) + 405);
        }
    }
    return 0;
}
