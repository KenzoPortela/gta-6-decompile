#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/script/script_1416a70b0.h"
#include "americas/src/sub_story/game/script/script_1416a7110.h"
#include "americas/src/sub_story/game/script/script_1416a7280.h"
#include "americas/src/sub_story/game/renderer/renderer_141884120.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/network/network_141910110.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/network/network_141a6efb0.h"
#include "americas/src/sub_story/game/network/network_141a6efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aaf2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b180.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9d940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/renderer/renderer_141fdc5a0.h"
#include "americas/src/sub_story/game/task/ai_142dd28c0.h"
#include "americas/src/sub_story/game/task/ai_142dd2970.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142dda130.h"
#include "americas/src/sub_story/game/task/ai_142ddc0f0.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145797030.h"
#include "americas/src/sub_story/game/frontend/frontend_145800fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"
#include "americas/src/sub_story/game/network/network_145817570.h"
#include "americas/src/sub_story/game/renderer/renderer_14583b950.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a1b0.h"
#include "americas/src/sub_story/game/network/network_145863410.h"
#include "americas/src/sub_story/game/audio/audio_1458b8a90.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

struct class_1463808a0 *sub_145d0ff50(void)
{
    struct class_1463808a0 *v1;

    v1 = (struct class_1463808a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)v1))->ctor();
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->vt = ((struct class_1463808a0_vtbl *)((void *)&g_1463808a0));
        v1->f0x50_32 = 0;
    }
    return v1;
}

void sub_145d0ffa0(uint64_t a1, struct class_1463808a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)a2))->ctor();
        a2->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
        a2->vt = ((struct class_1463808a0_vtbl *)((void *)&g_1463808a0));
        a2->f0x50_32 = 0;
    }
    return;
}

void sub_145d0ffe0(uint64_t a1, struct class_146380020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146380020 *)(a2))->ctor(); return;
}

void sub_145d0fff0(uint64_t a1, struct class_146380000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146380000 *)(a2))->ctor(); return;
}

void sub_145d10000(uint64_t a1, struct class_14637ffe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637ffe0 *)(a2))->ctor(); return;
}

struct class_146383210 *sub_145d10010(void)
{
    struct class_146383210 *v1;

    v1 = (struct class_146383210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)v1))->ctor();
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->vt = ((struct class_146383210_vtbl *)((void *)&g_146383210));
    }
    return v1;
}

void sub_145d10060(uint64_t a1, struct class_146383210 *a2)
{
    if (a2 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)a2))->ctor();
        a2->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
        a2->vt = ((struct class_146383210_vtbl *)((void *)&g_146383210));
    }
    return;
}

void sub_145d100a0(uint64_t a1, struct class_14637ffc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637ffc0 *)(a2))->ctor(); return;
}

struct class_14637ffa0 *sub_145d100b0(void)
{
    struct class_14637ffa0 *v1;

    v1 = (struct class_14637ffa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14637ffa0 *)(v1))->ctor();
    }
    return v1;
}

void sub_145d100e0(uint64_t a1, struct class_14637ffa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637ffa0 *)(a2))->ctor(); return;
}

void sub_145d100f0(uint64_t a1, struct class_146383270 *a2)
{
    if (a2 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)a2))->ctor();
        a2->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
        a2->vt = ((struct class_146383270_vtbl *)((void *)&g_146383270));
    }
    return;
}

void sub_145d10130(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410a0170(a2); return;
}

struct class_146383b90 *sub_145d10140(void)
{
    struct class_146383b90 *v1;

    v1 = (struct class_146383b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146383b90_vtbl *)((void *)&g_146383b90));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

struct class_146383b70 *sub_145d10170(void)
{
    struct class_146383b70 *v1;

    v1 = (struct class_146383b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146383b70_vtbl *)((void *)&g_146383b70));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

struct s_145800fc0_0 *sub_145d101a0(void)
{
    struct s_145800fc0_0 *v1;

    v1 = (struct s_145800fc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_145800fc0(v1);
    }
    return v1;
}

struct s_145804c30_0 *sub_145d101d0(void)
{
    struct s_145804c30_0 *v1;

    v1 = (struct s_145804c30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_145804c30(v1);
    }
    return v1;
}

void *sub_145d10200(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1459f7710(v1);
    }
    return v1;
}

