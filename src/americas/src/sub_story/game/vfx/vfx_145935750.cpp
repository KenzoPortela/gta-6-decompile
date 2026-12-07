#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145935750.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e260.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b3ea0 *sub_145935750(void)
{
    struct class_1461b3ea0 *v1;

    v1 = (struct class_1461b3ea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v1 != NULL) {
        ((struct class_1461b3ea0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b3ea0 *class_1461b3ea0::ctor()
{
    ((struct class_1461bcce0 *)((struct class_1461bcce0 *)this))->ctor();
    this->vt = ((struct class_1461b3ea0_vtbl *)((void *)&g_1461b3ea0));
    this->f0x8_64 = (uint64_t)&g_1461b3f50;
    this->f0x10_64 = (uint64_t)&g_1461b3f60;
    this->f0x18_64 = (uint64_t)&g_1461b3f70;
    this->f0x20_64 = (uint64_t)&g_1461b3f80;
    this->f0x28_64 = (uint64_t)&g_1461b3f90;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    return this;
}

struct class_1461bcce0 *class_1461bcce0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461bcce0_vtbl *)((void *)&g_1461bcce0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 64)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 367) = v256(0, 0, 0, 0);
    return this;
}
