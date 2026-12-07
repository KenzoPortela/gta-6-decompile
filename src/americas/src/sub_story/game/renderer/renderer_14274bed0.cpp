#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274be50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146302060 *class_146302060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146302060_vtbl *)((void *)&g_146302060));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
