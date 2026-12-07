#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142334520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_1423344e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

struct class_1461b9000 *class_1461b9000::ctor()
{
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)this))->ctor();
    this->vt = ((struct class_1461b9000_vtbl *)((void *)&g_1461b9000));
    this->f0x8_64 = (uint64_t)&g_1461b9098;
    this->f0x10_64 = (uint64_t)&g_1461b90a8;
    this->f0x18_64 = (uint64_t)&g_1461b90b8;
    this->f0x20_64 = (uint64_t)&g_1461b90c8;
    this->f0x28_64 = (uint64_t)&g_1461b90d8;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_8 = 0;
    return this;
}

struct class_1461b8f10 *class_1461b8f10::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b8f10_vtbl *)((void *)&g_1461b8f10));
    this->f0x8_64 = (uint64_t)&g_1461b8fa8;
    this->f0x10_64 = (uint64_t)&g_1461b8fb8;
    this->f0x18_64 = (uint64_t)&g_1461b8fc8;
    this->f0x20_64 = (uint64_t)&g_1461b8fd8;
    this->f0x28_64 = (uint64_t)&g_1461b8fe8;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x40_64 = (uint64_t)&g_146317120;
    return this;
}

struct class_1461b8f10 *class_1461b90d8::vf0(uint32_t a2)
{
    struct class_1461b8f10 *v1;
    void *v2;

    v1 = ((struct class_1461b8f10 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461b8f10_vtbl *)((void *)&g_1461b9000));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461b9098;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461b90a8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b90b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b90c8;
    this->vt = ((struct class_1461b90d8_vtbl *)((void *)&g_1461b90d8));
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14587b740)(v2, this->f0x30_16, 200);
    }
    this->f0x38_64 = 0;
    ((struct class_1461b8f10 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

void class_1461b8f10::dtor()
{
    this->vt = ((struct class_1461b8f10_vtbl *)((void *)&g_1461b8f10));
    this->f0x8_64 = (uint64_t)&g_1461b8fa8;
    this->f0x10_64 = (uint64_t)&g_1461b8fb8;
    this->f0x18_64 = (uint64_t)&g_1461b8fc8;
    this->f0x20_64 = (uint64_t)&g_1461b8fd8;
    this->f0x28_64 = (uint64_t)&g_1461b8fe8;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
