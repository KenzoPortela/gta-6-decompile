#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143722360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/audio/audio_1437222f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f4370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722360_32 *v1;
    struct s_143722360_33 *v2;

    v1 = (struct s_143722360_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143722360_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x210_32 != 0;
        }
    }
    return 0;
}
