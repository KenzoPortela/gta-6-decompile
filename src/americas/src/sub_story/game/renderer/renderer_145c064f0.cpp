#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_141cbd450.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

struct class_1463bf710 *class_1463bf710::ctor_2(struct s_140001550_33 *a2, uint32_t a3, uint64_t a4)
{
    struct class_1463bf710 *self = this;
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463bf710_vtbl *)((void *)&g_1463bf710));
    self->f0x100_64 = (uint64_t)&g_1463bfb30;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_32 = a3;
    self->f0x150_16 = 0;
    self->f0x148_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x154_64 = 3;
    self->f0x168_64 = 16;
    self->f0x1b0_64 = 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1e8_32 = 0;
    }
    v1 = ((char *)((void *)self)) + 672;
    self->f0x1ec_8 = 0;
    *(v256_u *)&self->f0x268_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 600) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x238_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 504) = v256(0, 0, 0, 0);
    self->f0x220_32 = 3;
    *(uint128_t *)(((char *)((void *)self)) + 624) = 0;
    self->f0x280_16 = 0;
    self->f0x1f0_64 = (uint64_t)&g_1463c11d0;
    *(uint128_u *)(((char *)((void *)self)) + 552) = 0;
    self->f0x238_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 572) = 0;
    self->f0x24c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 596) = 0;
    self->f0x264_32 = 0;
    self->f0x268_32 = 0x1ffff;
    self->f0x224_32 = 3;
    *(uint128_t *)(((char *)((void *)self)) + 656) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint128_u *)(((char *)((void *)self)) + 749) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x300_64 = a4;
    *(uint128_u *)(((char *)((void *)self)) + 776) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 788) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x338_16 = 0xffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 832)))->ctor_5();
    self->f0x410_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1008) = v256(0, 0, 0, 0);
    self->f0x414_64 = 0xbf800000;
    self->f0x41c_8 = 0;
    self->f0x420_64 = 0;
    self->f0x428_32 = 0xffffffff;
    self->f0x42c_64 = 0xbf80000000000000;
    self->f0x43c_64 = 0xbf800000bf800000;
    self->f0x444_64 = 0;
    self->f0x450_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1112)))->ctor_5();
    sub_141cbd450(((struct s_141315b70_32 *)(((char *)((void *)self)) + 1264)));
    *(uint128_t *)(((char *)((void *)self)) + 2208) = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x15b;
    if ((*(uint8_t *)&g_14a95503b & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550bb & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 0x8000000);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    sub_145c067e0(self, a2);
    return self;
}

void sub_145c067e0(struct class_1463bf710 *a1, struct s_145c067e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if ((void *)&a1->f0x154_32 == a2) {
        a1->f0x1ec_8 = 1;
        return;
    }
    a1->f0x158_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (a1->f0x154_32 < v1) {
            a1->f0x154_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 348, v2, v3);
        a1->f0x158_32 = v1;
    }
    a1->f0x1ec_8 = 1;
    return;
}
