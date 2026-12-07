#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a59e0.h"
#include "americas/src/sub_story/game/scene/scene_143e51d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd90 *class_14655cd90::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cd90_vtbl *)((void *)&g_14655cd90));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
