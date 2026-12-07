#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142348b80.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586f380.h"

struct class_1461bd3c0 *sub_142348b80(void)
{
    struct class_1461bd3c0 *v1;

    v1 = (struct class_1461bd3c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461b42b0 *)((struct class_1461b42b0 *)v1))->ctor();
        v1->vt = ((struct class_1461bd3c0_vtbl *)((void *)&g_1461bd3c0));
        v1->f0x8_64 = (uint64_t)&g_1461b4368;
        v1->f0x10_64 = (uint64_t)&g_1461b4378;
        v1->f0x18_64 = (uint64_t)&g_1461b4388;
        v1->f0x20_64 = (uint64_t)&g_1461b4398;
        v1->f0x28_64 = (uint64_t)&g_1461b43a8;
    }
    return v1;
}

void sub_142348bf0(uint64_t a1, struct class_1461bd3c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b42b0 *)((struct class_1461b42b0 *)a2))->ctor();
        a2->vt = ((struct class_1461bd3c0_vtbl *)((void *)&g_1461bd3c0));
        a2->f0x8_64 = (uint64_t)&g_1461b4368;
        a2->f0x10_64 = (uint64_t)&g_1461b4378;
        a2->f0x18_64 = (uint64_t)&g_1461b4388;
        a2->f0x20_64 = (uint64_t)&g_1461b4398;
        a2->f0x28_64 = (uint64_t)&g_1461b43a8;
    }
    return;
}

uint64_t sub_142348c50(uint64_t a1, struct class_1461b4740 *a2)
{
    return ((struct class_1461b4740 *)(a2))->dtor();
}

struct class_1461b42b0 *class_1461b42b0::ctor()
{
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->ctor();
    this->vt = ((struct class_1461b42b0_vtbl *)((void *)&g_1461b42b0));
    this->f0x8_64 = (uint64_t)&g_1461b4368;
    this->f0x10_64 = (uint64_t)&g_1461b4378;
    this->f0x18_64 = (uint64_t)&g_1461b4388;
    this->f0x20_64 = (uint64_t)&g_1461b4398;
    this->f0x28_64 = (uint64_t)&g_1461b43a8;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    this->f0x78_16 = 257;
    this->f0x7a_8 = 0;
    this->f0x7d_16 = 0;
    return this;
}
