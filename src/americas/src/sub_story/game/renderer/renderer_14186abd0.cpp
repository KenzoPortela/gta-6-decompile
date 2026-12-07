#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186abd0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/network/network_1416e72f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b6df0 *sub_14186abd0(void)
{
    struct class_1461b6df0 *v1;

    v1 = (struct class_1461b6df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v1 != NULL) {
        ((struct class_1461b6df0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b6df0 *class_1461b6df0::ctor()
{
    ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)this))->ctor();
    this->vt = ((struct class_1461b6df0_vtbl *)((void *)&g_1461b6df0));
    this->f0x8_64 = (uint64_t)&g_1461b6e90;
    this->f0x10_64 = (uint64_t)&g_1461b6ea0;
    this->f0x18_64 = (uint64_t)&g_1461b6eb0;
    this->f0x20_64 = (uint64_t)&g_1461b6ec0;
    this->f0x28_64 = (uint64_t)&g_1461b6ed0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 136)))->ctor();
    this->f0x198_8 = 0;
    return this;
}

struct class_1461b6ee0 *class_1461b6ee0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b6ee0_vtbl *)((void *)&g_1461b6ee0));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = 0;
    this->f0x68_32 = 0xffffffff;
    return this;
}
