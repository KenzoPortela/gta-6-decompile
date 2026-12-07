#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe50.h"

uint64_t class_1463a0030__vf22(struct class_1463a0030 *self, uint64_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf23__purecall;
    if (v1 != (uint64_t)class_1463a0030__vf23) {
        return ((fn_t)v1)(self, a2, class_1463a0030__vf23);
    }
    if (self->f0x28_16 <= (uint32_t)a2) {
        return 0;
    }
    return *(uint64_u *)(self->f0x20_64 + ((uint64_t)(uint32_t)a2 << 3));
}
