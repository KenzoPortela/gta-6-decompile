#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143178d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/peds/peds_14161e1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/physics/physics_144678480.h"
#include "americas/src/sub_story/game/system/system_14467c040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_14506d540.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16c40.h"

uint64_t class_1463cf520__vf1(void)
{
    return (uint64_t)&g_146abace0;
}

uint64_t class_1463cf520__vf7(uint64_t a1, struct s_143178d10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143178d10_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v6;
    struct s_1416a3ba0_0 *v7;
    uint8_t local_68[57];

    v1 = (struct s_143178d10_32 *)a5;
    v1->f0x1a_8 = 1;
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        return v3;
    }
    v4 = (struct s_144e40a00_0 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = v2;
        v6 = 0;
    } else {
        sub_144e40a00(v4, local_68);
        v6 = *(uint128_t *)local_68;
        v5 = a2->f0x9c_32;
    }
    v7 = (struct s_1416a3ba0_0 *)sub_1405295a0(v5);
    if (v7 != NULL) {
        *(uint8_t *)&local_68[56] = 1;
        *(uint128_t *)local_68 = v6;
        *(uint64_u *)&local_68[16] = 0xbf800000;
        *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_68[32] = 0xff7fffff;
        *(uint128_u *)&local_68[40] = 0;
        sub_1416a3ba0(v7, ((struct s_1416a3ba0_1 *)(local_68)));
    }
    v1->f0x0_64 = 0x400000004;
    return 0x400000004;
}

struct class_1463d1850 *sub_143178dd0(void)
{
    struct class_1463d1850 *v1;

    v1 = (struct class_1463d1850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1463d1850_vtbl *)((void *)&g_1463d1850));
        v1->f0x8_32 = 0;
    }
    return v1;
}

struct class_1463cf4c0 *class_1463d1850__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf4c0 *v1;

    v1 = (struct class_1463cf4c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463cf4c0 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1463d1850 *class_1463d1850::vf2()
{
    struct class_1463d1850 *v1, *v2;

    v1 = (struct class_1463d1850 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1463d1850_vtbl *)((void *)&g_1463d1850));
        v1->f0x8_32 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf4c0 *class_1463cf4c0::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf4c0_vtbl *)((void *)&g_1463cf4c0));
    this->f0x1c_8 = 0;
    return this;
}

uint64_t class_1463cf4c0__vf1(void)
{
    return (uint64_t)&g_146abacd8;
}

void class_1463cf4c0::vf7(struct s_140001440_32 *a2)
{
    struct s_143178ee0_32 *v1;
    struct s_143178ee0_33 *v2;
    struct s_143178ee0_34 *v3;
    uint32_t v4, v8;
    void *v5, *v6, *v9, *v12;
    struct s_143178ee0_35 *v7;
    uint64_t v10, v11;
    struct s_143178ee0_36 *v13;
    struct class_14647d5e0 *v14;

    v1 = (struct s_143178ee0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143178ee0_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143178ee0_34 *)v2->f0x6e70_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x18_64;
    v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
    do {
        v7 = ((struct s_143178ee0_35 *)(*(ptr_u *)v5));
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b11;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v9)) + v11);
                if (v12 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x74593e97)   == 0) goto continue_b10;
                v13 = (struct s_143178ee0_36 *)sub_144f97130(48);
                if (v13 != NULL) {
                    sub_140805b00(v13);
                }
                v13->f0x1c_32 = 0xadd23fff;
                v14 = (struct class_14647d5e0 *)sub_144f97130(64);
                ((struct class_14647d5e0 *)(v14))->ctor();
                v14->f0x8_8 = 1;
                v13->f0x28_64 = (uint64_t)v14;
                v14->f0xc_32 = 0xbee46552;
                v14->f0x10_32 = v1->f0x8_32;
                sub_1403c7d20(v12, v13, 2, 0); return;
            continue_b10:
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b11:
            v7 = (struct s_143178ee0_35 *)v7->f0x28_64;
        } while (v7 != NULL);
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    return;
}

struct class_146693180 *sub_143179000(void)
{
    struct class_146693180 *v1;

