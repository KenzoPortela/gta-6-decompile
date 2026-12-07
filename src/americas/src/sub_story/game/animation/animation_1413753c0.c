#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413753c0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"

void sub_1413753c0(struct class_1467149b0 *a1, uint8_t a2)
{
    a1->f0x112_8 = (a1->f0x112_8 & 0xdf) | (a2 << 5);
    return;
}
