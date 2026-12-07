#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/scene/scene_140344860.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"

uint64_t sub_1404b6c80(struct s_1404b6c90_0 *a1, struct s_1404b6c90_1 *a2)
{
    return ((uint64_t)(sub_1404b6c90(a1, a2)));
}

struct class_146678bd0 *sub_1404b6c90(struct s_1404b6c90_0 *a1, struct s_1404b6c90_1 *a2)
{
    struct s_1404b6c90_32 *v1;
    struct class_146678bd0 *v2;
    struct class_146675980 *v3;
    struct class_1466759b0 *v4;

    v1 = (struct s_1404b6c90_32 *)a2->f0x0_64;
    v2 = (struct class_146678bd0 *)sub_1401bc830(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678bd0 *)(v2))->ctor(v1);
        v2->vt = ((struct class_146678bd0_vtbl *)((void *)&g_146678bd0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    *(ptr_u *)(v2->f0x40_64 + 264) = v2;
    v3 = (struct class_146675980 *)sub_1401379f0(48);
    ((struct class_146675980 *)(v3))->ctor();
    sub_1404b6d70(((struct class_146675860 *)(v3)), ((struct class_14633ce90 *)(a2->f0x8_64)), 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea3190)(v3, v2, 0);
    v4 = (struct class_1466759b0 *)sub_1401379f0(56);
    ((struct class_1466759b0 *)(v4))->ctor(a1->f0x8_32);
    sub_1404b6dc0(v4, ((struct class_14633ce90 *)(a2->f0x8_64)));
    sub_144ea3190(((struct class_146675d60 *)(v4)), ((struct class_146676680 *)(v2)));
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

void sub_1404b6d70(struct class_146675860 *a1, struct s_144ff22e0_0 *a2, void *a3)
{
    sub_144ff22c0(((struct class_146675d60 *)(a1)), a2);
    a1->f0x28_64 = (uint64_t)a3;
    return;
}

struct class_146675980 *class_146675980::ctor()
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_146675980_vtbl *)((void *)&g_146675980));
    this->f0x28_64 = 0;
    return this;
}

void sub_1404b6dc0(struct class_1466759b0 *a1, struct s_144ff22e0_0 *a2)
{
    sub_144ff22c0(((struct class_146675d60 *)(a1)), a2);
    sub_1404b6de0(((struct class_14633ce90 *)(a1->f0x20_64)), a1); return;
}

void sub_1404b6de0(struct s_1404b6de0_0 *a1, struct class_1466759b0 *a2)
{
    a2->f0x28_64 = a1->f0x6f8_64;
    a1->f0x6f8_64 = (uint64_t)a2;
    return;
}

struct class_1466759b0 *class_1466759b0::ctor(uint32_t a2)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_1466759b0_vtbl *)((void *)&g_1466759b0));
    this->f0x28_64 = 0;
    this->f0x30_32 = a2;
    return this;
}

struct class_146678bd0 *class_146678bd0::ctor(void *a2)
{
    struct s_1404b6ec0_0 *v1;

    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 34, 2);
    this->vt = ((struct class_146678bd0_vtbl *)((void *)&g_146678bd0));
    v1 = (struct s_1404b6ec0_0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fe6528)));
    if (v1 == NULL) {
        v1 = (struct s_1404b6ec0_0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 528, 16);
        if (v1 != NULL) {
            sub_1404b6ec0(v1);
        }
    } else {
        sub_1404b6ec0(v1);
    }
    this->f0x40_64 = (uint64_t)v1;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x54_8 = (this->f0x54_8 & 0xf0) | 7;
    return this;
}

struct s_1404b6ec0_0 *sub_1404b6ec0(struct s_1404b6ec0_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_64 = 0;
    sub_14002fc10(((char *)((void *)a1)) + 104);
    a1->f0x128_64 = 0;
    a1->f0x1b4_64 = 0;
    a1->f0x1bc_32 = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(v256_u *)(((char *)((void *)a1)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    a1->f0x170_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    a1->f0x1fc_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_t *)&g_14617b0a0;
    a1->f0x1f0_32 = 0;
    a1->f0x204_32 = 0x102608;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = 0;
    return a1;
}
