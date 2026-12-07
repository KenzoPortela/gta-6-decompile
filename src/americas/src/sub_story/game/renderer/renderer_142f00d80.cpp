#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00d80.h"
#include "americas/src/sub_story/game/frontend/frontend_141293c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1e10 *class_1463a1e10::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463a1e10_vtbl *)((void *)&g_1463a1e10));
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
