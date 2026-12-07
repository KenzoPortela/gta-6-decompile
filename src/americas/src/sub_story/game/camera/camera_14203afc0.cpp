#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203afc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465d21c0::vf4(struct s_1400095e0_32 *a2)
{
    struct class_1465d21c0 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)&self->f0x8_32 == a2) {
        return;
    }
    self->f0xc_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v3 = (uint64_t)v1 << 3;
    v2 = (void *)a2->f0x8_64;
    if (self->f0x8_32 < v1) {
        v4 = self->f0x10_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        self->f0x10_64 = 0;
        self->f0x8_32 = 0;
        v5 = sub_144d9c140(8, v3);
        self->f0x10_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        self->f0x8_32 = v1;
    }
    memcpy(((void *)(self->f0x10_64)), v2, v3);
    self->f0xc_32 = v1;
    return;
}
