#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d0730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fec80 *class_1463fec80::vf6()
{
    struct class_1463fec80 *v1;

    v1 = (struct class_1463fec80 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463fec80 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fec80 *class_1463fec80::ctor(struct class_1463fec80 *a2)
{
    this->vt = ((struct class_1463fec80_vtbl *)((void *)&g_1463fec80));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x1c_32 = 0xfffcffff;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x10_64 = a2->f0x10_64;
    return this;
}
