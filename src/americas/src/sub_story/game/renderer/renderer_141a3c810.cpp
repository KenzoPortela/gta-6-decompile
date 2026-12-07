#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c810.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c7e0.h"

struct class_146347070 *class_146347070::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146166aa0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347070_vtbl *)((void *)&g_146347070));
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0xbf800000bf800000;
    this->f0x48_64 = 0xbf800000;
    return this;
}
