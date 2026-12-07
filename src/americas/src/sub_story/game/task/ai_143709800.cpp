#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_142043c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ffcb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143709800_32 *v1;
    struct s_143709800_33 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_143709800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143709800_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140019da0(v2->f0xcc00_32, &local_14);
            v3 = this->f0x14_32;
            return v3 == local_14;
        }
    }
    return 0;
}
