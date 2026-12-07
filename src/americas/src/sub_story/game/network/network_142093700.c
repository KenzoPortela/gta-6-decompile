#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142093700.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a800.h"

int32_t sub_142093700(struct s_142093700_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142093700_32 *v3;
    float v4, v6;
    uint128_t v5;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_14528a800(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14031e9d0(a2);
        v3 = (struct s_142093700_32 *)sub_144ec0c60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), (uint32_t)v2);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            local_2c = 0;
            local_30 = 0;
            VCALL(v3, 5)(v3, 0, &local_2c, &local_30);
            if (v3->f0x8_8 == 1) {
                v4 = as_f32(local_30);
                v5 = VCALL(v3, 2)(v3, 0);
                v6 = as_f32((uint32_t)v5) - v4;
                v1 = 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6);
            } else {
                v1 = 0;
            }
        }
    }
    return v1;
}
