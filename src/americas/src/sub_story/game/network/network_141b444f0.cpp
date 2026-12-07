#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1403006b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/task/ai_140fe7960.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af1f0.h"
#include "americas/src/sub_story/game/script/script_141b447e0.h"
#include "americas/src/sub_story/game/script/script_141b44800.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

struct class_1465c2a70 *class_1465c2a70::ctor(uint32_t a2, uint64_t a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c2a70_vtbl *)((void *)&g_1465c2a70));
    ((struct class_1465bb8e0 *)((struct class_1465bb8e0 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2a70_vtbl *)((void *)&g_1465c2a70));
    ((struct class_1465c2af0 *)((struct class_1465c2af0 *)v1))->ctor(a3, ((uint64_t)(a4)));
    return this;
}

struct class_1465c2af0 *class_1465c2af0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd630 *)((struct class_1465bd630 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c2af0_vtbl *)((void *)&g_1465c2af0));
    return this;
}

struct s_141b44560_0 *sub_141b44560(struct s_141b44560_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0x1ffffffff;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)&g_1498c13b0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = a1->f0x4c_8 & 0xf0;
    return a1;
}

struct class_1465c2430 *class_1465c2430::ctor(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465c2430));
    ((struct class_1465bbf80 *)((struct class_1465bbf80 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465c2430));
    ((struct class_1465c24f0 *)((struct class_1465c24f0 *)v1))->ctor(((uint64_t)(a3)), ((uint64_t)(a4)));
    return this;
}

struct class_1465c24f0 *class_1465c24f0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c24f0_vtbl *)((void *)&g_1465c24f0));
    return this;
}

struct class_1465bd5f0 *class_1465bd5f0::ctor(uint64_t a2, uint64_t a3)
{
    this->vt = ((struct class_1465bd5f0_vtbl *)((void *)&g_1465bd5f0));
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_8 = 0;
    return this;
}

struct class_1465bbf80 *class_1465bbf80::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bc000 *)((struct class_1465bc000 *)this))->ctor(a2);
    this->vt = ((struct class_1465bbf80_vtbl *)((void *)&g_1465bbf80));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bc000 *class_1465bc000::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bc000_vtbl *)((void *)&g_1465bc000));
    return this;
}

struct class_1465bc000 *class_1465bc000::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bc000_vtbl *)((void *)&g_1465bc000));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465bd670 *class_1465bd670::ctor(void *a2, uint64_t a3)
{
    this->vt = ((struct class_1465bd670_vtbl *)((void *)&g_1465bd670));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = a3;
    this->f0x18_32 = *(uint32_u *)&g_149a62644;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    return this;
}

struct class_1465bbe50 *class_1465bbe50::ctor(uint32_t a2, void *a3)
{
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bbe50_vtbl *)((void *)&g_1465bbe50));
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return this;
}

struct class_1465bbed0 *class_1465bbed0::ctor(uint32_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465bbed0_vtbl *)((void *)&g_1465bbed0));
    return this;
}

struct class_1465bbed0 *class_1465bbed0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_1465bbed0_vtbl *)((void *)&g_1465bbed0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = a2;
    this->f0x20_32 = 0;
    this->f0x28_64 = 127;
    this->f0x30_64 = 127;
    return this;
}

struct class_1465c2a70 *class_1465c2a70::ctor_2(uint32_t a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_1465c2a70_vtbl *)((void *)&g_1465c2a70));
    ((struct class_1465bb8e0 *)((struct class_1465bb8e0 *)this))->ctor(a2, v1);
    this->vt = ((struct class_1465c2a70_vtbl *)((void *)&g_1465c2a70));
    ((struct class_1466e1a50 *)((struct class_1466e1a50 *)v1))->ctor(((uint64_t)(a3)), a4);
    return this;
}
