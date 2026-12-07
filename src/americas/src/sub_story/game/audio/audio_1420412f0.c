#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420412f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

float class_1464a4f80__vf96(uint64_t a1, struct s_1420412f0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_c[4];

    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = 0x40600000;
    } else {
        ((void (*)(FD_ANYARGS))sub_141124880)(sub_144e2d5a0(v1 + 5264, a2, local_c, 2, 0),   &v3);
        v2 = as_u32(as_f32((uint32_t)v3) + 3.5f);
    }
    return as_f32(v2);
}
