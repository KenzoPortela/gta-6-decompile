#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143094730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aba70.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cb800 *class_1463cb800::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463cb800_vtbl *)((void *)&g_1463cb800));
    v1 = this->f0x32_16;
    if (v1 != 0) {
        v2 = this->f0x28_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_14237fc30(((struct s_140095400_0 *)(v2 + v4)));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
