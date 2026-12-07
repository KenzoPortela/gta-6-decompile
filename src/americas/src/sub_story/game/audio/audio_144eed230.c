#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eed230.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_144eed230(struct class_14659e730 *self)
{
    uint8_t v1;

    v1 = *(uint8_t *)(self->f0x8_64 + 29);
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_1465a1fe0 + ((uint64_t)v1 << 3));
}
