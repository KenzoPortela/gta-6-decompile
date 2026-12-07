#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465bbdd0 *class_1465bbdd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 488)))->dtor();
    this->f0x1a0_64 = (uint64_t)&g_1465bb960;
    this->f0x1ac_32 = 0;
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
