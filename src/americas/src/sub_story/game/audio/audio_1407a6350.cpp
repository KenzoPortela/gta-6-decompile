#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/scene/scene_14101e5b0.h"

struct class_146506730 *class_146506730::ctor()
{
    ((struct class_146506700 *)((struct class_146506700 *)this))->ctor();
    this->vt = ((struct class_146506730_vtbl *)((void *)&g_146506730));
    this->f0x28_64 = 0x1ffff00000000;
    sub_1407a6390(this);
    return this;
}

void sub_1407a6390(struct class_146506730 *a1)
{
    a1->f0x10_64 = 0;
    sub_1407a63c0(a1, ((char *)((void *)a1)) + 16);
    a1->f0x8_64 = (uint64_t)a1;
    return;
}

struct class_146506730 *sub_1407a63c0(struct class_146506730 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14101e5b0;
    return a1;
}

struct class_146506700 *class_146506700::ctor()
{
    this->vt = ((struct class_146506700_vtbl *)((void *)&g_146506700));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0x1ffff00000000;
    this->f0x20_8 = 1;
    return this;
}
