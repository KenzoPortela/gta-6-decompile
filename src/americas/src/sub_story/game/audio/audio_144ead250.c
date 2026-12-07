#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/audio/audio_140091630.h"

void sub_144ead250(struct s_144ead250_0 *a1, uint128_t a2)
{
    if (0.0 > as_f64((uint64_t)a2)) {
        a2 = 0;
    }
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    return;
}
