#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65cb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"

void sub_141a65cb0(struct s_141a65cb0_0 *a1, void *a2, struct s_141561780_1 *a3)
{
    sub_141561780((void *)a1 + 16, a3);
    a1->f0xc0_64 = (uint64_t)a2;
    a1->f0x11a_8 = a1->f0x11a_8 & 0xf7;
    return;
}
