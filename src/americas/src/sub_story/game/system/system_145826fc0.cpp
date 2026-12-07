#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145826fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_141c73580.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

struct class_1465b52b0 *sub_145826fc0(uint64_t a1)
{
    struct class_1465b52b0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46db0)));
    sub_141c73580();
    v1 = (struct class_1465b52b0 *)sub_145827090(__noarg, __noarg, __noarg);
    if (v1 != NULL) {
        ((struct class_1465b52b0 *)(v1))->ctor();
        sub_145827010(v1, a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46db0)));
    return v1;
}

void sub_145827010(struct class_1465b52b0 *a1, uint64_t a2)
{
    uint32_t v1;

    a1->f0x20_64 = a2;
    v1 = (uint32_t)sub_144e4ba80();
    a1->f0x28_32 = v1;
    a1->f0x2c_32 = v1;
    return;
}

struct class_1465b52b0 *class_1465b52b0::ctor()
{
    ((struct class_146187af0 *)((struct class_146187af0 *)this))->ctor();
    this->vt = ((struct class_1465b52b0_vtbl *)((void *)&g_1465b52b0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    return this;
}

struct class_146187af0 *class_146187af0::ctor()
{
    this->vt = ((struct class_146187af0_vtbl *)((void *)&g_146187af0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x15_64 = 0;
    this->f0x1d_8 = this->f0x1d_8 & 0xfe;
    return this;
}

uint64_t sub_145827090(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_145827090_32 *v1, *v3, *v4;
    uint64_t v2;
    uint32_t local_8;

    v1 = ((struct s_145827090_32 *)(*(ptr_u *)&g_149a48008));
    if ((void *)v1 == &g_149a48008) {
        local_8 = 64;
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 401, 0xfa7f0d6e, 3);
        v2 = 0;
    } else {
        v3 = (struct s_145827090_32 *)v1->f0x0_64;
        v4 = (struct s_145827090_32 *)v1->f0x8_64;
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)v3;
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)&g_149a48018;
        v1->f0x8_64 = *(uint64_u *)&g_149a48020;
        *(ptr_u *)&g_149a48020 = v1;
        *(ptr_u *)v1->f0x8_64 = v1;
        *(uint64_u *)&g_149a48028 = *(uint64_u *)&g_149a48028 + 1;
        v2 = (uint64_t)v1 + 16;
    }
    return v2;
}
