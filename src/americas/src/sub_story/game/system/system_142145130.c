#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int32_t sub_142145130(struct s_142145130_0 *a1)
{
    uint32_t v1;
    struct s_142145130_32 *v2;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142145130_32 *)sub_144ef6110(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_1400f1800(v2->f0x128_32, &local_c);
            v1 = local_c;
        }
    }
    return v1;
}
