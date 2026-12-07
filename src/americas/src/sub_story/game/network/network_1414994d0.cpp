#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_141499680.h"

struct class_14654bd40 *class_14654bd40::ctor()
{
    this->vt = ((struct class_14654bd40_vtbl *)((void *)&g_14654bd40));
    sub_141499540(((struct s_1414995d0_0 *)(((char *)((void *)this)) + 16)));
    sub_141499640(((struct s_141499640_0 *)(((char *)((void *)this)) + 552)));
    this->f0x4c8_8 = 0;
    this->f0x568_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1388) = v256(0, 0, 0, 0);
    this->f0x589_64 = 0;
    this->f0x620_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1552) = 0;
    return this;
}

struct s_1414995d0_0 *sub_141499540(struct s_1414995d0_0 *a1)
{
    sub_141499570(((struct s_141499610_0 *)(((char *)((void *)a1)) + 6)));
    sub_141499590(((struct s_14018d010_32 *)(((char *)((void *)a1)) + 272)));
    sub_1414995d0(a1);
    return a1;
}

struct s_141499610_0 *sub_141499570(struct s_141499610_0 *a1)
{
    sub_141499610(a1);
    return a1;
}

struct s_141499590_0 *sub_141499590(struct s_141499590_0 *a1)
{
    sub_1414995b0(((struct s_14098c0e0_32 *)(a1)));
    a1->f0xe0_32 = 0;
    return a1;
}

void sub_1414995b0(struct s_1414995b0_0 *a1)
{
    a1->f0x18_64 = 0;
    *(uint64_u *)a1 = 0xefcdab8967452301;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1032547698badcfe;
    a1->f0x10_32 = 0xc3d2e1f0;
    return;
}

void sub_1414995d0(struct s_1414995d0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    sub_141499610(((struct s_141499610_0 *)(((char *)((void *)a1)) + 6)));
    sub_141499620(((struct s_14018d010_32 *)(((char *)((void *)a1)) + 272)));
    a1->f0x1f8_8 = 0;
    return;
}

void sub_141499610(struct s_141499610_0 *a1)
{
    a1->f0x102_8 = 0;
    return;
}

void sub_141499620(struct s_141499620_0 *a1)
{
    sub_1414995b0(((struct s_14098c0e0_32 *)(a1)));
    a1->f0xe0_32 = 0;
    return;
}

struct s_141499640_0 *sub_141499640(struct s_141499640_0 *a1)
{
    sub_141499570(((struct s_141499610_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0x1b0_32 = 0;
    sub_141499590(((struct s_14018d010_32 *)(((char *)((void *)a1)) + 440)));
    sub_141499680(a1);
    return a1;
}
