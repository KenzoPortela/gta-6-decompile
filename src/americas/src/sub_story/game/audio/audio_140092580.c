#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140092580.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_1400925e0.h"

void class_1465f4fc0__vf2(struct class_1465f4fc0 *self)
{
    int32_t v1, v2;

    v1 = self->f0x1f68_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        sub_1400925e0((uint32_t)v1);
    }
    self->f0x1f68_32 = 0xffffffff;
    self->f0x1f9c_32 = 0;
    v2 = self->f0x1fb0_32;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        sub_1400925e0((uint32_t)v2);
    }
    self->f0x1fb0_32 = 0xffffffff;
    self->f0x1fe4_32 = 0;
    return;
}
