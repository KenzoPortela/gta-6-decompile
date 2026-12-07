#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e34c0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/script/script_1428ad3e0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1458de8f0.h"

struct class_1462fa930 *class_1462fa930::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    struct class_1462fa730 *v2;
    struct class_1462fb3d0 *v3;
    struct class_1462fb390 *v4;

    v1 = a6;
    ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->ctor_2(v1, a2, a3, a4, a5);
    this->vt = ((struct class_1462fa930_vtbl *)((void *)&g_1462fa930));
    this->f0x34_64 = 0xfffffff;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    this->f0x54_8 = 1;
    this->f0x68_32 = 0;
    v2 = (struct class_1462fa730 *)sub_144f97130(32);
    if (v1 == 4) {
        if (v2 != NULL) {
            ((struct class_1462fa7c0 *)((struct class_1462fa7c0 *)v2))->ctor();
        }
    } else if (v1 != 3) {
        if (v2 != NULL) {
            ((struct class_1462fa730 *)(v2))->ctor();
        }
    } else if (v2 != NULL) {
        ((struct class_1462fa790 *)((struct class_1462fa790 *)v2))->ctor();
    }
    this->f0x10_64 = (uint64_t)v2;
    v3 = (struct class_1462fb3d0 *)sub_144f97130(304);
    if (v3 != NULL) {
        ((struct class_1462fb3d0 *)(v3))->ctor();
    }
    this->f0x60_64 = (uint64_t)v3;
    v4 = (struct class_1462fb390 *)sub_144f97130(96);
    if (v4 != NULL) {
        ((struct class_1462fb390 *)(v4))->ctor();
    }
    this->f0x58_64 = (uint64_t)v4;
    this->f0x6c_16 = 257;
    return this;
}

struct class_1462fa870 *class_1462fa870::ctor_2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_1462fa870_vtbl *)((void *)&g_1462fa870));
    this->f0x18_32 = 0;
    this->f0x8_32 = a2;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a4;
    this->f0x24_32 = v1;
    this->f0x28_32 = v2;
    this->f0x10_64 = 0;
    return this;
}

struct class_1462fb390 *class_1462fb390::ctor()
{
    this->vt = ((struct class_1462fb390_vtbl *)((void *)&g_1462fb390));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    sub_1458e3680(((struct s_1428ad5d0_0 *)(((char *)((void *)this)) + 56)));
    return this;
}

struct class_1462fb3d0 *class_1462fb3d0::ctor()
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_7();
    this->vt = ((struct class_1462fb3d0_vtbl *)((void *)&g_1462fb3d0));
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0, 0, 0, 0);
    sub_1458e3680(((struct s_1428ad5d0_0 *)(((char *)((void *)this)) + 264)));
    return this;
}

struct s_1458e3680_0 *sub_1458e3680(struct s_1458e3680_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x0_64 = 0x35641534a;
    return a1;
}

struct class_1461ae0e0 *class_1461ae0e0::ctor_7()
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x8_32 = 0;
    this->f0x90_64 = 0x10000007f;
    this->f0x98_8 = 0;
    this->f0xa0_64 = 127;
    this->f0xa8_32 = 0;
    this->f0xc8_64 = 127;
    this->f0xbc_32 = this->f0xc0_32;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = this->f0xbc_32;
    this->f0xd0_8 = 0;
    return this;
}

struct class_1462fa730 *class_1462fa730::ctor()
{
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->ctor(2);
    this->vt = ((struct class_1462fa730_vtbl *)((void *)&g_1462fa730));
    return this;
}

struct class_1462fa790 *class_1462fa790::ctor()
{
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->ctor(3);
    this->vt = ((struct class_1462fa790_vtbl *)((void *)&g_1462fa790));
    return this;
}

struct class_1462fa7c0 *class_1462fa7c0::ctor()
{
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->ctor(4);
    this->vt = ((struct class_1462fa7c0_vtbl *)((void *)&g_1462fa7c0));
    return this;
}
