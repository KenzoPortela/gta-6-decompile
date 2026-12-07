#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142010390.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1463e32e0 *class_1463e32e0::ctor(struct class_1463e3290 *a2)
{
    uint64_t v1;

    v1 = a2->f0x8_64;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_64 = v1;
    this->vt = ((struct class_1463e32e0_vtbl *)((void *)&g_1463e32e0));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}

struct class_1463e32e0 *class_1463e32e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e32e0_vtbl *)((void *)&g_1463e32e0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
