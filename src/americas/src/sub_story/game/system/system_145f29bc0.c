#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f29bc0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f220.h"

uint64_t class_14667d9c0__vf9(struct class_14667d9c0 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf2;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1406b05c0), 0)) {
        return ((fn_t)v1)(self, sub_1406b05c0);
    }
    return v1;
}
