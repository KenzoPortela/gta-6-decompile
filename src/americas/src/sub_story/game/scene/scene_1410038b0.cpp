#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410038b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

uint64_t sub_1410038b0(void *a1, uint64_t a2, uint32_t a3, struct class_146528dd0 *a4)
{
    struct s_1410038b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1410038b0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 15) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 240) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae00));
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
                a4 = ((struct class_146528dd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528dd0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae00));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 15) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1410039e0(struct s_1410039e0_0 *a1, uint64_t a2, struct s_1410039e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146528dd0 *)((struct class_146528dd0 *)a3))->vf1();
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

void sub_141003a30(struct s_141003a30_0 *a1, uint64_t a2)
{
    struct s_141003a30_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141003a30_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 84) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 664)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae00));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146528dd0 *class_146528dd0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528dd0_vtbl *)((void *)&g_146528dd0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3fffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xffffffffffffffff;
    this->f0x60_64 = 0;
    this->f0x68_8 = 0;
    this->f0xac_32 = 0xffffffff;
    this->f0xb0_64 = 0;
    return this;
}

uint64_t class_146528dd0::vf1()
{
    void *v1;
    uint128_t v2, v3;
    v256_t v4;
    struct s_141003af0_32 *v5;
    uint32_t v6;
    struct s_145501700_0 *v7;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)(((char *)(v1)) + 64);
    this->f0x30_64 = *(uint64_u *)(((char *)(v1)) + 96);
    this->f0x38_64 = *(uint64_u *)(((char *)(v1)) + 104);
    *(v256_u *)(((char *)((void *)this)) + 16) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = (struct s_141003af0_32 *)sub_144ecb080(((struct s_1400016d0_33 *)(v1)));
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = v5->f0x44_32;
    if ((~v6 & 0x3fffff) == 0) {
        return (uint64_t)v5;
    }
    this->f0x54_32 = v6;
    this->f0x58_32 = v5->f0x48_32;
    this->f0x5c_32 = v5->f0x88_32;
    if (__builtin_expect(!!((uint8_t)sub_14509ce30(((struct s_1400016d0_33 *)(v1)), 0, 0, 0) != 0), 0)) {
        this->f0x64_8 = 1;
    }
    v5 = (struct s_141003af0_32 *)sub_1454128c0(((struct s_1400016d0_33 *)(v1)), 0x4866e845);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 1)) {
        return (uint64_t)v5;
    }
    v5 = (struct s_141003af0_32 *)sub_1453df200(*(uint8_t *)(((char *)(v1)) + 48));
    if (v5 != NULL) {
        v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
        if (v7 != NULL) {
            v5 = (struct s_141003af0_32 *)sub_145501700(v7, ((struct s_1400016d0_33 *)(v1)), 0.0, 1);
        }
    }
    this->f0x66_8 = 1;
    return (uint64_t)v5;
}
