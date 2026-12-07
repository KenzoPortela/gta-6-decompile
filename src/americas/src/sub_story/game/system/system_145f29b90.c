#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f29b90.h"
#include "americas/src/sub_story/game/audio/audio_140e0f220.h"

void class_14667d9c0__vf5(struct class_14667d9c0 *self, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = self->f0x5c_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memset(self->f0x60_64, 0, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3)); return;
        }
    }
    return;
}