void sub_145d10230(uint64_t a1, struct class_14637ff00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637ff00 *)(a2))->ctor(); return;
}

void sub_145d10240(uint64_t a1, struct class_14637fee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637fee0 *)(a2))->ctor(); return;
}

void sub_145d10250(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14584a1b0(a2); return;
}

void sub_145d10260(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14ab76980;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    memcpy(v2, v1, (uint64_t)a2 << 4);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14ab7698a = a1;
    *(ptr_u *)&g_14ab76980 = v2;
    return;
}

void sub_145d102c0(struct s_145d102c0_0 *a1, uint32_t a2)
{
    if (a1->f0xd0_32 != a2) {
        a1->f0xd0_32 = a2;
        VCALL(a1, 55)(a1);
        sub_1412482a0(((struct class_14637e0e0 *)(a1)));
        if (a1->f0xd0_32 == 1) {
            sub_142dd7a30(a1); return;
        }
    }
    return;
}

int32_t sub_145d10310(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    struct s_145d10310_32 *v4;

    if (a2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    v1 = 0;
    for (;;) {
        v4 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(a1)) + v3)));
        if ((uint8_t)sub_1406e5f20(((struct s_1406e5f20_0 *)(v4)), 1, 0) != 0) {
            if ((v4->f0x18_8 & 0x20) == 0) break;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v3 = v3 + 8;
        if (v2 == v3) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_145d10370(struct s_145d10370_0 *a1)
{
    uint32_t v1;
    struct s_145d10370_32 *v2;
    float v3;
    struct s_145d10370_33 *v4;

    if ((a1->f0x215_8 & 0x20) != 0) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_145d10370_32 *)a1->f0x228_64;
        if (v2 != NULL) {
            v3 = v2->f0x4_f32;
            if (v3 >= 0.0f) {
                return v3;
            }
        }
        v4 = (struct s_145d10370_33 *)sub_140698610(a1->f0x294_32);
        if (v4 == NULL) {
            v1 = 0xbf800000;
        } else {
            v1 = v4->f0x4_32;
        }
    }
    return as_f32(v1);
}

void sub_145d103e0(struct s_145d103e0_0 *a1)
{
    struct s_145d103e0_32 *v1;
    struct s_145d103e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_145d103e0_32 *)VCALL(a1, 71)(a1);
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_145d103e0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_140083270)(v2->f0x18c_32, 28);
    }
    sub_141430390(((struct s_1400016d0_33 *)(v1)), 43, v3, 0); return;
}

struct s_145d10440_0 *sub_145d10440(struct s_145d10440_0 *a1, void *a2)
{
    uint64_t v1, v2;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(a1)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x18_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x24_64 = 0;
    return a1;
}

struct class_146380980 *class_146380980::vf1()
{
    struct class_146380980 *v1;

    v1 = (struct class_146380980 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146380980_vtbl *)((void *)&g_146380df0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 356;
        v1->vt = ((struct class_146380980_vtbl *)((void *)&g_146380980));
    }
    return v1;
}

