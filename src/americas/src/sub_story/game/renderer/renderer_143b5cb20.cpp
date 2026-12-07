#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d380 *class_14652d380::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14652d380_vtbl *)((void *)&g_14652d380));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
