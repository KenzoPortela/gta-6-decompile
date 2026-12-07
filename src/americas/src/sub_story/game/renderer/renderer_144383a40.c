#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144383a40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *class_1465ea9e0__vf1(struct class_1465ea9e0 *self, void *a2, float a3)
{
    *(uint8_t *)a2 = 1;
    if (__builtin_expect(!!(0.0001f > a3), 0)) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    *(float_u *)(self->f0x8_64 + 128) = a3;
    return a2;
}
