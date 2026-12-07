#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28d90.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"

int8_t class_146208150__vf14(struct class_146208150 *self, uint8_t a2)
{
    uint8_t v1;

    v1 = (self->f0x84_8 & 0xf7) | ((a2 << 3) & 8);
    self->f0x84_8 = v1;
    return v1;
}
