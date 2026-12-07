#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457a3500.h"
#include "americas/src/sub_story/game/streaming/streaming_140466360.h"
#include "americas/src/sub_story/game/peds/peds_141473c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146325830::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146325830_vtbl *)((void *)&g_146325830));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
