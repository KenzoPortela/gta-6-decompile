#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094850.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

int8_t sub_140094850(struct s_140094850_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v6;
    float v2;
    uint64_t v3;
    uint128_t v4;
    bool v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            return 0;
        }
        v2 = as_f32(a1->f0x0_32);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v3,   &v4);
        v5 = !(v2 > as_f32((uint32_t)v4));
    } else {
        v6 = a1->f0x0_32;
        v3 = sub_144f260b0(a2);
        v5 = v6 <= (uint32_t)v3;
    }
    return !v5;
}
