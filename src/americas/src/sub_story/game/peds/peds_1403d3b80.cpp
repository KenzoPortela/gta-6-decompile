#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

int8_t class_1463ce850::vf77()
{
    return ((struct class_146696ce0 *)((struct class_146696ce0 *)this))->vf77();
}

int8_t class_146696ce0::vf77()
{
    struct class_146696ce0 *self = this;
    self->f0x98_8 = 0;
    return atomic_xchg8((uint64_t)&self->f0x99_8, 0);
}
