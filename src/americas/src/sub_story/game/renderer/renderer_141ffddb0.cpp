#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffddb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466891a0 *class_1466891a0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466891a0_vtbl *)((void *)&g_1466891a0));
    this->f0x124_32 = 0;
    v1 = (void *)this->f0x128_64;
    if ((uint64_t)this + 304 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x120_32 = 4;
    this->f0x128_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
