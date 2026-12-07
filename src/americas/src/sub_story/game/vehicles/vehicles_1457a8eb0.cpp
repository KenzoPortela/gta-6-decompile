#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8eb0.h"
#include "americas/src/sub_story/game/audio/audio_1409382a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146614630 *class_146614630::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146614630_vtbl *)((void *)&g_146614630));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
