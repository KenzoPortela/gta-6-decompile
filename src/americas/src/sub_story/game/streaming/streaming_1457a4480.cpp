#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4480.h"
#include "americas/src/sub_story/game/physics/physics_143e31c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145829fa0.h"

struct class_14655ba40 *class_14655ba40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655ba40_vtbl *)((void *)&g_14655ba40));
    sub_145829fa0(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
