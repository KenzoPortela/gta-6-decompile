#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a54a0.h"
#include "americas/src/sub_story/game/physics/physics_141cc1690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647bed0 *class_14647bed0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14647bed0_vtbl *)((void *)&g_14647bed0));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
