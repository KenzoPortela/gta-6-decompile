#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6d3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d520e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146670a30 *class_146670a30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146670a30_vtbl *)((void *)&g_146670a30));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
