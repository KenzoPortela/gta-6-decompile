#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"

struct class_146325730 *class_146325730::ctor()
{
    ((struct class_1463256f0 *)((struct class_1463256f0 *)this))->ctor();
    this->vt = ((struct class_146325730_vtbl *)((void *)&g_146325730));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x447a000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf800000bf800000;
    this->f0x20_64 = 0x4270000041f00000;
    return this;
}

struct class_1463256f0 *class_1463256f0::ctor()
{
    this->vt = ((struct class_1463256f0_vtbl *)((void *)&g_1463256f0));
    this->f0x8_32 = 10;
    return this;
}
