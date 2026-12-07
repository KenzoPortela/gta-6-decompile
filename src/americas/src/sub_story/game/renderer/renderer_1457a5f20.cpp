#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5f20.h"
#include "americas/src/sub_story/game/audio/audio_1420c4ae0.h"
#include "americas/src/sub_story/game/physics/physics_14430ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4110 *class_1465d4110::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d4110_vtbl *)((void *)&g_1465d4110));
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
