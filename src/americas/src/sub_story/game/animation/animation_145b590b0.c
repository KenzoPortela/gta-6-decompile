#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b590b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/audio/audio_141ce9980.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint128_t sub_145b590b0(void)
{
    void *v1, *v3;
    uint128_t v2;
    float v4, v5;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1 + 408;
        if ((uint8_t)sub_141ce9980(v3) == 0) {
            v2 = 0;
        } else {
            v4 = 0.5f * *(float_u *)(sub_141ce9860(v3) + 856);
            v5 = v4 + 0.5f;
            v2 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v5), 0, 32) & insert128(0x3f000000, as_u32(0.5f - v4), 0, 32));
        }
    }
    return v2;
}
