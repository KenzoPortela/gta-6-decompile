#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a780.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/animation/animation_1420b7ac0.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#include "americas/src/sub_story/game/network/network_144200340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145774130.h"

struct class_1465b88b0 *class_1465b88b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465b88b0_vtbl *)((void *)&g_1465b88b0));
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 368)))->dtor();
    this->f0x120_64 = (uint64_t)&g_1465bbd20;
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 208)))->dtor();
    this->f0x80_64 = (uint64_t)&g_1465bbc30;
    this->f0x8c_32 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
