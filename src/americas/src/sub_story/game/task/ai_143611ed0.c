#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143611ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_143adee40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void class_146479140__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_143611ed0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143611ed0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_1450bd950(v1->f0x9c_32);
        if (v2 != 0) {
            sub_143adee40(v2 + 1840); return;
        }
    }
    return;
}
