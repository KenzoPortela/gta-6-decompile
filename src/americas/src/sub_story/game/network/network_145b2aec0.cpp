#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2aec0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_142218b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_14293c4a0.h"
#include "americas/src/sub_story/game/script/script_14293c520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1459dcbd0.h"

void class_146195668::sub_145b2aec0()
{
    struct class_1463012d0 *v1;
    bool v2;
    struct class_146301540 *v3;

    if (__builtin_expect(!!(this->f0x2a0_64 != 0), 0)) {
        return;
    }
    v1 = (struct class_1463012d0 *)sub_144f97130(4336);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_1463012d0 *)(v1))->ctor();
        sub_145b2b050(v1);
        sub_145b2b170(v1);
    }
    this->f0x2a0_64 = (uint64_t)v1;
    v3 = (struct class_146301540 *)sub_144f97130(128);
    if (v3 == NULL) {
        this->f0x2a8_64 = 0;
    } else {
        ((struct class_146301540 *)(v3))->ctor();
        this->f0x2a8_64 = (uint64_t)v3;
        if (!v2) {
            v1->f0x10_64 = 0;
            this->sub_145b2afd0(((char *)((void *)v1)) + 16);
            v1->f0x8_64 = (uint64_t)this;
            v1->f0x38_64 = 0;
            this->sub_145b2afe0(((char *)((void *)v1)) + 56);
            v1->f0x30_64 = (uint64_t)this;
            v3->f0x30_64 = 0;
            this->sub_145b2afd0(((char *)((void *)v3)) + 48);
            v3->f0x28_64 = (uint64_t)this;
            v3->f0x58_64 = 0;
            this->sub_145b2afe0(((char *)((void *)v3)) + 88);
            v3->f0x50_64 = (uint64_t)this;
            this->f0x10_64 = 0;
            this->sub_145b2aff0(((char *)((void *)this)) + 16);
            this->f0x8_64 = (uint64_t)this;
            sub_141b0bc20(((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 8))); return;
        }
    }
    return;
}

struct class_146195668 *class_146195668::sub_145b2afd0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1459dcbd0;
    return this;
}

struct class_146195668 *class_146195668::sub_145b2afe0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141c57fc0;
    return this;
}

struct class_146195668 *class_146195668::sub_145b2aff0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142932110;
    return this;
}

struct class_146301540 *class_146301540::ctor()
{
    ((struct class_146301510 *)((struct class_146301510 *)this))->ctor();
    this->vt = ((struct class_146301540_vtbl *)((void *)&g_146301540));
    return this;
}

struct class_146301510 *class_146301510::ctor()
{
    this->vt = ((struct class_146301510_vtbl *)((void *)&g_146301510));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}

void sub_145b2b050(struct class_1463012d0 *a1)
{
    void *v1;
    struct class_1463013b0 *v2;
    struct class_1463013b0 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 4160;
    v2 = (struct class_1463013b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v2 != NULL) {
        ((struct class_1463013b0 *)(v2))->ctor();
    }
    local_20 = (uint64_t)v2;
    sub_145b2b0c0(((struct s_140003fc0_0 *)(v1)), &local_20);
    v3 = (struct class_1463013b0 *)local_20;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->vt->vf0(v3, 1); return;
    }
    return;
}

void sub_145b2b0c0(struct s_145b2b0c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_145b2b380(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint64_u *)a2;
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = v4;
    }
    return;
}

struct class_1463013b0 *class_1463013b0::ctor()
{
    this->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463013b0_vtbl *)((void *)&g_1463013b0));
    this->f0x71_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x74_32 = 100;
    this->f0x78_16 = 0;
    this->f0x7a_8 = 0;
    return this;
}

void sub_145b2b170(struct class_1463012d0 *a1)
{
    void *v1;
    struct class_146301460 *v2;
    struct class_146301460 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 4160;
    v2 = (struct class_146301460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v2 != NULL) {
        ((struct class_146301460 *)(v2))->ctor();
    }
    local_20 = (uint64_t)v2;
    sub_145b2b0c0(((struct s_140003fc0_0 *)(v1)), &local_20);
    v3 = (struct class_146301460 *)local_20;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->vt->vf0(v3, 1); return;
    }
    return;
}

struct class_146301460 *class_146301460::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    this->vt = ((struct class_146301460_vtbl *)((void *)&g_146301460));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    return this;
}

struct class_1463012d0 *class_1463012d0::ctor()
{
    struct class_1463012d0 *self = this;
    ((struct class_1463011f0 *)((struct class_1463011f0 *)self))->ctor();
    self->vt = ((struct class_1463012d0_vtbl *)((void *)&g_1463012d0));
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x60_64))->ctor_2();
    self->f0x60_64 = (uint64_t)&g_146302020;
    sub_145b2b450(((struct s_145b2b450_0 *)(((char *)((void *)self)) + 416)));
    self->f0x60_64 = (uint64_t)&g_146301fe0;
    self->f0x1040_64 = 1;
    self->f0x1048_64 = (uint64_t)self + 4176;
    *(uint128_u *)(((char *)((void *)self)) + 4184) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4196) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4216) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4312) = 0;
    self->f0x10e8_64 = 0;
    sub_145b2b380(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 4160)), 4);
    return self;
}

