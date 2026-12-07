#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14494f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a19b0 *class_1466a19b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466a19b0_vtbl *)((void *)&g_1466a19b0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
