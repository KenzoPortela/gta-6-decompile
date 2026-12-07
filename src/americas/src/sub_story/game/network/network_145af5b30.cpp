#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5b30.h"
#include "americas/src/sub_story/game/stats/stats_140986c20.h"
#include "americas/src/sub_story/game/animation/animation_144353b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e2430 *class_1465e2430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465e2430::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465e2430_vtbl *)((void *)&g_1465e2430));
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
