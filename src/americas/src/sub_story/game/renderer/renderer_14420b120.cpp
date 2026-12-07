#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b120.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a840.h"
#include "americas/src/sub_story/game/network/network_14420ae80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465c29b0 *class_1465c29b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd4b0 *)((struct class_1465bd4b0 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c29b0_vtbl *)((void *)&g_1465bbb40));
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
