#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56ca0.h"
#include "americas/src/sub_story/game/system/system_140762ff0.h"
#include "americas/src/sub_story/game/system/system_140f9f650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/system/system_141f77ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ece00 *class_1461ece00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ece00_vtbl *)((void *)&g_1461ece00));
    this->f0x14c_32 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    ((struct class_1461e0250 *)((struct class_1461e0250 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
