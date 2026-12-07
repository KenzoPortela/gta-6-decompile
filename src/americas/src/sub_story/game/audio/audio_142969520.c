#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142969520.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"

float sub_142969520(uint64_t a1, uint128_t a2)
{
    struct s_140dcb050_0 *v1;
    float v2, v4;
    struct s_142969520_32 *v3;

    v1 = (struct s_140dcb050_0 *)sub_144eeb640(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = (struct s_142969520_32 *)sub_140dcb050(v1);
        if (v3 == NULL) {
            v2 = 0.0f;
        } else {
            v4 = (float)(int32_t)v3->f0x1414_32 * 0.1f;
            v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
        }
    }
    return as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))) + v2;
}
