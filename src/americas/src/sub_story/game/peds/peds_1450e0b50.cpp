#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146484690::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146484690_vtbl *)((void *)&g_146484690));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!((uint64_t)this + 56 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