    v1 = (struct class_146693180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693180_vtbl *)((void *)&g_146693180));
        v1->f0x8_32 = 0;
    }
    return v1;
}

struct class_1463cf460 *class_146693180__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf460 *v1;

    v1 = (struct class_1463cf460 *)sub_144f97130(400);
    if (v1 != NULL) {
        ((struct class_1463cf460 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_146693180 *class_146693180::vf2()
{
    struct class_146693180 *v1, *v2;

    v1 = (struct class_146693180 *)sub_144f97130(24);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693180_vtbl *)((void *)&g_146693180));
        v1->f0x8_32 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf460 *class_1463cf460::ctor(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf460_vtbl *)((void *)&g_1463cf460));
    this->f0x20_64 = 0x1ffff0001ffff;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x38_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x40_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_32 = 3;
    this->f0x6c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_32 = 3;
    this->f0x94_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_32 = 3;
    this->f0xbc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xe0_32 = 3;
    this->f0xe4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    this->f0x108_32 = 3;
    this->f0x10c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    this->f0x130_32 = 3;
    this->f0x134_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    this->f0x158_32 = 3;
    this->f0x15c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x180_32 = 3;
    this->f0x184_8 = 0;
    this->f0x188_16 = 0;
    this->f0x18a_8 = 0;
    return this;
}

struct class_1463cf460 *class_1463cf460::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_1463cf460__vf1(void)
{
    return (uint64_t)&g_146abacd0;
}

uint64_t class_1463cf460::vf2(uint64_t a2)
{
    uint32_t v1, v3;
    struct s_143179280_32 *v2;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x20_32 = v1;
    this->f0x18a_8 = 1;
    return sub_143179be0(this);
}

void class_1463cf460::vf3()
{
    if (this->f0x188_8 == 1) {
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 72)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 112)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 152)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 192)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 232)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 272)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 312)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 352)));
        this->f0x188_8 = 0;
    }
    return;
}

uint64_t class_1463cf460::vf4()
{
    return sub_143179be0(this);
}

void class_1463cf460::vf5(struct class_1463cd830 *a2, struct s_143179360_2 *a3)
{
    uint64_t v1, v6, v7;
    struct s_143179360_33 *v2;
    uint32_t v3, v5, v9, v10, v11, v14;
    struct s_143179360_32 *v4;
    struct s_143179360_34 *v8;
    uint8_t v12;
    struct s_143179360_35 *v13;
    uint64_t local_28;

    if (a3 == NULL) {
        return;
    }
    v1 = VCALL(a3, 2)(a3);
    if (__builtin_expect(!!(v1 != *(uint64_u *)&g_146d872a8), 1)) {
        return;
    }
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v3 = a3->f0x28_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            sub_140240750(a2, &local_28, v3, 1, 0);
            v4 = (struct s_143179360_32 *)local_28;
            if (v4 == NULL) {
                v2 = NULL;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_143179360_33 *)sub_144dd0bd0(v4->f0x110_32);
            }
        }
    }
    v5 = this->f0x24_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
        }
    }
    if (v7 != (uint64_t)v2) {
        this->vt->vf3__purecall(this, 0);
        if (v2 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v2->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)v2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        this->f0x24_32 = v11;
    }
    this->f0x28_32 = a3->f0x30_32;
    this->f0x30_64 = a3->f0x34_64;
    this->f0x38_64 = a3->f0x3c_64;
    this->f0x40_32 = a3->f0x44_32;
    this->f0x189_16 = 257;
    sub_143179be0(this); return;
}

