#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca0ce0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

uint64_t class_1461b0070::vf8()
{
    struct class_1461b0070 *self = this;
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_f0[16];
    uint8_t local_e0[196];

    VCALL(&self->f0xf0_64, 3)(((char *)((void *)self)) + 240, local_f0);
    if ((void *)local_f0 != &self->f0x18_64) {
        v1 = *(uint32_u *)&local_e0[192];
        v2 = ((char *)((void *)self)) + 40;
        self->f0xe8_32 = v1;
        if (v1 != 0) {
            memcpy(v2, local_e0, (int64_t)v1 << 2);
            v3 = (int32_t)self->f0xe8_32;
        } else {
            v3 = 0;
        }
        self->f0x18_64 = (uint64_t)v2;
        self->f0x20_64 = v3;
    }
    self->f0x10_32 = self->f0xf8_32;
    self->f0xf8_32 = 1;
    v4 = (VCALL(&self->f0xf0_64, 4)(((char *)((void *)self)) + 240)   & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(self->f0x10_32 != 1), 0)) {
        v4 = VCALL(&self->f0x8_64, 2)(((char *)((void *)self)) + 8);
    }
    return v4;
}
