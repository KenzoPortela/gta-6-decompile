#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"

int32_t sub_140126df0(struct s_140126df0_0 *a1)
{
    return sub_140126e00(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x101_8);
}

int32_t sub_140126e00(uint64_t a1)
{
    return ((a1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7)) + 2;
}