uint64_t class_1463cf460::vf6()
{
    uint64_t rax;

    if (__builtin_expect(!!(this->f0x18a_8 == 1 && this->f0x189_8 != 1), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 352)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 312)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 272)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 232)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 192)))));
    if ((uint8_t)rax == 0) {
        rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 152)))));
        if ((uint8_t)rax == 0) {
            rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 112)))));
            if ((uint8_t)rax == 0) {
                return ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 72)))));
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t class_1463cf460::vf7(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143179580_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v11;
    struct s_1409e8920_0 *v3;
    struct s_140e5ba30_0 *v6;
    struct s_143179580_33 *v8;
    void *v12, *v13;
    struct s_141289ca0_0 *v14;
    uint8_t local_1c[4];

    v1 = (struct s_143179580_32 *)a5;
    sub_145d16c40(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_1c, a2);
    if ((uint8_t)sub_14506d540(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20045, 0, 1, 5);
    }
    v1->f0x10_64 = sub_1431797d0(this, a2);
    v1->f0x19_16 = 257;
    v2 = a2->f0x9c_32;
    v3 = (struct s_1409e8920_0 *)sub_144eda700(v2);
    if (v3 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        v4 = a2->f0x9c_32;
        v3 = (struct s_1409e8920_0 *)sub_144eda700(v4);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v5 = v4;
            goto L_b7;
        }
        v5 = v4;
    } else {
        v5 = v2;
    }
    if (this->f0x28_32 != 0) {
        if ((int32_t)this->f0x30_32 >= 1) {
            sub_1409e8920(v3);
            sub_1414eda50(v3, this->f0x28_32, 0);
            sub_143c8bd60(v3, this->f0x30_32 + *(uint32_u *)&g_14abbef40, 0);
            v5 = a2->f0x9c_32;
        }
    }
L_b7:
    v6 = (struct s_140e5ba30_0 *)sub_1452cd3a0(v5);
    if ((uint8_t)(uint64_t)v6 != 0) {
        return (uint64_t)v6;
    }
    v7 = this->f0x24_32;
    v6 = (struct s_140e5ba30_0 *)((uint64_t)v7 & 0x1ffff);
    if ((uint64_t)v6 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return (uint64_t)v6;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v9 >> 17) & 0x3ff) != v7 >> 22) {
        return (uint64_t)v6;
    }
    v10 = v8->f0x30_32;
    v11 = v9 & v10;
    if (v11 != v10) {
        return (uint64_t)v6;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return (uint64_t)v6;
    }
    v13 = ((char *)(v12)) + (uint32_t)(uint64_t)v6 * v8->f0x8_32;
    v14 = (struct s_141289ca0_0 *)sub_144f20050(v5);
    if (v14 != NULL) {
        sub_141289ca0(v14, ((struct s_1400016d0_33 *)(v13)), ((uint64_t)v11 & 0xffffffffffffff00) | 1, 1, 0, 0);
        v5 = a2->f0x9c_32;
    }
    v6 = (struct s_140e5ba30_0 *)sub_145311f50(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v6 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    }
    sub_140e5ba30(v6, ((struct s_1400016d0_33 *)(v13)), 0, 0);
    return sub_142db5250(v6, v13);
}

