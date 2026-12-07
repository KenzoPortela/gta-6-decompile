#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145767d00.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

uint128_t sub_145767d00(void)
{
    struct s_1407fdf90_0 *v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4;
    uint32_t local_c;

    v1 = (struct s_1407fdf90_0 *)sub_144ea4d00();
    local_c = 0;
    v2 = sub_1407fdf90(v1, &local_c);
    v3 = as_f32(local_c);
    if ((uint8_t)v2 == 0) {
        v4 = (uint128_t)as_u32(v3);
    } else {
        v5 = f32_fma(v3, 0.5f, 0.5f);
        v4 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    }
    return v4;
}
