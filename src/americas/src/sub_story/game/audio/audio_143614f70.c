#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143614f70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_146478ec0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_143614f70_32 *v1;
    struct s_1407b74a0_0 *v2;

    v1 = (struct s_143614f70_32 *)sub_144e6ea20(a2, 0);
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_1407b74a0_0 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1407b74a0(v2);
        }
    }
    return 0;
}
