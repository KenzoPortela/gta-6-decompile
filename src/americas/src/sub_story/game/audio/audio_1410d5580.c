#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d5580.h"

uint64_t sub_1410d5580(void *a1, struct s_1410d5580_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1410d5590)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_1410d5590(struct s_1410d5590_0 *a1, uint8_t a2)
{
    a1->f0x12f_8 = a2;
    return;
}
