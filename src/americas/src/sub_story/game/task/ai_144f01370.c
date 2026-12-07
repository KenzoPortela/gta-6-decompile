#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

void *sub_144f01370(struct s_14004dc20_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_144f01370_32 *v1;
    struct s_144f01450_0 *v2;
    struct s_140088980_0 *v3;
    struct s_140088980_1 *v4;

    v1 = (struct s_144f01370_32 *)sub_144e6ea00(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140088980_0 *)sub_144f01450(v2);
        if (v3 != NULL) {
            v4 = (struct s_140088980_1 *)sub_144e6ea20(a1, a3);
            if (v4 == NULL) {
                return (void *)v3;
            }
            v3 = (uint8_t)sub_140088980(v3, v4) == 0 ? NULL : v3;
            return (void *)v3;
        }
    }
    return NULL;
}
