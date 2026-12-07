#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141832b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/renderer/renderer_141832e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141832e90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146342a00 *class_146342a00::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    struct class_146342a00 *self = this;
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_146342a00_vtbl *)((void *)&g_146342a00));
    self->f0x100_32 = a2;
    self->f0x104_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)self)) + 336)), a3);
    *(uint128_t *)(((char *)((void *)self)) + 448) = *(uint128_t *)(((char *)((void *)a3)) + 112);
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = self->f0x1e4_32 & 0x7f;
    } else {
        self->f0x1e0_64 = 0;
        v1 = 0;
    }
    self->f0x1e4_32 = v1;
    *(v256_u *)(((char *)((void *)self)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x250_64 = v256(0, 0, 0, 0);
    self->f0x270_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x230_64 = v256(0, 0, 0, 0);
    self->f0x218_32 = 2;
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    self->f0x270_16 = 0;
    self->f0x1e8_64 = (uint64_t)&g_14634c5b0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 560)), 0);
    *(uint128_t *)(((char *)((void *)self)) + 576) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 592)), 0);
    self->f0x21c_32 = 2;
    *(uint128_u *)(((char *)((void *)self)) + 632) = 0;
    sub_141832e10(((struct s_141832e10_0 *)(((char *)((void *)self)) + 648)));
    v2 = ((char *)((void *)self)) + 840;
    self->f0x2a8_64 = 5;
    *(v256_u *)(((char *)((void *)self)) + 728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 792) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 800) = 0x1ffff;
    self->f0x328_16 = 0;
    self->f0x340_64 = 0x1ffff0001ffff;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v2)), 0);
    v3 = ((char *)((void *)self)) + 856;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v3)), 0);
    self->f0x330_64 = 0;
    self->f0x340_32 = 0x1ffff;
    *(uint128_u *)v2 = *(uint128_t *)&g_14abb6900;
    v4 = *(uint64_u *)&g_14abb6908;
    v5 = *(uint64_u *)&g_14abb6900;
    if (v4 != self->f0x238_64 || v5 != self->f0x230_64) {
        *(uint128_t *)&self->f0x230_64 = *(uint128_t *)&g_14abb6900;
    }
    self->f0x338_64 = 0;
    self->f0x344_32 = 0x1ffff;
    *(uint128_u *)v3 = *(uint128_t *)&g_14abb6900;
    if (v4 != self->f0x258_64 || v5 != self->f0x250_64) {
        *(uint128_t *)&self->f0x250_64 = *(uint128_t *)&g_14abb6900;
    }
    sub_141832e90(self, a4);
    return self;
}
