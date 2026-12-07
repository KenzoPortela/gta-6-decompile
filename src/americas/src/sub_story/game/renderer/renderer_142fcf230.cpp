#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcf230.h"
#include "americas/src/sub_story/game/renderer/renderer_1416022c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b44f8 *class_1463b44f8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463b44f8_vtbl *)((void *)&g_1463b44f8));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