uint64_t sub_1431797d0(struct class_1463cf460 *a1, struct s_1431797d0_1 *a2)
{
    uint32_t v1, v4, v5, v14, v27, v31, v35, v36, v37;
    uint64_t v2, v9, v10, v11, v12, v15, v22, v23, v24, v25, v28, v32, v39;
    struct s_1431797d0_33 *v3;
    void *v6, *v7, *v16, *v17, *v18, *v19, *v20, *v29, *v30, *v38;
    struct s_1431797d0_34 *v8;
    bool v13, v26;
    struct s_1431797d0_36 *v21;
    struct s_145224ba0_1 *v33;
    struct s_1431797d0_37 *v34;
    struct s_1452e2b10_0 *v40;
    uint8_t local_158[269];

    v1 = a1->f0x24_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144e58980(a2->f0x9c_32) != 0), 1)) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_158[100] = 0;
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), ((struct s_1400016d0_33 *)(v7)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v17))->ctor(((struct s_1400028d0_0 *)(local_158)));
            v18 = ((char *)(v17)) + 304;
            *(uint32_u *)v18 = *(uint32_u *)v18 | a1->f0x38_32;
            v19 = ((char *)(v17)) + 308;
            *(uint32_u *)v19 = *(uint32_u *)v19 | a1->f0x3c_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = ((char *)(v17)) + 1056;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 4;
            sub_144678480(((struct s_140a516f0_0 *)(v17)), a1->f0x34_32);
            if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
                v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v22 = v21->f0x20_64;
                for (;;) {
                    if ((uint32_t)v22 == 0x1fffe) break;
                    v23 = (uint64_t)(uint32_t)v22 << 2;
                    v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                    v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                    v26 = v22 == v25;
                    if (v22 == v25) {
                        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                        v28 = v21->f0x28_64 + v23;
                        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                        v29 = (void *)v21->f0x0_64;
                        if (v29 == NULL) break;
                        v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                        if (v21->f0x18_64 != 0) {
                            sub_14004c030(v21, v30);
                        }
                        v31 = a1->f0x24_32;
                        v32 = (uint64_t)v31 & 0x1ffff;
                        if (v32 == 0x1ffff) {
                            v33 = NULL;
                        } else {
                            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                            if (v34 == NULL) {
                                v33 = NULL;
                            } else {
                                v35 = v34->f0x30_32;
                                v36 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
                                v33 = (struct s_145224ba0_1 *)((((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64 : 0);
                            }
                        }
                        ((struct class_14665f830 *)((struct class_14665f830 *)v30))->ctor_2(v33);
                        sub_1416fcb80(((struct class_14665f830 *)(v30)), 2);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v37 = a1->f0x40_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v37 = a1->f0x40_32;
                        }
                        *(uint32_u *)(((char *)(v30)) + 840) = v37 | 0x22000;
                        v38 = ((char *)(v30)) + 832;
                        if (*(uint32_u *)v38 != 16) {
                            *(uint32_u *)v38 = 16;
                        }
                        sub_14467c040(((struct class_14665f830 *)(v30)), ((struct class_1463ca1c0 *)(v17)));
                        v17 = v30;
                        goto L_b36;
                    }
                    v22 = v26 ? v22 : v25;
                }
                __trap("bp");
            }
        L_b36:
            v39 = *(uint64_u *)&local_158[256];
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v40 == NULL) {
                return (uint64_t)v17;
            }
            sub_1452e2b10(v40, *(uint16_u *)&local_158[232]);
            return (uint64_t)v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

