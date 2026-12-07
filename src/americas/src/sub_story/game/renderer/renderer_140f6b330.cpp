#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/peds/peds_140e4c230.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

struct class_14641c978 *class_14641c978::ctor_3(struct s_140acc9a0_0 *a2)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c978_vtbl *)((void *)&g_14641c978));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xffffff;
    this->f0x80_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    this->f0xb8_32 = 0xffffff;
    this->f0xd8_32 = 0;
    this->f0xd0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xdc_32 = 0xffffffff;
    this->f0xe0_32 = a2->f0x11c_32;
    this->f0xe4_32 = a2->f0x120_32;
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x160_64 = sub_140f6b530(a2);
    v1 = ((char *)((void *)a2)) + 64;
    v2 = a2->f0x124_32;
    local_78 = *(uint128_t *)v1;
    sub_140aa8120(&local_78, v2, local_38);
    sub_140f6b510(a2, local_48);
    sub_144e3ba40(a2->f0x100_64, &local_90);
    sub_140e4bb70(this, local_90, local_48, local_38);
    sub_140f6b540(a2, local_58);
    sub_144e3ba40(a2->f0x108_64, &local_98);
    sub_140e4c230(this, local_98, local_58);
    local_88 = *(uint128_t *)v1;
    v3 = a2->f0x124_32;
    sub_140aa8120(&local_88, v3, &local_68);
    v4 = ((char *)((void *)this)) + 336;
    *(uint128_t *)v4 = v_shuffle32x4(local_68, *(uint128_u *)v4, 0, 1, 2, 7);
    this->f0x15c_32 = a2->f0xc_32;
    return this;
}

uint64_t sub_140f6b510(struct s_140f6b510_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = (int64_t)(int32_t)a1->f0x124_32 << 4;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + v1);
    return v1;
}

uint64_t sub_140f6b530(struct s_140f6b530_0 *a1)
{
    return *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x124_32 << 3) + 192);
}
