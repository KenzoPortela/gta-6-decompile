#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446f3da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146666430 *class_146666430::ctor(uint64_t a2, uint8_t a3, struct s_140007b80_0 *a4, uint64_t a5, uint8_t a6)
{
    struct class_146666430 *self = this;
    struct s_1446f3da0_33 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    struct s_1446f3da0_32 *v4;
    uint64_t v6, v7;

    v1 = (struct s_1446f3da0_33 *)a5;
    v2 = a6;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_146666430_vtbl *)((void *)&g_146666430));
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 280)))->ctor_5();
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    self->f0x1b8_64 = 0;
    self->f0x1c0_64 = 0x1ffffffff;
    self->f0x1c8_32 = 0;
    self->f0x1cc_8 = 0;
    self->f0x1d0_32 = 0x1ffff;
    if (a2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    self->f0x1d0_32 = v3;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x1d8_64))->ctor(0);
    self->f0x1d8_64 = (uint64_t)&g_146672c50;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    self->f0x208_64 = a4->f0x0_64;
    self->f0x210_64 = a4->f0x8_64;
    self->f0x218_16 = 0;
    self->f0x21a_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 544) = 0;
    self->f0x230_8 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    self->f0x248_8 = v2;
    *(uint128_u *)(((char *)((void *)self)) + 592) = 0;
    self->f0x270_64 = v1->f0x10_64;
    *(uint128_u *)(((char *)((void *)self)) + 608) = *(uint128_u *)v1;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xa8;
    if ((*(uint8_t *)&g_14a955025 & 1) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955020, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x10000000000) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550a0, 0x10000000000);
    }
    return self;
}
