#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143304bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aadf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1d10 *class_1463f1d10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463f1d10::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1463f1d10_vtbl *)((void *)&g_1463f1d10));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_1463f1d10_vtbl *)((void *)&g_1463f31c0));
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
