#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef3660.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/physics/physics_1413babd0.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a9328 *class_1463a9328::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463a9328_vtbl *)((void *)&g_1463a9328));
    sub_141089da0(((struct s_141089da0_0 *)(((char *)((void *)this)) + 24)));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1416aa610(((struct s_1416aa610_0 *)(((char *)((void *)this)) + 8)));
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
