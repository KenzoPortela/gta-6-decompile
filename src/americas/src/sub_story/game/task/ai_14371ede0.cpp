#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371ede0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_142df0640.h"
#include "americas/src/sub_story/game/animation/animation_14371ed70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f5330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ede0_32 *v1;
    struct s_14371ede0_33 *v2;
    uint64_t v3;
    int32_t v4;

    v1 = (struct s_14371ede0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14371ede0_33 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_142df0640(((void *)(v2->f0x40_64)), v2->f0x48_16);
            v4 = this->f0x18_32;
            return ((int32_t)v3 >= (int32_t)this->f0x14_32) & (((int32_t)v3 <= v4) | (v4 < 0));
        }
    }
    return 0;
}
