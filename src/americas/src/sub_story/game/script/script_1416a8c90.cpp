#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14638b0b0::dtor()
{
    uint64_t v1, v3;
    void *v2;

    this->vt = ((struct class_14638b0b0_vtbl *)((void *)&g_14638b0b0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x20_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 8); return;
    }
    return;
}
