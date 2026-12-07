#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a66a0.h"
#include "americas/src/sub_story/game/audio/audio_1420ea380.h"
#include "americas/src/sub_story/game/scene/scene_14441f950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146607790 *class_146607790::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146607790_vtbl *)((void *)&g_146607790));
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
