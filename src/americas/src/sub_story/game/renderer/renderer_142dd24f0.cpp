#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463800a0 *class_1463800a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463800a0_vtbl *)((void *)&g_1463800a0));
    if (this->f0x62_16 != 0) {
        v1 = this->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
