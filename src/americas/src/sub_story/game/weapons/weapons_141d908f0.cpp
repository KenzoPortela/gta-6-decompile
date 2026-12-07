#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d908f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vfx/vfx_141af08c0.h"

struct class_146646f40 *class_146646f40::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646f40_vtbl *)((void *)&g_146646f40));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x4396000043960000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4396000043960000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x4396000043960000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x4396000043960000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0x3f800000;
    this->f0x88_64 = (uint64_t)&g_14671a010;
    this->f0x90_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14671a010;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = (uint64_t)&g_14671a010;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 257;
    this->f0xbc_8 = 0;
    this->f0x20_32 = 0x34c53e77;
    return this;
}
