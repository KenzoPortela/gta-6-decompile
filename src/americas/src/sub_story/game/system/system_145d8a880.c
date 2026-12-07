#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d8a880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f49d0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145d8a880_32 *v1;
    struct s_141d6e4e0_0 *v2;

    v1 = (struct s_145d8a880_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_141d6e4e0_0 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_141d6e4e0(v2, 0xffffffff, 1);
        }
    }
    return 0;
}
