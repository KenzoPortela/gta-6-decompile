#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac2820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1407d3e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/network/network_141d2ad50.h"
#include "americas/src/sub_story/game/scene/scene_141d2adc0.h"
#include "americas/src/sub_story/game/peds/peds_1439a8740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145ac2820(void *a1, uint64_t a2, uint32_t a3, struct class_14651ef70 *a4)
{
    struct s_145ac2820_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 16) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 256) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_14651ef70 *)sub_141d2adc0();
        ((struct class_14651ef70 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0c0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 16) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_145ac28e0(struct s_145ac28e0_0 *a1, uint64_t a2, struct s_145ac28e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651ef70 *)((struct class_14651ef70 *)a3))->vf1();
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

void sub_145ac2930(struct s_145ac2930_0 *a1, uint64_t a2)
{
    sub_145ac2950(a1->f0x4_32, ((struct s_145ac2950_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145ac2950(int32_t a1, struct s_145ac2950_1 *a2, uint64_t a3)
{
    struct s_145ac2950_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145ac2950_33 *v3;
    uint32_t v4;

    if (a1 >= 116) {
        v1 = (struct s_145ac2950_32 *)a2->f0x398_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0c0));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14651ef70 *class_14651ef70::ctor()
{
    struct class_14651ef70 *self = this;
    uint64_t v1, v2;

    self->f0x8_64 = 0;
    self->vt = ((struct class_14651ef70_vtbl *)((void *)&g_14651ef70));
    ((struct class_1465200d0 *)((struct class_1465200d0 *)((uint64_t)self + 16)))->ctor();
    *(v256_u *)&self->f0x1e0_32 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x200_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x204_32 = 0;
    }
    *(v256_u *)(((char *)((void *)self)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 520) = v256(0, 0, 0, 0);
    self->f0x247_32 = 0;
    if (self->f0x1e0_32 * 1392 <= 799) {
        sub_1417dcae0(((struct s_1400262f0_0 *)(((char *)((void *)self)) + 480)), 8);
    }
    if (self->f0x1f0_32 * 1392 <= 1599) {
        sub_145ac2bf0(((struct s_1400262f0_0 *)(((char *)((void *)self)) + 496)), 16);
    }
    return self;
}

struct class_1465200d0 *class_1465200d0::ctor()
{
    memset(((char *)((void *)this)) + 8, 0, 456);
    this->f0x30_32 = 16;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_16 = 0;
    this->vt = ((struct class_1465200d0_vtbl *)((void *)&g_1465200d0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_32 = 0;
    this->f0xc0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0xd8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xf0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0x108_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    this->f0x138_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = 0;
    this->f0x168_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x180_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 368) = 0;
    this->f0x198_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x1b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 416) = 0;
    this->f0x34_32 = 16;
    return this;
}

void sub_145ac2bf0(struct s_145ac2bf0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 912;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 912;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + v10 * 56;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 912;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 56;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v12;
            *(v256_u *)(((char *)(v24)) + 20) = *(v256_u *)(((char *)(v12)) + 4);
            *(uint32_u *)(((char *)(v24)) + 52) = *(uint32_u *)(((char *)(v12)) + 36);
            *(uint32_u *)(((char *)(v24)) + 56) = *(uint32_u *)(((char *)(v12)) + 40);
            *(uint32_u *)(((char *)(v24)) + 60) = *(uint32_u *)(((char *)(v12)) + 44);
            *(uint64_u *)(((char *)(v24)) + 64) = *(uint64_u *)(((char *)(v12)) + 48);
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 912;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
