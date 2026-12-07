#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a294b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd3ff0.h"
#include "americas/src/sub_story/game/audio/audio_141cd4080.h"
#include "americas/src/sub_story/game/peds/peds_143999ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_145a294b0(void *a1, uint64_t a2, uint32_t a3, struct class_14651eb20 *a4)
{
    struct s_145a294b0_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 8) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 128) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_14651eb20 *)sub_141cd3ff0();
        ((struct class_14651eb20 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab088));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 8) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_145a29570(struct s_145a29570_0 *a1, uint64_t a2, struct s_145a29570_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_14651eb20 *)((struct class_14651eb20 *)a3))->vf1();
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

void sub_145a295c0(struct s_145a295c0_0 *a1, uint64_t a2)
{
    sub_145a295e0(a1->f0x4_32, ((struct s_145a295e0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145a295e0(int32_t a1, struct s_145a295e0_1 *a2, uint64_t a3)
{
    struct s_145a295e0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145a295e0_33 *v3;
    uint32_t v4;

    if (a1 >= 108) {
        v1 = (struct s_145a295e0_32 *)a2->f0x358_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab088));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_14651eb20::vf1()
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)(sub_144e59150(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)) + 348);
    v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1))) + 24);
    if (v2 != 0) {
        this->sub_141cd4080(v2);
    }
    this->f0x6b0_8 = this->f0x6b0_8 | 1;
    return;
}

struct class_14651eb20 *class_14651eb20::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651eb20_vtbl *)((void *)&g_14651eb20));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    ((struct class_14651fdf0 *)((struct class_14651fdf0 *)((uint64_t)this + 344)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 1680) = v256(0, 0, 0, 0);
    this->f0x6b0_8 = this->f0x6b0_8 & 0xfe;
    this->sub_145a296d0();
    return this;
}

void class_14651eb20::sub_145a296d0()
{
    memset(((char *)((void *)this)) + 48, 0, 296);
    memset(((char *)((void *)this)) + 1312, 0, 368); return;
}

struct class_14651fdf0 *class_14651fdf0::ctor()
{
    memset(((char *)((void *)this)) + 8, 0, 960);
    this->f0x30_32 = 37;
    *(uint128_u *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3c0_16 = 0;
    this->vt = ((struct class_14651fdf0_vtbl *)((void *)&g_14651fdf0));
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
    this->f0x1c8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x210_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    this->f0x228_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x240_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 560) = 0;
    this->f0x258_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x2a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2e8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x300_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 752) = 0;
    this->f0x318_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x330_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 800) = 0;
    this->f0x348_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 824) = 0;
    this->f0x360_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 848) = 0;
    this->f0x378_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x390_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 896) = 0;
    this->f0x3a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x34_32 = 37;
    return this;
}
