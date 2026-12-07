#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_14207e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465317f0 *class_1465317f0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1465317f0_vtbl *)((void *)&g_1465317f0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x92_16 != 0) {
        v2 = this->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 104)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
