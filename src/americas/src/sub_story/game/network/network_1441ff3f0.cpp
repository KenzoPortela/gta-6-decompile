#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ff3f0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465c2b30 *class_1465c2b30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c2b30_vtbl *)((void *)&g_1465bbd20));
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
