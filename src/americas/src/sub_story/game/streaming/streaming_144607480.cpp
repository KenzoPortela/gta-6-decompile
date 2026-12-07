#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144607480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70960.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/audio/audio_144607420.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146644f60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144607480_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144607480_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_140c70960(v1->f0x9c_32)));
        if (v2 != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, &local_28);
            v3 = local_28;
            v4 = *(uint128_t *)(v2 + 80);
            local_58 = *(uint128_t *)(v2 + 128);
            local_48 = v4;
            local_68 = v3;
            v5 = sub_142bf45b0(&local_48, &local_58, &local_68);
            return this->f0x14_f32 > as_f32((uint32_t)v5);
        }
    }
    return 0;
}
