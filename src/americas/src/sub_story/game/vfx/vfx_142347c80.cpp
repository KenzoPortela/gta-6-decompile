#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142347c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be700.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_141bc1ba0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

struct class_1461b4630 *sub_142347c80(void)
{
    struct class_1461b4630 *v1;

    v1 = (struct class_1461b4630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(328, 8);
    if (v1 != NULL) {
        ((struct class_1461b4630 *)(v1))->ctor();
    }
    return v1;
}

void sub_142347cb0(uint64_t a1, struct class_1461b4630 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4630 *)(a2))->ctor(); return;
}

uint64_t sub_142347cc0(uint64_t a1, struct class_1461b4570 *a2)
{
    return ((struct class_1461b4570 *)(a2))->dtor();
}

uint64_t class_1461b4570::dtor()
{
    this->vt = ((struct class_1461b4570_vtbl *)((void *)&g_1461b4570));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
}

struct class_14659e650 *class_1461b4570__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146863900));
}

int8_t class_1461b4570__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142348080)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4570__vf4(uint64_t a1, void *a2)
{
    sub_142348080(a2);
    return a2;
}

int32_t sub_142347d90(void)
{
    return 312;
}

__regs_t class_1461b4570::vf7()
{
    uint128_t xmm0;
    uint64_t rax;
    bool v1;
    uint64_t v2;

    if (this->f0x134_8 != 1) {
        rax = this->vt->vf19__purecall(this,   &xmm0);
        if ((uint8_t)rax == 0) {
            return __regs(  rax,   xmm0);
        }
        rax = this->vt->vf20__purecall(this,   &xmm0);
        v1 = (uint8_t)rax == 0;
        if (!v1 && this->f0x130_8 != 0) {
            this->sub_142348020((__clobbered_rdx & 0xffffffffffffff00) | 1, (uint64_t)(&xmm0));
            if (this->f0x131_8 == 0) {
                this->vt->vf21__purecall(this,   &xmm0);
            }
            rax = sub_140006170(this->f0x40_32);
            if ((uint8_t)rax == 0) {
                return __regs(  rax,   xmm0);
            }
            return __tailcall(sub_142348060(this));
        }
        if (!v1) {
            return __regs(  rax,   xmm0);
        }
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        if (this->f0x132_8 != 0) {
            return __regs(  rax,   xmm0);
        }
        rax = this->vt->vf20__purecall(this,   &xmm0);
        if ((uint8_t)rax == 0) {
            return __regs(  rax,   xmm0);
        }
        v2 = 0;
    }
    return __tailcall(this->sub_142348020(v2));
}

uint64_t class_1461b4570::vf14()
{
    return this->sub_142348020(0);
}

uint64_t class_1461b4570::vf15()
{
    sub_141601be0(this);
    return this->sub_142347e80(__noarg);
}

uint64_t class_1461b4570::sub_142347e80(uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    int32_t v3, v5;
    void *v4;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint8_t local_1d0[212];
    uint8_t local_f8[212];

    if (this->f0x133_8 != 1) {
        v1 = 0;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf19__purecall)(this);
        a2 = __clobbered_rdx;
    }
    if ((uint8_t)sub_140006170(this->f0x40_32) == 0) {
        v2 = sub_140006170(this->f0x44_32);
        if ((uint8_t)v2 == 0) goto L_b11;
    }
    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_14050c330(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), ((struct s_14050c330_1 *)(local_f8)), 0);
    v3 = *(uint32_u *)&local_f8[208];
    local_1d8 = 0;
    local_1e0 = (uint64_t)&g_146318d70;
    *(v256_u *)&local_1d0[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d0 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d0[208] = v3;
    if (v3 == 0) {
        this->f0x128_32 = 0;
        v4 = ((char *)((void *)this)) + 104;
        v2 = 0;
    } else {
        memcpy(&local_1d0[16], &local_f8[16], (int64_t)v3 << 2);
        v5 = *(uint32_u *)&local_1d0[208];
        v4 = ((char *)((void *)this)) + 104;
        this->f0x128_32 = v5;
        if (v5 == 0) {
            v2 = 0;
        } else {
            memcpy(v4, &local_1d0[16], (int64_t)v5 << 2);
            v2 = (int32_t)this->f0x128_32;
        }
    }
    this->f0x58_64 = (uint64_t)v4;
    this->f0x60_64 = v2;
    this->f0x50_32 = 0;
    a2 = __clobbered_rdx;
L_b11:
    if (v1 != 0) {
        this->sub_142348020((a2 & 0xffffffffffffff00) | 1);
        v2 = this->vt->vf21__purecall(this);
    }
    return v2;
}

uint64_t class_1461b4570::sub_142348020(uint32_t a2, uint64_t x1)
{
    this->f0x134_8 = a2;
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 308);
    return this->vt->vf22(this, a2);
}

void sub_142348060(struct class_1461b4570 *a1)
{
    if (a1->f0x131_8 == 1) {
        a1->f0x132_8 = 1;
    }
    return;
}

void sub_142348080(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863910;
    return;
}

uint64_t class_1461b44b0__vf21(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a770 : 0;
}

struct class_1461b4630 *class_1461b4630::ctor()
{
    ((struct class_1461b4570 *)((struct class_1461b4570 *)this))->ctor();
    this->vt = ((struct class_1461b4630_vtbl *)((void *)&g_1461b4630));
    this->f0x8_64 = (uint64_t)&g_1461b46e8;
    this->f0x10_64 = (uint64_t)&g_1461b46f8;
    this->f0x18_64 = (uint64_t)&g_1461b4708;
    this->f0x20_64 = (uint64_t)&g_1461b4718;
    this->f0x28_64 = (uint64_t)&g_1461b4728;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x144_8 = 0;
    return this;
}

