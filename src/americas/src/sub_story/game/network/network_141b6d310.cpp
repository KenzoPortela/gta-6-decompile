#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

uint64_t class_146597d30::ctor()
{
    struct class_146597d30 *self = this;
    uint64_t v1, v3, v4;
    uint32_t v2;

    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v1 = sub_144de8620();
    if (v1 == self->f0x8_64) {
        v2 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&self->f0x8_64, v3, 0xffffffffffffffff);
            return self->vt->vf8(self);
        }
    }
    return v1;
}
