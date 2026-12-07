#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_140876e50(struct s_140876e50_0 *a1, struct s_140876e50_1 *a2)
{
    uint128_t v1, v6;
    uint64_t v2;
    uint32_t v3;
    struct s_140876e50_32 *v4;
    struct s_140876e50_33 *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a2->f0x18_8 & 1) == 0) {
        return 0;
    }
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = local_38;
    local_58 = v1;
    v2 = sub_1405bd320(a2, &local_58);
    v3 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_140876e50_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_140876e50_33 *)v4->f0x928_64;
        if (v5 != NULL) {
            v6 = v5->f0x28_32;
            local_58 = v_shuffle32x4(v1, v_fsub32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), 0, 1, 6, 3);
            if ((uint8_t)sub_1405bd320(a2, &local_58) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