struct class_1461b4570 *class_1461b4570::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b4570_vtbl *)((void *)&g_1461b4570));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x40_64 = 0;
    this->f0x50_32 = 0;
    this->f0x48_64 = (uint64_t)&g_146318d70;
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 277) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_1423481e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4630 *)((struct class_1461b4630 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b4630 *class_1461b4630::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b4570 *)((struct class_1461b4570 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t sub_142348220(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4630 *)((struct class_1461b4630 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142348230(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4630 *)((struct class_1461b4630 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142348240(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4630 *)((struct class_1461b4630 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142348250(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4630 *)((struct class_1461b4630 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_1461b4630__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142348680)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4570__vf3(((uint64_t)((struct class_1461b4570 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4630__vf4(uint64_t a1, void *a2)
{
    sub_142348680(a2);
    return a2;
}

void *class_1461b4630::vf5(void *a2)
{
    class_1461b4570__vf4(((uint64_t)((struct class_1461b4570 *)__noarg)), a2);
    return a2;
}

int32_t sub_1423482e0(void)
{
    return 328;
}

uint64_t class_1461b4630::vf14()
{
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    return ((struct class_1461b4570 *)((struct class_1461b4570 *)this))->vf14();
}

int8_t class_1461b4630::vf19()
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8;
    void *v3, *v5, *v10;
    struct s_142348310_32 *v9;

    if (this->f0x140_32 == 0) {
        return 0;
    }
    v1 = this->f0x138_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8)));
            if (v9 != NULL) {
                v10 = (void *)v9->f0x30_64;
                return *(uint64_u *)v10 != 0;
            }
        }
    }
    return 0;
}

int32_t class_1461b4630::vf20()
{
    struct s_1423483c0_32 *v1;
    uint64_t v2;
    uint32_t local_2c;
    uint64_t local_28;

    if (this->f0x140_32 == 0) {
        return 0;
    }
    if (this->f0x138_64 == 0) {
        return 0;
    }
    v1 = (struct s_1423483c0_32 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_141bc1ba0(&local_28);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, &local_28)   == 0) {
        return 0;
    }
    if (this->f0x138_64 == 0) {
        v2 = 0;
    } else if (this->f0x140_32 == 0) {
        v2 = 0;
    } else {
        sub_1415be910(((struct s_140040120_33 *)(v1->f0x88_64)), v1->f0x188_64, &local_28);
        if (local_28 != this->f0x138_64) {
            v2 = 0;
        } else {
            sub_140b85c70(((struct s_140040120_33 *)(v1->f0x88_64)), v1->f0x190_32, &local_2c);
            if (local_2c != this->f0x140_32) {
                v2 = 0;
            } else if ((uint8_t)sub_142348590(this) == 0) {
                this->f0x144_8 = 1;
                v2 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
            } else {
                v2 = 0;
            }
        }
    }
    sub_140b85c70(((struct s_140040120_33 *)(v1->f0x88_64)), v1->f0x190_32, &local_2c);
    if (local_2c == this->f0x140_32) {
        sub_1415be910(((struct s_140040120_33 *)(v1->f0x88_64)), v1->f0x188_64, &local_28);
        if (local_28 == this->f0x138_64) {
            return v2;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

uint64_t class_1461b4630::vf21()
{
    struct s_1423484f0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_14066a390_0 *v5;
    uint8_t local_1c[4];

    v1 = (struct s_1423484f0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_141bc1ba0(local_1c);
    v2 = VCALL(v1, 3)(v1, local_1c);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (this->f0x144_8 != 0) {
        v3 = 0;
    } else {
        v3 = this->f0x138_64;
    }
    sub_140b86050(v1, v3);
    if (this->f0x144_8 != 0) {
        v4 = 0;
    } else {
        v4 = this->f0x140_32;
    }
    v2 = sub_140b85fe0(v1, v4);
    if (this->f0x144_8 == 1) {
        this->f0x144_8 = 0;
    }
    v5 = (struct s_14066a390_0 *)v1->f0x70_64;
    if (v5 != NULL) {
        v2 = sub_14066a390(v5);
    }
    return v2;
}

int8_t sub_142348590(struct class_1461b4630 *a1)
{
    void *v1, *v6, *v8, *v12;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5, v7, v9, v10, v13;
    struct s_142348590_32 *v11;
    uint8_t local_1c[4];

    v1 = (void *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_141bc1ba0(local_1c);
    v2 = VCALL(v1, 3)(v1, local_1c);
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = a1->f0x138_64;
    if (v4 == 0 || a1->f0x140_32 == 0) {
        return v3;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v4 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v5 == -1) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14ab42f08;
    v7 = v5;
    do {
        v8 = ((char *)(v6)) + ((uint64_t)v7 << 4);
        if (*(uint64_u *)v8 != v4) goto continue_142348621;
        v9 = *(uint32_u *)(((char *)(v8)) + 8);
        if (v9 == -1) break;
        v10 = v9 & 0x3fffff;
        if (v10 == 0x3fffff) break;
        v11 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10)));
        if (v11 == NULL) break;
        v12 = (void *)v11->f0x30_64;
        return *(uint64_u *)v12 != 0;
    continue_142348621:
        v13 = *(uint32_u *)(((char *)(v8)) + 12);
        v7 = v13;
    } while (v7 != -1);
    return 0;
}

void sub_142348680(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468639a0;
    return;
}
