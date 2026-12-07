#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416504d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bac68 *class_1463bac68::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_1463bac68::dtor()
{
    uint64_t v1, v2, v4;
    void *v3;

    this->vt = ((struct class_1463bac68_vtbl *)((void *)&g_1463bac68));
    v1 = this->f0x80_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    v2 = this->f0x88_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = (void *)this->f0xb0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    if (this->f0x9a_16 != 0) {
        v4 = this->f0x90_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
