#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a460.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488c20 *class_146488c20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146488c20_vtbl *)((void *)&g_146488c20));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
