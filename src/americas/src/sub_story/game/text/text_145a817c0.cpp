#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a817c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/stats/stats_140631fc0.h"
#include "americas/src/sub_story/game/text/text_1412aeda0.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_14220ed60.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142642ca0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

struct class_1462041f0 *class_1462041f0::ctor()
{
    v256_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17;
    uint64_t v3, v6, v9, v12, v15, v18;
    uint8_t local_3e8[40];
    uint8_t local_3c0[40];
    uint8_t local_398[40];
    uint8_t local_370[40];
    uint8_t local_348[40];
    uint8_t local_320[40];
    uint8_t local_2f8[40];
    uint8_t local_2d0[40];
    uint8_t local_2a8[40];
    uint8_t local_280[40];
    uint8_t local_258[40];
    uint8_t local_230[40];
    uint8_t local_208[80];
    uint8_t local_1b8[80];
    uint8_t local_168[80];
    uint8_t local_118[80];
    uint8_t local_c8[80];
    uint8_t local_78[80];

    this->ctor_2();
    this->vt = ((struct class_1462041f0_vtbl *)((void *)&g_1462041f0));
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_230)), ((uint64_t)(sub_14263dc30)), this);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_258)), ((uint64_t)(sub_14263e420)), this);
    v1 = *(v256_u *)local_258;
    *(uint64_u *)&local_78[32] = *(uint64_u *)&local_258[32];
    v2 = *(v256_u *)local_230;
    v3 = *(uint64_u *)&local_230[32];
    *(v256_u *)local_78 = v1;
    *(v256_u *)&local_78[40] = v2;
    *(uint64_u *)&local_78[72] = v3;
    this->sub_145a81a80(0x1d94de8c, local_78);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_280)), ((uint64_t)(sub_14263dc30)), this);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_2a8)), ((uint64_t)(sub_14263e420)), this);
    v4 = *(v256_u *)local_2a8;
    *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_2a8[32];
    v5 = *(v256_u *)local_280;
    v6 = *(uint64_u *)&local_280[32];
    *(v256_u *)local_c8 = v4;
    *(v256_u *)&local_c8[40] = v5;
    *(uint64_u *)&local_c8[72] = v6;
    this->sub_145a81a80(0x126db888, local_c8);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_2d0)), ((uint64_t)(sub_14263dc30)), this);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_2f8)), ((uint64_t)(sub_14263e420)), this);
    v7 = *(v256_u *)local_2f8;
    *(uint64_u *)&local_118[32] = *(uint64_u *)&local_2f8[32];
    v8 = *(v256_u *)local_2d0;
    v9 = *(uint64_u *)&local_2d0[32];
    *(v256_u *)local_118 = v7;
    *(v256_u *)&local_118[40] = v8;
    *(uint64_u *)&local_118[72] = v9;
    this->sub_145a81a80(0xb5cde1e, local_118);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_320)), ((uint64_t)(sub_14263dc30)), this);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_348)), ((uint64_t)(sub_14263e420)), this);
    v10 = *(v256_u *)local_348;
    *(uint64_u *)&local_168[32] = *(uint64_u *)&local_348[32];
    v11 = *(v256_u *)local_320;
    v12 = *(uint64_u *)&local_320[32];
    *(v256_u *)local_168 = v10;
    *(v256_u *)&local_168[40] = v11;
    *(uint64_u *)&local_168[72] = v12;
    this->sub_145a81a80(0x576f7314, local_168);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_370)), ((uint64_t)(sub_142640bd0)), this);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_398)), ((uint64_t)(sub_142640f30)), this);
    v13 = *(v256_u *)local_398;
    *(uint64_u *)&local_1b8[32] = *(uint64_u *)&local_398[32];
    v14 = *(v256_u *)local_370;
    v15 = *(uint64_u *)&local_370[32];
    *(v256_u *)local_1b8 = v13;
    *(v256_u *)&local_1b8[40] = v14;
    *(uint64_u *)&local_1b8[72] = v15;
    this->sub_145a81a80(0x7c4194bd, local_1b8);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_3c0)), ((uint64_t)(sub_142642170)), this);
    sub_1412aeda0(((struct s_1412aeda0_0 *)(local_3e8)), ((uint64_t)(sub_1426424d0)), this);
    v16 = *(v256_u *)local_3e8;
    *(uint64_u *)&local_208[32] = *(uint64_u *)&local_3e8[32];
    v17 = *(v256_u *)local_3c0;
    v18 = *(uint64_u *)&local_3c0[32];
    *(v256_u *)local_208 = v16;
    *(v256_u *)&local_208[40] = v17;
    *(uint64_u *)&local_208[72] = v18;
    this->sub_145a81a80(0xb0c35a66, local_208);
    return this;
}

void class_1462041f0::sub_145a81a80(uint32_t a2, void *a3)
{
    uint32_t local_4;

    local_4 = a2;
    sub_145a81aa0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 40)), &local_4, a3);
    return;
}

void sub_145a81aa0(struct s_145a81aa0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_145a81aa0_32 *v8;
    v256_t v9, v10;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (__builtin_expect(!!(v3 == v2 && a1->f0x17_8 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_142642ca0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145a81aa0_32 *)sub_144f97130(96);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v9 = *(v256_u *)a3;
        v10 = *(v256_u *)(((char *)(a3)) + 48);
        *(v256_u *)(((char *)((void *)v8)) + 40) = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)(((char *)((void *)v8)) + 8) = v9;
        *(v256_u *)(((char *)((void *)v8)) + 56) = v10;
        v8->f0x58_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

struct class_1462041f0 *class_1462041f0::ctor_2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1462041f0_vtbl *)((void *)&g_1462041f0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_32 = 0;
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 63) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145a81be0(this, v1);
    this->f0x48_64 = (uint64_t)this;
    sub_145a81bf0(((struct s_14220ed60_0 *)(((char *)((void *)this)) + 72)));
    return this;
}

void *sub_145a81be0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140004380;
    return a1;
}

void sub_145a81bf0(struct s_145a81bf0_0 *a1)
{
    uint64_t v1;
    struct s_145a81bf0_32 *v2;

    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_147133f88);
    if (-v1 != 0) {
        return;
    }
    v2 = ((struct s_14220ed60_37 *)(*(ptr_u *)&g_147133f90));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)&g_147133f90 = a1;
        if (*(uint64_u *)&g_147133f88 != 0) {
            *(uint64_u *)&g_147133f98 = *(uint64_u *)&g_147133f98 + 1;
            return;
        }
    } else {
        *(ptr_u *)&g_147133f90 = a1;
    }
    *(ptr_u *)&g_147133f88 = a1;
    *(uint64_u *)&g_147133f98 = *(uint64_u *)&g_147133f98 + 1;
    return;
}
