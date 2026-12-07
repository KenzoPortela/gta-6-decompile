#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a43770.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_1416bf230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_146310470 *class_146310438::vf0(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2, v3;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_1463100a0));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1463103f8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146310408;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146310418;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146310428;
    this->vt = ((struct class_146310438_vtbl *)((void *)&g_146310438));
    this->f0x1ac_32 = 0;
    v2 = this->f0x1b0_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56, &g_146310428);
    }
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x19c_32 = 0;
    v3 = this->f0x1a0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 232);
    }
    return v1;
}
