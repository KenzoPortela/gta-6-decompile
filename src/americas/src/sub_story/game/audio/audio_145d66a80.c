#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d66a80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_145d66a80(uint32_t a1, uint128_t a2)
{
    void *v1;

    if (as_f32((uint32_t)a2) >= 0.0f) {
        v1 = (void *)sub_144e6ea40(a1);
        if (v1 != NULL) {
            sub_140917780(v1, 0xca3b0a87, a2, f32_to_i64_trunc(as_f32((uint32_t)a2) * 1000.0f)); return;
        }
    }
    return;
}
