#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14233fe20.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/scene/scene_14132b730.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586f380.h"

struct class_1461b6090 *sub_14233fe20(void)
{
    struct class_1461b6090 *v1;

    v1 = (struct class_1461b6090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1461b6090 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233fe50(uint64_t a1, struct class_1461b6090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b6090 *)(a2))->ctor(); return;
}

uint64_t sub_14233fe60(uint64_t a1, struct class_1461b4740 *a2)
{
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 120)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a2)) + 96)));
    return ((struct class_1461b4740 *)(a2))->dtor();
}

struct class_1461b6090 *class_1461b6090::ctor()
{
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->ctor();
    this->vt = ((struct class_1461b6090_vtbl *)((void *)&g_1461b6090));
    this->f0x8_64 = (uint64_t)&g_1461b6138;
    this->f0x10_64 = (uint64_t)&g_1461b6148;
    this->f0x18_64 = (uint64_t)&g_1461b6158;
    this->f0x20_64 = (uint64_t)&g_1461b6168;
    this->f0x28_64 = (uint64_t)&g_1461b6178;
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 96)));
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 120)));
    this->f0xa0_16 = 256;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 0;
    return this;
}
