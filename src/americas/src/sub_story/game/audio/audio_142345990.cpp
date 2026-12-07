#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142345990.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/scene/scene_14132b730.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586f380.h"

struct class_1461b4b90 *sub_142345990(void)
{
    struct class_1461b4b90 *v1;

    v1 = (struct class_1461b4b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_1461b4b90 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423459c0(uint64_t a1, struct class_1461b4b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4b90 *)(a2))->ctor(); return;
}

uint64_t sub_1423459d0(uint64_t a1, struct class_1461b4740 *a2)
{
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 168)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 144)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 120)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 96)));
    return ((struct class_1461b4740 *)(a2))->dtor();
}

struct class_1461b4b90 *class_1461b4b90::ctor()
{
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->ctor();
    this->vt = ((struct class_1461b4b90_vtbl *)((void *)&g_1461b4b90));
    this->f0x8_64 = (uint64_t)&g_1461b4c38;
    this->f0x10_64 = (uint64_t)&g_1461b4c48;
    this->f0x18_64 = (uint64_t)&g_1461b4c58;
    this->f0x20_64 = (uint64_t)&g_1461b4c68;
    this->f0x28_64 = (uint64_t)&g_1461b4c78;
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 96)));
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 120)));
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 144)));
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 168)));
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 201) = 0;
    this->f0xd9_32 = 513;
    return this;
}
