#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ff4b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465b8e70 *class_1465b8e70::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1441ff4b0_32 *v3;
    uint32_t v4;

    this->vt = ((struct class_1465b8e70_vtbl *)((void *)&g_1465b8e70));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 264)))->dtor();
    this->f0xc0_64 = (uint64_t)&g_1465bb960;
    this->f0xcc_32 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 112)))->dtor();
    this->f0x20_64 = (uint64_t)&g_1465bbd20;
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_1465b8e70_vtbl *)((void *)&g_1465c0eb0));
    v3 = (struct s_1441ff4b0_32 *)this->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
