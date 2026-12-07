#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143722680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/audio/audio_143722610.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f4250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722680_32 *v1;
    struct s_142dfee10_0 *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_143722680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142dfee10_0 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0x18_32;
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_38);
            v4 = sub_142dfee10(v2, this->f0x14_32, local_38, v3);
            return v4 != 0;
        }
    }
    return 0;
}