uint64_t sub_143179be0(struct class_1463cf460 *a1)
{
    struct s_143179be0_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v14, v15, v35;
    struct s_143179be0_33 *v4;
    void *v7, *v9, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27;
    uint64_t v8, v11, v16;
    struct s_143179be0_35 *v12;
    struct s_143179be0_34 *v13;
    struct s_140e61b80_0 *v17;
    struct s_143179be0_36 *v18;
    struct s_140003d30_0 *v28;
    struct s_140003d30_0 *v29;
    struct s_140003d30_0 *v30;
    struct s_140003d30_0 *v31;
    struct s_140003d30_0 *v32;
    struct class_1463cf460 *v33;
    struct s_143179be0_37 *v34;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = (struct s_143179be0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (a1->f0x188_8 != 0) {
        return (uint64_t)v1;
    }
    if (a1->f0x189_8 != 1) {
        return (uint64_t)v1;
    }
    if (a1->f0x28_32 == 0) {
        v2 = v1->f0x8_32;
        a1->f0x28_32 = v2;
        v1 = (struct s_143179be0_32 *)(uint64_t)v2;
    }
    v3 = a1->f0x20_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return v5;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return v5;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v5;
    }
    v8 = v5 * v4->f0x8_32;
    local_b0 = (uint64_t)a1;
    v9 = ((char *)(v7)) + v8;
    v10 = a1->f0x24_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_143179be0_35 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    sub_1437a2f90(local_60, v9, v12);
    v16 = ((uint64_t)(sub_1404502a0(*(uint32_u *)local_60)));
    if (v16 != 0) {
        v17 = ((struct s_140073030_34 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            v18 = (struct s_143179be0_36 *)sub_140e61b80(v17, *(uint32_u *)(local_b0 + 40));
            if (v18 != NULL) {
                v19 = (void *)local_b0;
                v20 = ((char *)(v19)) + 72;
                local_78 = (uint64_t)v20;
                sub_140003f60(((struct s_140003910_0 *)(v20)), 0);
                v21 = ((char *)(v19)) + 112;
                local_a8 = (uint64_t)v21;
                sub_140003f60(((struct s_140003910_0 *)(v21)), 1);
                v22 = ((char *)(v19)) + 152;
                local_90 = (uint64_t)v22;
                sub_140003f60(((struct s_140003910_0 *)(v22)), 2);
                v23 = ((char *)(v19)) + 192;
                local_a0 = (uint64_t)v23;
                sub_140003f60(((struct s_140003910_0 *)(v23)), 3);
                v24 = ((char *)(v19)) + 232;
                local_98 = (uint64_t)v24;
                sub_140003f60(((struct s_140003910_0 *)(v24)), 4);
                v25 = ((char *)(v19)) + 272;
                local_88 = (uint64_t)v25;
                sub_140003f60(((struct s_140003910_0 *)(v25)), 5);
                v26 = ((char *)(v19)) + 312;
                local_80 = (uint64_t)v26;
                sub_140003f60(((struct s_140003910_0 *)(v26)), 6);
                v27 = ((char *)(v19)) + 352;
                local_70 = (uint64_t)v27;
                sub_140003f60(((struct s_140003910_0 *)(v27)), 7);
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, ((struct s_140003910_0 *)(v20)), 0, 1);
                v28 = (struct s_140003d30_0 *)local_a8;
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, v28, 1, 1);
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, ((struct s_140003910_0 *)(v22)), 2, 1);
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, ((struct s_140003910_0 *)(v23)), 3, 1);
                v29 = (struct s_140003d30_0 *)local_98;
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, v29, 4, 1);
                v30 = (struct s_140003d30_0 *)local_88;
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, v30, 5, 1);
                v31 = (struct s_140003d30_0 *)local_80;
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, v31, 6, 1);
                v32 = (struct s_140003d30_0 *)local_70;
                sub_140e61f20(((struct s_140e61f70_0 *)(v18->f0x8_64)), v18->f0x10_16, v32, 7, 1);
                sub_140003d30(((struct s_140003910_0 *)(local_78)), 0, 0);
                sub_140003d30(v28, 0, 0);
                sub_140003d30(((struct s_140003910_0 *)(local_90)), 0, 0);
                sub_140003d30(((struct s_140003910_0 *)(local_a0)), 0, 0);
                sub_140003d30(v29, 0, 0);
                sub_140003d30(v30, 0, 0);
                sub_140003d30(v31, 0, 0);
                sub_140003d30(v32, 0, 0);
                if (v12 == NULL || v12->f0x30_8 != 3) {
                    v12 = NULL;
                }
                v33 = (struct class_1463cf460 *)local_b0;
                if ((uint8_t)sub_14161e1a0(v33->f0x2c_32, ((struct s_1400016d0_33 *)(v9)), ((struct s_140001440_32 *)(v12)), (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                    v33->f0x2c_32 = v18->f0x4_32;
                }
                v33->f0x188_8 = 1;
            }
        }
    }
    v34 = ((struct s_143179be0_37 *)(*(ptr_u *)&g_14abb6918));
    v35 = (uint32_t)(((uint64_t)v9 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
    local_64 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)sub_14317a000;
    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_143179be0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    return (uint64_t)v1;
}

uint64_t sub_14317a000(void *a1)
{
    struct s_14317a000_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = sub_144e6ea40(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_1 = 1;
        v2 = sub_140264ac0(v3, 0xea14c228, &local_1, 0x8000);
    }
    return v2;
}

