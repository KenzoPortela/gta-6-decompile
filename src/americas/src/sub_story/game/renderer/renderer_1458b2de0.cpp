#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458b2de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/animation/animation_141bcaba0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/physics/physics_144892330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466857a0 *sub_1458b2de0(uint64_t a1, void *a2)
{
    struct class_1466857a0 *v1;

    v1 = ((struct class_1466857a0 *)(*(ptr_u *)a2));
    ((struct class_1466857a0 *)(v1))->ctor_2(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1216;
    ((struct class_1466857a0 *)(v1))->sub_1458b2e20(a2);
    return v1;
}

void class_1466857a0::sub_1458b2e20(void *a2)
{
    struct s_1458b2e20_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v6, v7, v9, v11;
    void *v5, *v10;

    ((struct class_1466851e0 *)(this))->sub_140a16b20(a2);
    v1 = (struct s_1458b2e20_32 *)this->f0x8_64;
    v2 = v1->f0x84_32;
    if (this->f0x410_32 < v2) {
        sub_1431f8b80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1040)), v2);
        v1 = (struct s_1458b2e20_32 *)this->f0x8_64;
        v3 = v1->f0x84_32;
    } else {
        v3 = v2;
    }
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    v5 = (void *)v1->f0x88_64;
    v6 = (v4 << 3) + (v4 << 5);
    for (;;) {
        v7 = VCALL(v5, 3)(v5, a2);
        v8 = this->f0x414_32;
        if (v8 != this->f0x410_32) {
            v9 = v8;
        } else {
            sub_1431f8b80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1040)), (v8 < 2 ? 1 : v8 >> 1) + v8);
            v9 = this->f0x414_32;
        }
        v10 = (void *)this->f0x418_64;
        v5 = ((char *)(v5)) + 40;
        v11 = v6 - 40;
        this->f0x414_32 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
        if (v6 == 40) break;
        v6 = v11;
    }
    return;
}

struct class_1466857a0 *class_1466857a0::ctor_2(uint64_t a2)
{
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->ctor(a2);
    this->vt = ((struct class_1466857a0_vtbl *)((void *)&g_1466857a0));
    this->f0x418_64 = (uint64_t)this + 1056;
    this->f0x410_64 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x430_32 = 0;
    }
    this->f0x434_64 = 0xffffffff00000000;
    sub_140c50080(((struct s_1409ab5e0_0 *)(((char *)((void *)this)) + 1088)));
    this->f0x460_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x470_64 = 4000;
    this->f0x478_32 = 0;
    this->f0x490_64 = 0x4220000041a00000;
    this->f0x498_64 = 0xffffffff;
    this->f0x4a0_32 = 0;
    this->f0x4b0_32 = 0x3f800000;
    this->f0x430_8 = this->f0x430_8 | 1;
    return this;
}
