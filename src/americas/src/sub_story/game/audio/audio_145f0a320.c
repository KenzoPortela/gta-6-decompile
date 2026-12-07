#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0a320.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_144e58a90.h"

int8_t class_1465ea210__vf15(struct class_1465ea210 *self, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(self->f0x28_32 != a2), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)self->vt->vf12;
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465ea210__vf12), 0)) {
            v3 = ((fn_t)v2)(self, class_1465ea210__vf12);
        } else {
            v3 = ((int32_t (*)(FD_ANYARGS))class_1465ea210__vf12)(self, 144);
        }
        v1 = (uint32_t)v3 == a3;
    }
    return v1;
}
