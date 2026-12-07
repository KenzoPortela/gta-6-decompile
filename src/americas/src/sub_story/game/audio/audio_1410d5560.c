#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d5560.h"

uint64_t sub_1410d5560(void *a1, struct s_1410d5560_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1410d5570)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_1410d5570(struct s_1410d5570_0 *a1, uint8_t a2)
{
    a1->f0x12e_8 = a2;
    return;
}
