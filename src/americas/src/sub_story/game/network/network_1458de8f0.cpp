#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458de8f0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/script/script_1428a0450.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/script/script_1428ad390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_1458e34c0.h"

struct class_1462fa8d0 *class_1462fa8d0::ctor(uint32_t a2)
{
    struct class_1462fa760 *v1;
    struct class_1462fb400 *v2;
    struct class_1462fb3c0 *v3;

    ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->ctor_2(a2, 0xc3800, 0xdf000, 0xc3800, 0);
    this->vt = ((struct class_1462fa8d0_vtbl *)((void *)&g_1462fa8d0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    v1 = (struct class_1462fa760 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1462fa760 *)(v1))->ctor(a2);
    }
    this->f0x10_64 = (uint64_t)v1;
    v2 = (struct class_1462fb400 *)sub_144f97130(224);
    if (v2 != NULL) {
        ((struct class_1462fb400 *)(v2))->ctor();
    }
    this->f0x38_64 = (uint64_t)v2;
    v3 = (struct class_1462fb3c0 *)sub_144f97130(8);
    if (v3 != NULL) {
        ((struct class_1462fb3c0 *)(v3))->ctor();
    }
    this->f0x30_64 = (uint64_t)v3;
    return this;
}

struct class_1462fb3c0 *class_1462fb3c0::ctor()
{
    this->vt = ((struct class_1462fb3c0_vtbl *)((void *)&g_1462fb3c0));
    return this;
}

struct class_1462fa760 *class_1462fa760::ctor(uint32_t a2)
{
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->ctor(a2);
    this->vt = ((struct class_1462fa760_vtbl *)((void *)&g_1462fa760));
    return this;
}

struct class_1462fa700 *class_1462fa700::ctor(uint32_t a2)
{
    this->vt = ((struct class_1462fa700_vtbl *)((void *)&g_1462fa700));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_32 = a2;
    return this;
}

struct class_1462fb400 *class_1462fb400::ctor()
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_7();
    this->vt = ((struct class_1462fb400_vtbl *)((void *)&g_1462fb400));
    this->f0xd8_32 = 0;
    return this;
}
