#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"

uint64_t class_14633de70::vf4(struct s_1406947a0_33 *a2)
{
    return sub_14038da40(a2, this);
}

uint64_t sub_14038da40(struct s_144ffe2e0_0 *a1, struct class_14633de70 *a2)
{
    struct class_14633ba40 *v1;

    v1 = (struct class_14633ba40 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b18)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14633ba40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 320, 16);
    }
    ((struct class_14633ba40 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633ba40 *class_14633ba40::ctor(void *a2, struct class_14633de70 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633ba40_vtbl *)((void *)&g_14633ba40));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x68_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0xff7fffffff7fffff;
    this->f0x11c_32 = 4;
    this->f0x120_8 = 0;
    this->f0x124_32 = 0;
    sub_14038db30(this, a2);
    return this;
}

void sub_14038db30(struct class_14633ba40 *a1, void *a2)
{
    void *v1;
    uint8_t v2, v4;
    struct s_14038db30_32 *v3;
    struct s_14038db30_33 *v5;
    uint32_t v6;
    uint64_t v7;

    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    v1 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3fc000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x3f800000;
    a1->f0x110_64 = 0xff0100000000;
    v2 = a1->f0x11a_8;
    a1->f0x118_16 = 0;
    a1->f0x11a_8 = (v2 & 0xe1) | 8;
    v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a2));
    a1->f0x60_64 = (uint64_t)a2;
    v4 = v3->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    a1->f0x68_32 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v7 = ((int32_t (*)(FD_ANYARGS))sub_14038dc00)(v3->f0x30_8, 0);
    sub_14038dc20((uint32_t)v7, ((struct s_140005030_32 *)(v1)));
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x124_32 << 2) + 296) = a1->f0xb0_32;
    return;
}

int32_t sub_14038dc00(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 2;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14633dff8 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_14038dc20(uint32_t a1, struct s_14038dc40_1 *a2)
{
    sub_14038dc40(((struct s_14038dc40_0 *)(g_14983bd10 + (uint64_t)a1 * 232)), a2); return;
}

void sub_14038dc40(struct s_14038dc40_0 *a1, struct s_14038dc40_1 *a2)
{
    uint32_t v1;

    sub_14038dc80(a1, ((struct s_14007a340_3 *)(a2)));
    v1 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
    a2->f0x0_32 = a1->f0x40_32;
    a2->f0x4_32 = ~v1;
    *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v1 << 3)) = a2;
    return;
}

void sub_14038dc80(struct s_14038dc80_0 *a1, struct s_14038dc80_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v3, v6;

    v1 = a2->f0x40_64;
    v2 = a2->f0x48_32;
    sub_14038dd60(a2);
    a2->f0x40_64 = v1;
    a2->f0x48_32 = v2;
    v3 = a1->f0x5c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 - 1;
        v5 = 0;
        for (;;) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 96)))(a2)   == 0) break;
            if (v4 != v5) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    v6 = a1->f0xa4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 - 1;
        v8 = 0;
        for (;;) {
            if ((((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 168)))(a2)   & (v7 != v8)) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    }
    sub_14007a340(((struct s_14007a340_0 *)(&g_149a62e00)), ((struct s_14007a340_1 *)(((char *)((void *)a1)) + 68)), a1->f0x40_32, a2); return;
}

int8_t sub_14038dd20(struct s_14038dd20_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = a1->f0x98_32;
    v2 = a1->f0x10_32;
    local_18 = a1->f0x14_64;
    v3 = sub_144e3bf50(v2, &local_18, v1);
    a1->f0xc8_8 = a1->f0xc8_8 | (uint8_t)v3;
    return 1;
}

void sub_14038dd60(struct s_14038dd60_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    a1->f0x34_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_64 = 0;
    sub_14038de20(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 120)));
    a1->f0x80_32 = 0;
    sub_14038de20(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 132)));
    a1->f0x89_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 140) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 148) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0xff7fffffff7fffff;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    a1->f0xcd_8 = a1->f0xcd_8 & 0xf0;
    return;
}

void sub_14038de20(struct s_14038de20_0 *a1)
{
    a1->f0x4_8 = 0;
    a1->f0x0_32 = 0;
    return;
}
