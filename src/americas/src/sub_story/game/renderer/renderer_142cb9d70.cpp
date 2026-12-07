#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cb9d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651be60 *class_14651be60::vf0(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651be60_vtbl *)((void *)&g_14651be60));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
