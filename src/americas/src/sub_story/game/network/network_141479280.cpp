#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141479280.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct s_141479280_0 *sub_141479280(struct s_141479280_0 *a1)
{
    sub_141479340(((struct s_141479340_0 *)(a1)));
    ((struct class_146537970 *)((struct class_146537970 *)((uint64_t)a1 + 112)))->ctor(a1);
    a1->f0x190_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1b0_64 = 0xbf800000;
    a1->f0x1b8_32 = 2;
    a1->f0x1bc_16 = 0;
    a1->f0x1be_8 = 0;
    a1->f0x1c0_32 = 0x1ffff;
    a1->f0x24e_8 = 0;
    a1->f0x210_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    a1->f0x230_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 568) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 0;
    a1->f0x248_32 = 0;
    a1->f0x24c_16 = 0;
    return a1;
}

struct s_141479340_0 *sub_141479340(struct s_141479340_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x1ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_16 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 0xccbebc20;
    a1->f0x64_8 = 0;
    return a1;
}

struct class_146537970 *class_146537970::ctor(void *a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_3();
    this->vt = ((struct class_146537970_vtbl *)((void *)&g_146537970));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_64 = 0;
    this->f0x30_64 = (uint64_t)&g_1465382e0;
    this->f0x48_32 = 0;
    this->f0x58_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 96)));
    this->f0xa4_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xbc_32 = 0;
    this->f0xc4_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd5_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 228)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 260)));
    this->f0x10c_8 = 0;
    this->f0x110_32 = 0;
    return this;
}
