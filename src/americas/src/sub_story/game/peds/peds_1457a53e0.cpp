#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a53e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142038c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464761d0 *class_1464761d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464761d0_vtbl *)((void *)&g_1464761d0));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
