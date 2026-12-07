#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d5540.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"

uint64_t sub_1410d5540(void *a1, struct s_1410d5540_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1410d5550)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_1410d5550(struct s_1410d5550_0 *a1, uint8_t a2)
{
    a1->f0x12c_8 = a2;
    return;
}
