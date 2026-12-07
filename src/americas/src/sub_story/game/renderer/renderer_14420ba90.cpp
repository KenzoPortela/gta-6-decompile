#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#include "americas/src/sub_story/game/network/network_14420b790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465c2830 *class_1465c2830::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c2830_vtbl *)((void *)&g_1465bba50));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
