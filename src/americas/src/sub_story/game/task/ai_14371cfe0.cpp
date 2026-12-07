#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/task/ai_14371cf70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_1464f5d50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371cfe0_32 *v1;
    uint32_t v2;
    struct s_14371cfe0_33 *v3;
    uint64_t v4, v5;
    int64_t v6;

    v1 = (struct s_14371cfe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14371cfe0_33 *)sub_14149de60(v2);
    if (v3 != NULL) {
        v4 = sub_144f3aef0(v2);
        if (v4 != 0) {
            v5 = sub_14068e100(((void *)(v4 + 1232)), 101);
            if ((uint32_t)v5 != 0) {
                v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 101);
                return (float)v6 * 0.001f > v3->f0x3c_f32;
            }
        }
    }
    return 0;
}
