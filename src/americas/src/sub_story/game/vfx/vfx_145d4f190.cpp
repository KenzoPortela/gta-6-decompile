#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4f190.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f820.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d8180.h"
#include "americas/src/sub_story/game/scene/scene_1432d8430.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463e2890 *class_1463e2890::ctor(struct class_1463e8800 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e2890_vtbl *)((void *)&g_1463e2890));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
