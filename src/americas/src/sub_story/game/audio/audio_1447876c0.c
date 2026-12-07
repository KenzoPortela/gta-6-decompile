#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1447876c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_1447876c0(struct s_1447876c0_0 *a1, struct s_1447876c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a2->f0x54_32;
    v2 = v1 == 2 ? (uint32_t)0xb3388fbe : 0x1d632ba1;
    ((void (*)(FD_ANYARGS))sub_1451a3940)(a1->f0x10_64, a3, v1 != 1 ? v2 : 0x74d4f959, v2); return;
}
