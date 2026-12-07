#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142707db0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14624ef00 *class_14624ef00::ctor(uint8_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0x9fd3d3a9;
    this->vt = ((struct class_14624ef00_vtbl *)((void *)&g_14624ef00));
    this->f0x28_8 = a2;
    return this;
}

struct class_14624ef00 *class_14624ef00::vf1()
{
    struct class_14624ef00 *v1;

    v1 = (struct class_14624ef00 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x28_8 = this->f0x28_8;
        v1->f0x10_32 = 0x9fd3d3a9;
        v1->vt = ((struct class_14624ef00_vtbl *)((void *)&g_14624ef00));
    }
    return v1;
}
