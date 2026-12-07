#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a93b0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab760.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f8828 *class_1463f8828::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v2;

    this->vt = ((struct class_1463f8828_vtbl *)((void *)&g_1463f8828));
    sub_1416ab760(((void *)(this->f0x48_64)), this->f0x52_16);
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        sub_143337380(((void *)(this->f0x30_64)), v1);
    }
    v2 = this->f0x22_16;
    if (v2 != 0) {
        sub_1433373f0(((struct s_1433373f0_0 *)(this->f0x18_64)), v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
