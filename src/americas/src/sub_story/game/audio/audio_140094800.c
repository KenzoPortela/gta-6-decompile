#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094800.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

int32_t sub_140094800(struct s_140094800_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4;
    uint128_t v3;
    uint64_t local_10;

    local_10 = a2;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            v2 = v1;
        } else {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_10,   &v3);
            a1->f0x0_32 = as_u32(f32_min_x86(as_f32(a1->f0x0_32), as_f32((uint32_t)v3)));
        }
    } else {
        v4 = sub_144f260b0(&local_10);
        v5 = a1->f0x0_32;
        v6 = v5 < (uint32_t)v4 ? v5 : (uint32_t)v4;
        a1->f0x0_32 = v6;
        v2 = v6;
    }
    return v2;
}
