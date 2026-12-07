#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf080.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/text/text_145af8c90.h"

float sub_143eaf080(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2;
    float v3;
    uint32_t v4;
    uint32_t local_c;

    v1 = sub_141cd5210(a1);
    local_c = 0x41cc0000;
    if ((uint32_t)v1 != -1) {
        sub_144344230(1136, (uint32_t)v1, (uint32_t)v1, 0.0, &local_c, &local_c);
    }
    if (a2 != 0) {
        v2 = sub_145af8e80();
        v3 = as_f32(local_c);
        if ((uint8_t)v2 != 0) {
            v4 = as_u32(v3);
        } else {
            v4 = as_u32(f32_fma(1.8f, v3, 32.0f));
        }
    } else {
        v4 = local_c;
    }
    return as_f32(v4);
}
