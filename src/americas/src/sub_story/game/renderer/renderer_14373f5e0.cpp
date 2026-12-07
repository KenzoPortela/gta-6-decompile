#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465ed9a0::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_14373f5e0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14373f5e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, &local_78);
        v3 = ((uint64_t)(sub_1451f5350(a2->f0xc0_64)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = atan2f(v1->f0x44_32, v1->f0x54_32);
            v5 = this->f0x10_64;
            v6 = local_78;
            local_58 = *(uint128_t *)(v3 + 16);
            local_48 = v5;
            local_68 = v6;
            v2 = (uint32_t)sub_14373f690(&local_48, &local_58, &local_68, v4);
        }
    }
    return v2;
}
