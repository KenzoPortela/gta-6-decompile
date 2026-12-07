#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14668eec8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14668eec8_vtbl *)((void *)&g_14668eec8));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8); return;
    }
    return;
}
