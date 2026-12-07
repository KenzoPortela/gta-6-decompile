#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140f15550(void *a1, uint64_t a2, uint32_t a3, struct class_14651e270 *a4)
{
    struct s_140f15550_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f15550_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 2) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 32) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab058));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651e270 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651e270 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab058));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 2) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14651e270 *class_14651e270::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651e270_vtbl *)((void *)&g_14651e270));
    ((struct class_14634d4c0 *)((struct class_14634d4c0 *)((uint64_t)this + 16)))->ctor();
    this->f0x3280_8 = 0;
    this->f0x3298_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3288) = 0;
    return this;
}

uint64_t sub_140f156d0(struct s_140f156d0_0 *a1, uint64_t a2, struct s_140f156d0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651e270 *)((struct class_14651e270 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140f15720(struct s_140f15720_0 *a1, uint64_t a2)
{
    struct s_140f15720_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f15720_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 102) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 808)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab058));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14651e270::vf1()
{
    void *v1;
    struct s_140f15770_32 *v2;
    struct s_140f15770_33 *v3;
    uint32_t v4;
    uint8_t local_50[40];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140f15820(((struct s_1402112f0_0 *)(((char *)((void *)this)) + 16)), v1);
    v2 = (struct s_140f15770_32 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140f15770_33 *)sub_144ef6450(v2->f0x15c_16);
    v4 = v2->f0x138_32;
    if (this->f0x2f0_32 != v4) {
        this->f0x2f0_32 = v4;
    }
    this->f0x354_32 = v2->f0x140_32;
    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_50)), v2);
    v2 = (struct s_140f15770_32 *)sub_140f15830(*(uint16_u *)(((char *)(v1)) + 248), v3->f0x68_32, ((struct s_140081f60_1 *)(local_50)));
    if (v2 != NULL) {
        *(uint128_u *)(((char *)((void *)this)) + 860) = *(uint128_u *)v2;
    }
    return (uint64_t)v2;
}

void sub_140f15820(struct s_140f15820_0 *a1, void *a2)
{
    a1->f0x58_64 = (uint64_t)a2;
    sub_1406fcd40(((struct s_1400f9050_37 *)(((char *)((void *)a1)) + 704)), ((uint64_t)(a2))); return;
}

void *sub_140f15830(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_140f15830_32 *v16;
    float v18, v23;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317a8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317b0;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a2) goto continue_140f158b7;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = ((struct s_14062d650_32 *)(*(ptr_u *)(v14 + 32)));
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(((struct s_140081f60_0 *)(v16)), a3) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = ((struct s_14062d650_32 *)(((char *)((void *)v16)) + 88));
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a1, 0.0f, v18, 0x7991791c);
                v22 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 4);
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(((char *)(v20)) + 16);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 20) {
                        return NULL;
                    }
                    v20 = ((char *)(v20)) + 20;
                    v22 = v22 - 20;
                }
                return v20;
            continue_140f158b7:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

