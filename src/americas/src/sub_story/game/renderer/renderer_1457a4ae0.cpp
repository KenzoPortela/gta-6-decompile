#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a4ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad7e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632da10 *class_14632da10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632da10_vtbl *)((void *)&g_14632da10));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
