#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143795bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"

int32_t class_14650cc70__vf5(uint64_t a1, struct s_143795bf0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_143795bf0_32 *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_143795bf0_32 *)sub_140a22e50(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 != NULL) {
        local_58 = *(uint128_t *)(sub_140a22d30(v2, v1) + 112);
        sub_144dc3790(&local_58, local_38);
        if ((uint8_t)sub_145414f10(v3->f0x9c_32, local_38, 0) != 0) {
            local_68 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_68, local_48);
            v5 = sub_145414f10(v3->f0x9c_32, local_48, 0);
            v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + 1);
        }
    }
    return v4;
}