struct class_14634d4c0 *class_14634d4c0::ctor()
{
    struct class_14634d4c0 *self = this;
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint16_t v6;

    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->f0x28_32 = 0;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)&self->f0x30_64))->ctor();
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x50_64))->ctor();
    self->vt = ((struct class_14634d4c0_vtbl *)((void *)&g_14634d4c0));
    self->f0x30_64 = (uint64_t)&g_14634d4d0;
    self->f0x50_64 = (uint64_t)&g_14634d500;
    self->f0x58_64 = 0;
    self->f0x60_64 = 0x1ffff0001ffff;
    *(uint128_u *)(((char *)((void *)self)) + 104) = 0;
    self->f0x78_32 = 0x1ffff;
    self->f0x8c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 124) = 0;
    self->f0x94_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    self->f0xa0_64 = (uint64_t)&g_1463545e8;
    self->f0xc8_32 = 0;
    self->f0xd0_64 = (uint64_t)&g_1463545f0;
    self->f0xd8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 241) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xe0_64 = (uint64_t)&g_1463545f8;
    self->f0x108_16 = 0;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 300) = v256(0, 0, 0, 0);
    sub_140f15f20(((struct s_140f15f20_0 *)(((char *)((void *)self)) + 288)));
    self->f0x150_64 = 0;
    ((struct class_1461f6010 *)((struct class_1461f6010 *)((uint64_t)self + 344)))->ctor();
    self->f0x258_64 = 0;
    self->f0x260_32 = 0;
    self->f0x248_64 = 0;
    self->f0x250_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 616) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 625) = 0;
    sub_140091b50(((char *)((void *)self)) + 648);
    self->f0x2a0_64 = 0;
    self->f0x2a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x298_64 = (uint64_t)&g_1466dff70;
    sub_1406fccd0(((struct s_1406fccd0_0 *)(((char *)((void *)self)) + 704)), 0);
    self->f0x2e8_64 = 0;
    self->f0x2f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 720) = 0;
    self->f0x2e0_32 = 0;
    self->f0x2fc_32 = 0xbf800000;
    self->f0x2f4_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)self)) + 768) = 0;
    self->f0x310_8 = 0;
    self->f0x314_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)self)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 812) = v256(0, 0, 0, 0);
    sub_140f15ee0(((char *)((void *)self)) + 844);
    self->f0x35c_64 = 0;
    self->f0x364_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x368_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)self)) + 876) = 0;
    self->f0x37c_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 916) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 952) = 0;
    self->f0x3c8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 976) = 0;
    self->f0x3e0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1000) = 0;
    self->f0x3f8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1024) = 0;
    self->f0x410_32 = 0;
    self->f0x438_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1048) = v256(0, 0, 0, 0);
    self->f0x440_32 = 0x1ffff;
    self->f0x454_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1092) = 0;
    self->f0x458_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1116) = 0;
    self->f0x469_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1144) = 0;
    self->f0x488_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x4a0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1188) = 0;
    self->f0x4b4_64 = 0;
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4d0_32 = v1;
    self->f0x4d8_32 = 0;
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)self)) + 1248) = 0;
    self->f0x4f0_32 = v2;
    v3 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)self)) + 1272) = 0;
    self->f0x508_32 = v3;
    self->f0x540_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)self)) + 1296) = 0;
    self->f0x520_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1320) = 0;
    self->f0x538_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1360) = 0;
    self->f0x560_32 = 0;
    self->f0x56c_32 = 0x1ffff;
    sub_140f15ef0(((struct s_140f15ef0_0 *)(((char *)((void *)self)) + 1376)));
    self->f0x57c_64 = 0xffffffff;
    self->f0x584_32 = 0xffffffff;
    self->f0x588_8 = 0;
    self->f0x5a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1424) = 0;
    self->f0x5a0_16 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)self)) + 1452) = 0;
    }
    self->f0x5c0_64 = 0;
    self->f0x5c8_32 = 0;
    self->f0x5d0_16 = 6;
    memset(((char *)((void *)self)) + 1512, 0, 0x2b78);
    self->f0x610_32 = 6;
    self->f0x3150_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x3140) = 0;
    self->f0x5e0_64 = (uint64_t)&g_146354600;
    memset(((char *)((void *)self)) + 0x3168, 0, 264);
    self->f0x3190_32 = 2;
    *(uint128_u *)(((char *)((void *)self)) + 0x3258) = 0;
    self->f0x3268_16 = 0;
    self->f0x3160_64 = (uint64_t)&g_146354880;
    v4 = (void *)self->f0x258_64;
    if (self->f0x262_16 != 0) {
        v5 = v4;
    } else {
        v6 = self->f0x260_16;
        v5 = (void *)sub_144d9c140(4, 4);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, v4, (uint32_t)v6 << 2);
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        self->f0x262_16 = 1;
        self->f0x258_64 = (uint64_t)v5;
    }
    self->f0x260_16 = 1;
    *(uint32_u *)v5 = 0;
    sub_14098f850(self);
    self->f0x384_8 = 0;
    return self;
}

void *sub_140f15ee0(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3dcccccd00000000;
    return a1;
}

void sub_140f15ef0(struct s_140f15ef0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0x100000000;
    a1->f0x18_16 = 0;
    a1->f0x1a_8 = 1;
    return;
}

void sub_140f15f20(struct s_140f15f20_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)&a1->f0x18_64 = 0;
    return;
}

struct class_1461f6010 *class_1461f6010::ctor()
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461f6010_vtbl *)((void *)&g_1461f6010));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = this->f0x8c_32 & 0x7f;
    } else {
        this->f0x88_64 = 0;
        v4 = 0;
    }
    this->f0x8c_32 = v4;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0xa0_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_8 = 0;
    this->f0xd0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_32 = 0;
    return this;
}
