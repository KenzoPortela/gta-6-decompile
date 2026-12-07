#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b37c10.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141a3f520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422600a0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b96a0 *sub_145b37c10(void)
{
    struct class_1461b96a0 *v1;

    v1 = (struct class_1461b96a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 8);
    if (v1 != NULL) {
        ((struct class_1461b96a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b96a0 *class_1461b96a0::ctor()
{
    ((struct class_1461b9460 *)((struct class_1461b9460 *)this))->ctor();
    this->vt = ((struct class_1461b96a0_vtbl *)((void *)&g_1461b96a0));
    this->f0x8_64 = (uint64_t)&g_1461b9750;
    this->f0x10_64 = (uint64_t)&g_1461b9760;
    this->f0x18_64 = (uint64_t)&g_1461b9770;
    this->f0x20_64 = (uint64_t)&g_1461b9780;
    this->f0x28_64 = (uint64_t)&g_1461b9790;
    sub_141a3f520(((struct s_14050c330_1 *)(((char *)((void *)this)) + 72)));
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0xffffffff;
    return this;
}

struct class_1461b9460 *class_1461b9460::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b9460_vtbl *)((void *)&g_1461b9460));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x40_64 = 0;
    return this;
}
