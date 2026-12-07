#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437419c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465ef080::vf4(struct s_14002fbc0_0 *a2)
{
    uint64_t v1, v6;
    struct s_1437419c0_32 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1451f5350(a2->f0xc0_64)));
    if (v1 != 0) {
        v2 = (struct s_1437419c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v2 != NULL) {
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = atan2f(v2->f0x44_32, v2->f0x54_32);
            v4 = this->f0x10_64;
            v5 = local_38;
            local_68 = *(uint128_t *)(v1 + 32);
            local_58 = v4;
            local_78 = v5;
            v6 = sub_14373f690(&local_58, &local_68, &local_78, v3);
            return v6;
        }
    }
    return 0;
}
