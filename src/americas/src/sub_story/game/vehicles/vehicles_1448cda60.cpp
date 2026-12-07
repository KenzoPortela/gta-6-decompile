#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cda60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7f40.h"

struct class_146693a08 *class_146693a08::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146693a08_vtbl *)((void *)&g_14668eed8));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14668eec8 *)((struct class_14668eec8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
