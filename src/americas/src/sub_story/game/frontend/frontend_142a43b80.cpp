#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a43b80.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_1416bf230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_1463100a0 *class_1463100a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463100a0_vtbl *)((void *)&g_1463100a0));
    this->f0x8_64 = (uint64_t)&g_1463103f8;
    this->f0x10_64 = (uint64_t)&g_146310408;
    this->f0x18_64 = (uint64_t)&g_146310418;
    this->f0x20_64 = (uint64_t)&g_146310428;
    this->f0x28_64 = (uint64_t)&g_146310438;
    this->f0x1d4_32 = 0;
    v1 = this->f0x1d8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56, &g_146310428);
    }
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1c4_32 = 0;
    v2 = this->f0x1c8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
