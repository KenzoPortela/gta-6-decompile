#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c7f730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"

void sub_144c7f730(struct s_144c7f730_0 *a1, struct s_144c7f730_1 *a2)
{
    struct s_144c7f730_32 *v1;
    uint8_t local_4[4];

    if (a2->f0xc_32 == 5) {
        v1 = (struct s_144c7f730_32 *)a1->f0x10_64;
        sub_142ee67e0(local_4, a1->f0x0_64, a1->f0x8_32, v1->f0x8_64, v1->f0x10_16, 0xd14be095);
    }
    return;
}
