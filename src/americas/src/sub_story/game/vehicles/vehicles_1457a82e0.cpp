#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a82e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140466440.h"
#include "americas/src/sub_story/game/system/system_140f9ea10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632dc10 *class_14632dc10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632dc10_vtbl *)((void *)&g_14632dc10));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
