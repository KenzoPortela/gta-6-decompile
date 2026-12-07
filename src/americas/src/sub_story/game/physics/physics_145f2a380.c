#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a380.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

void class_14667de20__vf5(struct class_14667de20 *self, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = self->f0x24_32;
        if (v1 != 0) {
            memset(self->f0x28_64, 0, (uint64_t)v1 << 5); return;
        }
    }
    return;
}
