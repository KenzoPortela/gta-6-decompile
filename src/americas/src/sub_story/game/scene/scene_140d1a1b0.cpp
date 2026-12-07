#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d1a1b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31d0.h"

struct class_1461ad080 *class_1461ad080::ctor(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t local_30;

    v1 = a6;
    v2 = a5;
    ((struct class_1461ad040 *)((struct class_1461ad040 *)this))->ctor(a2);
    this->vt = ((struct class_1461ad080_vtbl *)((void *)&g_1461ad080));
    local_30 = a3;
    if (a3 == 0) {
        this->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)this)) + 16, &local_30, 128);
    }
    this->f0x90_32 = a4;
    this->f0x94_32 = v2;
    this->f0x98_32 = v1;
    return this;
}
