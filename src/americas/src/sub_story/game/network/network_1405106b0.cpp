#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1405106b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151e20.h"
#include "americas/src/sub_story/game/task/ai_140151fc0.h"
#include "americas/src/sub_story/game/task/ai_140152390.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_1452e4470.h"

uint64_t sub_1405106b0(void *a1, uint64_t a2, uint32_t a3, struct class_146529120 *a4)
{
    struct s_1405106b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1405106b0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 28) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 448) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafd0));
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
                a4 = ((struct class_146529120 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146529120 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafd0));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 28) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1405107e0(struct s_1405107e0_0 *a1, uint64_t a2, struct s_1405107e0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_140510820(struct s_140510820_0 *a1, uint64_t a2)
{
    struct s_140510820_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140510820_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 73) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 576)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf48));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140510870(struct s_140510870_0 *a1, uint64_t a2)
{
    struct s_140510870_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140510870_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 97) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 768)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafd0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1405108c0(struct s_1405108c0_0 *a1, uint64_t a2)
{
    struct s_1405108c0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1405108c0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 81) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 640)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf68));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146529120 *class_146529120::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 112;
    this->f0x8_64 = 0;
    this->vt = ((struct class_146529120_vtbl *)((void *)&g_146529120));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    sub_140510990(((struct s_14016a240_0 *)(v1)));
    this->f0xb0_8 = 0;
    this->f0xb4_32 = 0;
    this->f0xb8_8 = this->f0xb8_8 & 0xfe;
    this->f0xbc_32 = 0;
    this->f0xc0_8 = 0;
    this->sub_1405109c0();
    sub_140510980(((struct s_14016a240_0 *)(v1)));
    return this;
}

void sub_140510980(struct s_1452e4470_0 *a1)
{
    sub_1452e4470(a1); return;
}

struct s_140510990_0 *sub_140510990(struct s_140510990_0 *a1)
{
    a1->f0x4_32 = 0x3f800000;
    a1->f0x30_32 = 0;
    a1->f0x34_8 = 0;
    sub_1452e4470(a1);
    return a1;
}

void class_146529120::sub_1405109c0()
{
    this->f0x10_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xffffffff;
    this->f0x58_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_8 = 0;
    return;
}
