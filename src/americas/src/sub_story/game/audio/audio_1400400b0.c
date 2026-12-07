#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_145099f80.h"

int8_t sub_1400400b0(struct s_145099f80_0 *a1, uint8_t a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    float v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = as_f32(a5);
    if ((uint8_t)sub_144e555a0() == 0) {
        v2 = 0;
    } else {
        v3 = ((v1 > 0.0f) & ((a3 == 0) & a4)) | ((a3 < 3) & (((uint32_t)a2 >> ((uint32_t)a3 & 0x1f)) & 1));
        v4 = sub_145099f80(a1);
        v2 = ((uint8_t)v4 & v3) ^ 1;
    }
    return v2;
}
