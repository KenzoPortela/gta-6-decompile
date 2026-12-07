#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a6160.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5f070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661d7d0 *class_14661d7d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14661d7d0_vtbl *)((void *)&g_14661d7d0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
