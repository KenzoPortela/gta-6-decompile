#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144200410.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#include "americas/src/sub_story/game/network/network_144200340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145774130.h"

struct class_1465c28f0 *class_1465c28f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c28f0_vtbl *)((void *)&g_1465bbc30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
