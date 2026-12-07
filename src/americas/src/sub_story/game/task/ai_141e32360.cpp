#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145321940.h"

struct s_141e32360_0 *sub_141e32360(struct s_141e32360_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_145321940(a1);
    if (a2 != 0) {
        v1 = sub_144f97130((uint64_t)a2 << 3);
        if (a1->f0xb8_64 == 0) {
            a1->f0xb8_64 = v1;
        }
        a1->f0xb0_32 = a2;
    }
    return a1;
}

struct class_14634d970 *class_14634d970::ctor(uint32_t a2)
{
    this->vt = ((struct class_14634d970_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = a2;
    sub_141279100(this, ((void *)("Behaviour Actions")), 1);
    this->vt = ((struct class_14634d970_vtbl *)((void *)&g_14634d970));
    return this;
}

struct class_146353c00 *class_146353c00::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[55];
    uint8_t local_21[25];

    *(uint64_u *)&local_58[32] = 0xf60705f707fefed1;
    *(uint64_u *)&local_58[40] = 0xb11efba0707000a;
    *(uint64_u *)&local_58[46] = 0xa315060c01ff0b11;
    *(uint8_t *)&local_58[54] = 1;
    v1 = 0;
    v2 = 114;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    this->vt = ((struct class_146353c00_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x2714201f;
    sub_141279100(this, local_21, 4);
    if (*(uint8_t *)&local_58[54] == 1) {
        v4 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_58 + v4 + 77) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146353c00_vtbl *)((void *)&g_146353c00));
    this->f0xb0_32 = 0;
    return this;
}

struct class_146352360 *class_146352360::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[54];
    uint8_t local_32[34];

    sub_144fc2180(0, ((void *)("Animals")));
    *(uint64_u *)&local_68[32] = 0xe4bc07fb060105d7;
    *(uint64_u *)&local_68[40] = 0x1af8c30e02020e0a;
    *(uint64_u *)&local_68[45] = 0xaa101610141af8c3;
    *(uint8_t *)&local_68[53] = 1;
    v1 = 0;
    v2 = 106;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 54) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 21);
    this->vt = ((struct class_146352360_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe801307e;
    sub_141279100(this, local_32, 0xffffffff);
    if (*(uint8_t *)&local_68[53] == 1) {
        v4 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v4 + 75) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146352360_vtbl *)((void *)&g_146352360));
    return this;
}

struct class_146354440 *class_146354440::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[56];
    uint8_t local_30[32];

    sub_144fc2180(0, ((void *)("A.I.")));
    *(uint64_u *)&local_68[32] = 0xef9cb0e201719e9;
    *(uint64_u *)&local_68[40] = 0x2a08d3241617101c;
    *(uint64_u *)&local_68[47] = 0xbc2e1f251a18242a;
    *(uint8_t *)&local_68[55] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 56) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    this->vt = ((struct class_146354440_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x969a63e3;
    sub_141279100(this, local_30, 0xffffffff);
    if (*(uint8_t *)&local_68[55] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_68 + v4 + 79) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146354440_vtbl *)((void *)&g_146354440));
    return this;
}

void sub_141e325c0(void)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    v256_t v5, v6;

    *(uint64_u *)&g_149977334 = 0;
    memset(g_149977350, 0, 1024);
    v1 = 0;
    do {
        sub_14055b1e0(((struct s_14001b020_1 *)(((char *)((void *)&g_149977750)) + v1)));
        v1 = v1 + 12;
    } while (v1 != 3072);
    *(uint32_u *)&g_149977330 = 256;
    *(ptr_u *)&g_149977340 = (void *)g_149977350;
    *(ptr_u *)&g_149977348 = (void *)&g_149977750;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 0;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(g_149977350 + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 256);
    *(uint32_u *)&g_149977334 = 0;
    (void)(atomic_xchg32((uint64_t)&g_149977338, 0));
    return;
}
