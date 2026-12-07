#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141755fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443050b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4820 *class_1465d4820::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d4820_vtbl *)((void *)&g_1465d4820));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
