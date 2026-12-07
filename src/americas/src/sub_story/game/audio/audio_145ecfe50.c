#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

uint64_t class_1463a0030__vf23(struct class_1463a0030 *self, uint32_t a2)
{
    if (self->f0x28_16 <= a2) {
        return 0;
    }
    return *(uint64_u *)(self->f0x20_64 + ((uint64_t)a2 << 3));
}
