#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422231a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb40.h"
#include "americas/src/sub_story/game/stats/stats_1413c6be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

struct class_14618c2a0 *class_14618c2a0::ctor(struct s_1400b3550_70 *a2)
{
    uint32_t v1;

    this->vt = ((struct class_14618c2a0_vtbl *)((void *)&g_14618c2a0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    v1 = a2->f0x348_32;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v1;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x60_64 = 127;
    this->f0x68_32 = 0;
    this->f0x74_32 = 1000;
    this->f0x58_64 = 0xffffffff00000000;
    this->f0x80_64 = 127;
    this->f0x78_64 = 0xffffffff00000000;
    this->f0x88_32 = 0;
    this->f0x94_32 = 1000;
    return this;
}

uint64_t class_14618c2a0::vf3()
{
    void *v1, *v4, *v6;
    struct s_142223220_32 *v2, *v3;
    uint64_t v5;
    struct s_142223220_33 *v7, *v8;

    v1 = ((char *)((void *)this)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142223220_32 *)this->f0x20_64;
    while (v2 != NULL) {
        v3 = (struct s_142223220_32 *)v2->f0x10_64;
        sub_1411ccb40(((struct s_1411ccb40_0 *)(((char *)((void *)this)) + 32)), v2);
        this->sub_1413c6be0(((void *)(v2->f0x8_64)));
        VCALL(v2, 0)(v2, 1);
        v2 = v3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v4 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = this->f0x40_64;
    if (v5 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
    }
    v6 = ((char *)((void *)this)) + 56;
    do {
        v7 = (struct s_142223220_33 *)this->f0x30_64;
        if (v7 != NULL) {
            this->f0x30_64 = v7->f0x28_64;
            v7->f0x28_64 = 0;
            v8 = (struct s_142223220_33 *)this->f0x30_64;
            *(uint64_u *)(v8 == NULL ? (uint64_t)v6 : (uint64_t)v8 + 48) = 0;
            this->f0x40_64 = v5 - 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7)   == 0) {
            this->vt->vf34(this, v7);
        } else {
            VCALL(v7, 7)(v7);
        }
        VCALL(v7, 0)(v7, 1);
        v5 = this->f0x40_64;
    } while (v5 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v4)))));
}

void class_14618c2a0::vf13(uint64_t x1)
{
    uint64_t v1;

    v1 = this->f0x48_64;
    if (v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 181, 0x3d7cfa11); return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    this->f0x48_64 = 0;
    return;
}

int8_t class_14618c2a0::vf28()
{
    bool v1;

    v1 = sub_144f61f30(this->f0x1c_32) == 0;
    return v1;
}

struct class_14618d990 *class_14618d990::vf0(uint32_t a2)
{
    struct s_142223390_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147445e88));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14618c2a0::ctor_2()
{
    uint64_t v1;
    struct s_141ad1980_1 *v2;

    this->vt = ((struct class_14618c2a0_vtbl *)((void *)&g_14618c2a0));
    if (__builtin_expect(!!(this->f0x48_64 != 0), 0)) {
        this->vf13((uint64_t)(0));
    }
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    for (;;) {
        v2 = (struct s_141ad1980_1 *)this->f0x30_64;
        if (v2 != NULL) {
            sub_141ad1980(((struct s_141ad1980_0 *)(((char *)((void *)this)) + 48)), v2);
            v1 = this->f0x40_64;
        }
        if (v1 == 0) break;
    }
    return;
}
