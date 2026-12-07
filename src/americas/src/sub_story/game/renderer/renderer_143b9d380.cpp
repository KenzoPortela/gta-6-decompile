#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d380.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534190 *class_146534190::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146534190_vtbl *)((void *)&g_146534190));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
