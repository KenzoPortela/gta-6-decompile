#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ecef00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"

struct class_1465e5e40 *class_1465e5e40::ctor(uint32_t a2)
{
    void *v1, *v2;

    ((struct class_1465e5e30 *)((struct class_1465e5e30 *)this))->ctor(a2);
    this->vt = ((struct class_1465e5e40_vtbl *)((void *)&g_1465e5e40));
    sub_140ecf000(((struct s_14001ae10_0 *)(((char *)((void *)this)) + 2240)));
    v1 = ((char *)((void *)this)) + 4960;
    this->f0x9a0_64 = (uint64_t)this + 2480;
    this->f0x990_64 = 32;
    this->f0xdb0_64 = 44;
    this->f0x1350_64 = (uint64_t)v1;
    this->f0x1340_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    this->f0x13f0_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 5120) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 5128) = 0x8080808080808080;
    this->f0x1490_64 = 0;
    this->f0x1500_64 = (uint64_t)this + 5392;
    this->f0x14f0_64 = 32;
    this->f0x1910_64 = 44;
    v2 = ((char *)((void *)this)) + 7872;
    this->f0x1eb0_64 = (uint64_t)v2;
    this->f0x1ea0_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    this->f0x1f50_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 8032) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 8040) = 0x8080808080808080;
    this->f0x1ff0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 8272) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2208) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return this;
}

struct s_140ecf000_0 *sub_140ecf000(struct s_140ecf000_0 *a1)
{
    sub_140ecf040(((struct s_140dab9c0_0 *)(((char *)((void *)a1)) + 4)));
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 161) = v256(0, 0, 0, 0);
    a1->f0xc1_8 = 1;
    a1->f0x0_32 = 0x2030405;
    return a1;
}

struct s_140ecf040_0 *sub_140ecf040(struct s_140ecf040_0 *a1)
{
    a1->f0x78_16 = 1282;
    return a1;
}

struct class_1465e5e30 *class_1465e5e30::ctor(uint32_t a2)
{
    this->vt = ((struct class_1465e5e30_vtbl *)((void *)&g_1465e5e30));
    ((struct class_14669afe8 *)((struct class_14669afe8 *)((uint64_t)this + 16)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2e0_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0x8080808080808080;
    this->f0x890_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2176) = 0;
    this->f0x898_32 = a2;
    return this;
}

struct class_14669afe8 *class_14669afe8::ctor()
{
    void *v1, *v2;

    this->vt = ((struct class_14669afe8_vtbl *)((void *)&g_14669afe8));
    v1 = ((char *)((void *)this)) + 64;
    this->f0x10_64 = 0;
    this->f0x30_64 = (uint64_t)v1;
    this->f0x20_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    this->f0x158_64 = (uint64_t)this + 352;
    this->f0x150_64 = 6;
    v2 = ((char *)((void *)this)) + 408;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x190_64 = (uint64_t)v2;
    this->f0x188_32 = 6;
    sub_140ecf1b0(((struct s_14002dec0_2 *)(v2)));
    sub_140ecf1b0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 448)));
    sub_140ecf1b0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 488)));
    sub_140ecf1b0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 528)));
    sub_140ecf1b0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 568)));
    sub_140ecf1b0(((struct s_14002dec0_2 *)(((char *)((void *)this)) + 608)));
    this->f0x18c_32 = 6;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    return this;
}

void sub_140ecf1b0(struct s_140ecf1b0_0 *a1)
{
    a1->f0x20_8 = 0;
    ((struct class_14669b000 *)((struct class_14669b000 *)a1))->ctor(); return;
}

struct class_14669b000 *class_14669b000::ctor()
{
    ((struct class_146698b00 *)((struct class_146698b00 *)this))->ctor();
    this->vt = ((struct class_14669b000_vtbl *)((void *)&g_14669b000));
    return this;
}

struct class_146698b00 *class_146698b00::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 255;
    this->vt = ((struct class_146698b00_vtbl *)((void *)&g_146698b00));
    return this;
}
