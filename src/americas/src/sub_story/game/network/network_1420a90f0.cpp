#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a90f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465046a0::vf3(struct s_1420a90f0_1 *a2)
{
    struct class_1465046a0 *self = this;
    uint32_t v1, v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;

    self->f0x8_32 = a2->f0x20_32;
    v1 = a2->f0x24_32;
    self->f0xc_32 = v1;
    if ((uint64_t)a2 + 40 == (uint64_t)&self->f0x10_32) {
        return v1;
    }
    self->f0x14_32 = 0;
    v2 = a2->f0x2c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a2->f0x30_64;
    v4 = (uint64_t)v2 << 2;
    if (self->f0x10_32 < v2) {
        v5 = self->f0x18_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        self->f0x18_64 = 0;
        self->f0x10_32 = 0;
        v6 = sub_144d9c140(4, v4);
        self->f0x18_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        self->f0x10_32 = v2;
    }
    v7 = (void *)memcpy(((void *)(self->f0x18_64)), v3, v4);
    self->f0x14_32 = v2;
    return (uint64_t)v7;
}