void class_1463cf460::dtor()
{
    uint32_t v1, v3, v4, v9, v13, v17, v21, v25, v29, v33, v37;
    struct s_14317a060_32 *v2;
    void *v5;
    uint64_t v6, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38, v39;
    struct s_140264ac0_0 *v7;
    struct s_144d9c190_0 *v8;
    struct s_144d9c190_0 *v12;
    struct s_144d9c190_0 *v16;
    struct s_144d9c190_0 *v20;
    struct s_144d9c190_0 *v24;
    struct s_144d9c190_0 *v28;
    struct s_144d9c190_0 *v32;
    struct s_144d9c190_0 *v36;
    uint8_t local_19;

    this->vt = ((struct class_1463cf460_vtbl *)((void *)&g_1463cf460));
    v1 = this->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != 0) {
                        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
                        local_19 = 0;
                        sub_140264ac0(v7, 0xea14c228, &local_19, 0x8000);
                    }
                }
            }
        }
    }
    sub_143c8b7a0(this->f0x2c_32);
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 352)));
    v8 = (struct s_144d9c190_0 *)this->f0x178_64;
    v9 = this->f0x174_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (struct s_144d9c190_0 *)this->f0x178_64;
    }
    this->f0x174_32 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x164_32 = 0;
    v11 = this->f0x168_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 312)));
    v12 = (struct s_144d9c190_0 *)this->f0x150_64;
    v13 = this->f0x14c_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint64_t)v13 << 4;
        do {
            sub_144d9c180(v12);
            v12 = ((struct s_140003c80_0 *)(((char *)((void *)v12)) + 16));
            v14 = v14 - 16;
        } while (v14 != 0);
        v12 = (struct s_144d9c190_0 *)this->f0x150_64;
    }
    this->f0x14c_32 = 0;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x13c_32 = 0;
    v15 = this->f0x140_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 272)));
    v16 = (struct s_144d9c190_0 *)this->f0x128_64;
    v17 = this->f0x124_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (uint64_t)v17 << 4;
        do {
            sub_144d9c180(v16);
            v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
            v18 = v18 - 16;
        } while (v18 != 0);
        v16 = (struct s_144d9c190_0 *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x114_32 = 0;
    v19 = this->f0x118_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 232)));
    v20 = (struct s_144d9c190_0 *)this->f0x100_64;
    v21 = this->f0xfc_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (uint64_t)v21 << 4;
        do {
            sub_144d9c180(v20);
            v20 = ((struct s_140003c80_0 *)(((char *)((void *)v20)) + 16));
            v22 = v22 - 16;
        } while (v22 != 0);
        v20 = (struct s_144d9c190_0 *)this->f0x100_64;
    }
    this->f0xfc_32 = 0;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xec_32 = 0;
    v23 = this->f0xf0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 192)));
    v24 = (struct s_144d9c190_0 *)this->f0xd8_64;
    v25 = this->f0xd4_32;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = (uint64_t)v25 << 4;
        do {
            sub_144d9c180(v24);
            v24 = ((struct s_140003c80_0 *)(((char *)((void *)v24)) + 16));
            v26 = v26 - 16;
        } while (v26 != 0);
        v24 = (struct s_144d9c190_0 *)this->f0xd8_64;
    }
    this->f0xd4_32 = 0;
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xc4_32 = 0;
    v27 = this->f0xc8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 152)));
    v28 = (struct s_144d9c190_0 *)this->f0xb0_64;
    v29 = this->f0xac_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = (uint64_t)v29 << 4;
        do {
            sub_144d9c180(v28);
            v28 = ((struct s_140003c80_0 *)(((char *)((void *)v28)) + 16));
            v30 = v30 - 16;
        } while (v30 != 0);
        v28 = (struct s_144d9c190_0 *)this->f0xb0_64;
    }
    this->f0xac_32 = 0;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v31 = this->f0xa0_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 112)));
    v32 = (struct s_144d9c190_0 *)this->f0x88_64;
    v33 = this->f0x84_32;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = (uint64_t)v33 << 4;
        do {
            sub_144d9c180(v32);
            v32 = ((struct s_140003c80_0 *)(((char *)((void *)v32)) + 16));
            v34 = v34 - 16;
        } while (v34 != 0);
        v32 = (struct s_144d9c190_0 *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v35 = this->f0x78_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 72)));
    v36 = (struct s_144d9c190_0 *)this->f0x60_64;
    v37 = this->f0x5c_32;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v38 = (uint64_t)v37 << 4;
        do {
            sub_144d9c180(v36);
            v36 = ((struct s_140003c80_0 *)(((char *)((void *)v36)) + 16));
            v38 = v38 - 16;
        } while (v38 != 0);
        v36 = (struct s_144d9c190_0 *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v39 = this->f0x50_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
