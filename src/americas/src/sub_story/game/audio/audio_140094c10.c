#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094c10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

int8_t sub_140094c10(struct s_140094c10_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;
    float v5;
    uint128_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            v2 = 0;
        } else {
            v3 = a1->f0x0_32;
            v4 = sub_144f260b0(a2);
            v2 = v3 <= (uint32_t)v4;
        }
    } else {
        v5 = as_f32(a1->f0x0_32);
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v6);
        v2 = as_f32((uint32_t)v6) >= v5;
    }
    return v2;
}
