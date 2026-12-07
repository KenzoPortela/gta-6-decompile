#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cc7d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f6910.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"

struct s_1400f6910_1 *class_1465eab90__vf6(struct class_1465eab90 *self, struct s_1400f6910_1 *a2)
{
    void *v1;
    struct s_1420cc7d0_32 *v2;
    uint64_t v3;

    v1 = (void *)self->f0x8_64;
    v2 = (struct s_1420cc7d0_32 *)self->f0x20_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 96);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465e73a0__vf12), 0)) {
        if (v3 != (uint64_t)class_1465e7310__vf12) {
            ((fn_t)v3)(v2, a2, v1);
        } else {
            class_1465e7310__vf12((struct class_1465e7310 *)v2, a2, v1);
        }
    } else {
        class_1465e73a0__vf12((struct class_1465e73a0 *)v2, a2, v1);
    }
    return a2;
}
