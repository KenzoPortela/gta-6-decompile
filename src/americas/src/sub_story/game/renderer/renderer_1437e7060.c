#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7060.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_1437e7060(struct s_1437e7060_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        sub_140093420(sub_144fc99c0(0, 5), v1);
        a1->f0x0_64 = 0;
    }
    return;
}