struct class_1463011f0 *class_1463011f0::ctor()
{
    this->vt = ((struct class_1463011f0_vtbl *)((void *)&g_1463011f0));
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}

struct class_146187b40 *class_146187b40::ctor_2()
{
    this->vt = ((struct class_146187b40_vtbl *)((void *)&g_146187b40));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    this->f0x18_64 = 0xffffffff00000000;
    this->f0x20_64 = 127;
    this->f0x28_32 = 0;
    this->f0x34_32 = 1000;
    this->f0x40_64 = 127;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x38_64 = sub_141662430(0);
    return this;
}

void sub_145b2b380(struct s_145b2b380_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v10, *v11;
    uint32_t v2;
    uint64_t v4, v5, v8, v9;

    if (__builtin_expect(!!(a2 < 2), 0)) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v3)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v4 != v9);
    }
    v11 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_145b2b450_0 *sub_145b2b450(struct s_145b2b450_0 *a1)
{
    v256_t v1, v2, v4;
    void *v3;

    v1 = *(v256_t *)&g_145f43820;
    v2 = *(v256_t *)&g_14615d3a0;
    v3 = ((char *)((void *)a1)) + 32;
    a1->f0x4_64 = 0;
    a1->f0xa0_64 = (uint64_t)&g_146302060;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = (uint64_t)&g_146302060;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_64 = (uint64_t)&g_146302060;
    *(uint128_u *)(((char *)((void *)a1)) + 472) = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_64 = (uint64_t)&g_146302060;
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    a1->f0x258_64 = 0;
    a1->f0x260_64 = (uint64_t)&g_146302060;
    *(uint128_u *)(((char *)((void *)a1)) + 696) = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2d0_64 = (uint64_t)&g_146302060;
    a1->f0x338_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 808) = 0;
    a1->f0x340_64 = (uint64_t)&g_146302060;
    a1->f0x3a8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 920) = 0;
    a1->f0x3b0_64 = (uint64_t)&g_146302060;
    a1->f0x418_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1032) = 0;
    a1->f0x420_64 = (uint64_t)&g_146302060;
    a1->f0x488_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1144) = 0;
    a1->f0x490_64 = (uint64_t)&g_146302060;
    a1->f0x4f8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1256) = 0;
    a1->f0x500_64 = (uint64_t)&g_146302060;
    a1->f0x568_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1368) = 0;
    a1->f0x570_64 = (uint64_t)&g_146302060;
    a1->f0x5d8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1480) = 0;
    a1->f0x5e0_64 = (uint64_t)&g_146302060;
    a1->f0x648_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1592) = 0;
    a1->f0x650_64 = (uint64_t)&g_146302060;
    a1->f0x6b8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1704) = 0;
    a1->f0x6c0_64 = (uint64_t)&g_146302060;
    a1->f0x728_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1816) = 0;
    a1->f0x730_64 = (uint64_t)&g_146302060;
    a1->f0x798_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1928) = 0;
    a1->f0x7a0_64 = (uint64_t)&g_146302060;
    a1->f0x808_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2040) = 0;
    a1->f0x810_64 = (uint64_t)&g_146302060;
    a1->f0x878_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2152) = 0;
    a1->f0x880_64 = (uint64_t)&g_146302060;
    a1->f0x8e8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2264) = 0;
    a1->f0x8f0_64 = (uint64_t)&g_146302060;
    a1->f0x958_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2376) = 0;
    a1->f0x960_64 = (uint64_t)&g_146302060;
    a1->f0x9c8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2488) = 0;
    a1->f0x9d0_64 = (uint64_t)&g_146302060;
    a1->f0xa38_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2600) = 0;
    a1->f0xa40_64 = (uint64_t)&g_146302060;
    a1->f0xaa8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2712) = 0;
    a1->f0xab0_64 = (uint64_t)&g_146302060;
    a1->f0xb18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2824) = 0;
    a1->f0xb20_64 = (uint64_t)&g_146302060;
    a1->f0xb88_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2936) = 0;
    a1->f0xb90_64 = (uint64_t)&g_146302060;
    a1->f0xbf8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3048) = 0;
    a1->f0xc00_64 = (uint64_t)&g_146302060;
    a1->f0xc68_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3160) = 0;
    a1->f0xc70_64 = (uint64_t)&g_146302060;
    a1->f0xcd8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3272) = 0;
    a1->f0xce0_64 = (uint64_t)&g_146302060;
    a1->f0xd48_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3384) = 0;
    a1->f0xd50_64 = (uint64_t)&g_146302060;
    a1->f0xdb8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3496) = 0;
    a1->f0xdc0_64 = (uint64_t)&g_146302060;
    a1->f0xe28_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3608) = 0;
    a1->f0xe30_64 = (uint64_t)&g_146302060;
    a1->f0xe98_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3720) = 0;
    a1->f0x0_32 = 32;
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x18_64 = (uint64_t)&a1->f0xa0_64;
    *(v256_u *)v3 = v1;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    v4 = *(v256_t *)&g_14615d440;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_t *)&g_14615d420;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v4;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
