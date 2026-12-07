#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413b63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"

uint128_t sub_1413b63b0(struct s_1413b63b0_0 *a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = a1->f0x878_f32;
    if (v1 >= 0.0f) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = a1->f0x428_f32;
        if (__builtin_expect(!!(!(v3 >= 0.0f)), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1411607c0)(a1->f0x10_64, a1->f0x238_64);
        }
        v2 = (uint128_t)as_u32(v3);
    }
    return v2;
}
