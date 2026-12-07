#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"

void sub_14112e6c0(struct s_14112e6c0_0 *a1, float a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != 2) {
        if (v1 == 1) {
            a1->f0x0_32 = f32_to_i64_trunc(a2);
            return;
        }
        a1->f0x4_32 = 2;
    }
    a1->f0x0_32 = as_u32(a2);
    return;
}