float sub_145d10590(struct s_145d10590_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_145d10590_32 *rbx;
    uint32_t v1, v2, v16, v22;
    uint16_t v3, v9, v17;
    void *v4, *v10, *v18;
    uint64_t v5, v6, v7, v11, v12, v14, v15, v19, v20;
    uint8_t v8;
    struct s_141910080_0 *v13;
    struct s_145d10590_33 *v21;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a4;
    if (a3 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a1->f0x48_16;
        if (v3 == 0) {
            v1 = 0;
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x40_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            v1 = 0;
            v2 = 0;
            do {
                rbx = ((struct s_1401a2420_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                v7 = sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)rbx)) + 224)));
                v1 = v1 + rbx->f0xe4_32;
                v2 = v2 + (uint32_t)v7;
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    if (a2 == 0) {
        v8 = a4;
    } else {
        v9 = a1->f0x58_16;
        v8 = a4;
        if (v9 != 0) {
            v10 = (void *)a1->f0x50_64;
            v11 = (uint32_t)v9 << 3;
            local_48 = (uint64_t)v10;
            v12 = 0;
            for (;;) {
                v13 = ((struct class_14637de80 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                v14 = sub_141910110(v13);
                v15 = sub_141910080(v13);
                v2 = v2 + (uint32_t)v14;
                v12 = v12 + 8;
                v1 = v1 + (uint32_t)v14 + (uint32_t)v15;
                if (v11 == v12) break;
            }
        }
    }
    if (v8 == 0) {
        if (v1 == 0) {
            v16 = 0;
        } else {
            v16 = as_u32((float)(int64_t)(uint64_t)v2 * 100.0f / (float)(int64_t)(uint64_t)v1);
        }
        return as_f32(v16);
    }
    v17 = a1->f0xe8_16;
    if (v17 != 0) {
        v18 = (void *)a1->f0xe0_64;
        v19 = (uint32_t)v17 << 3;
        v20 = 0;
        for (;;) {
            v21 = ((struct s_14023a120_0 *)(*(ptr_u *)(((char *)(v18)) + v20)));
            v22 = v21->f0x11c_32;
            v2 = v2 + (uint32_t)sub_141a6efe0(v22, ((void *)(v21->f0x120_64)));
            v1 = v1 + v22;
            v20 = v20 + 8;
            if (v19 == v20) break;
        }
    }
    if (v1 == 0) {
        v16 = 0;
    } else {
        v16 = as_u32((float)(int64_t)(uint64_t)v2 * 100.0f / (float)(int64_t)(uint64_t)v1);
    }
    return as_f32(v16);
}

struct class_14637cee0 *class_14637cee0::ctor()
{
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor();
    ((struct class_146380000 *)((struct class_146380000 *)((uint64_t)this + 112)))->ctor();
    this->vt = ((struct class_14637cee0_vtbl *)((void *)&g_14637cee0));
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x104_64 = 0;
    this->f0x10c_8 = 0;
    return this;
}

struct class_14637cee0 *class_14637cee0::vf2(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;
    struct s_145d10750_32 *v3;

    this->vt = ((struct class_14637cee0_vtbl *)((void *)&g_14637cee0));
    v1 = (struct s_1450cb0e0_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 248);
    }
    this->f0xf8_64 = 0;
    if (this->f0xf2_16 != 0) {
        v2 = this->f0xe8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_14637cee0_vtbl *)((void *)&g_146380640));
    ((struct class_146380000 *)((struct class_146380000 *)((uint64_t)this + 112)))->dtor();
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    if (a2 != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
        sub_14551cc70(v3, this);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, this);
        }
    }
    return this;
}

void sub_145d10800(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14ab76bc4;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_14ab76bc8)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14ab76bc8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab76bc8 = v1;
    *(uint32_u *)&g_14ab76bc0 = a1;
    return;
}

uint64_t sub_145d10860(struct s_145d10860_0 *a1, struct s_145d10860_1 *a2, void *a3)
{
    struct s_145d10860_32 *v1;
    uint32_t v2;
    struct s_145797030_0 *v3;
    void *v4;
    uint16_t v5;
    uint8_t local_1c[4];

    *(uint32_u *)local_1c = 0;
    v1 = (struct s_145d10860_32 *)sub_1406e5ea0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, local_1c);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x1c_32 = v1->f0x1c_32 & ~*(uint32_u *)a3;
    v2 = v1->f0x18_32 & ~*(uint32_u *)a3;
    v1->f0x18_32 = v2;
    if (v2 == 0) {
        v3 = (struct s_145797030_0 *)sub_141680e70(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_145797030(v3, a1, a2, ((uint64_t)(local_1c)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        v4 = (void *)a1->f0xf0_64;
        v1 = (struct s_145d10860_32 *)(uint64_t)*(uint16_u *)local_1c;
        v5 = a1->f0xf8_32 - 1;
        a1->f0xf8_16 = v5;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)v1 << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)v5 << 3));
    }
    return (uint64_t)v1;
}

struct class_14637c050 *class_14637c050::ctor()
{
    struct class_14637c050 *self = this;
    ((struct class_14637d140 *)((struct class_14637d140 *)self))->ctor();
    ((struct class_14637ff80 *)((struct class_14637ff80 *)&self->f0x70_64))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0xb0_32 = 0;
    self->f0x70_64 = (uint64_t)&g_1463808a0;
    self->f0xc0_32 = 0;
    self->vt = ((struct class_14637c050_vtbl *)((void *)&g_14637c050));
    self->f0xd0_32 = 1;
    return self;
}
