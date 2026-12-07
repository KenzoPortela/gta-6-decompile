#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145cd14b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"

struct class_1462f97e0 *class_1462f97e0::ctor()
{
    this->vt = ((struct class_1462f97e0_vtbl *)((void *)&g_1462f97e0));
    this->f0x10_64 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xe0_32 = 0;
    this->f0x160_32 = 0;
    this->f0x164_8 = 0;
    this->f0x108_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    this->f0x165_8 = this->f0x165_8 & 0xfc;
    this->f0x168_32 = 0xffffffff;
    return this;
}
