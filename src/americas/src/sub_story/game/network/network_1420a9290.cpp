#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a9290.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/network/network_1420a9190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14659d2d0::vf3(struct s_1405ef460_32 *a2)
{
    struct class_14659d2d0 *self = this;
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    if (__builtin_expect(!!((void *)&self->f0x8_64 == &a2->f0x20_64), 1)) {
        return;
    }
    v1 = self->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    v2 = a2->f0x28_64;
    self->f0x10_32 = 0;
    self->f0x10_32 = v2;
    if (__builtin_expect(!!((uint16_t)v2 != 0), 1)) {
        v3 = (uint32_t)(uint16_t)v2 << 2;
        v4 = (void *)sub_144f97130(v3);
        self->f0x8_64 = (uint64_t)v4;
        memcpy(v4, ((void *)(a2->f0x20_64)), v3); return;
    }
    self->f0x8_64 = 0;
    return;
}
