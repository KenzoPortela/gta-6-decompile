#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b61a0.h"
#include "americas/src/sub_story/game/audio/audio_144cb49a0.h"

uint64_t sub_1458b61a0(void *a1, struct s_1458b61a0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1458b61b0)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_1458b61b0(struct s_1458b61b0_0 *a1, uint8_t a2)
{
    a1->f0xba8_8 = a2;
    return;
}
