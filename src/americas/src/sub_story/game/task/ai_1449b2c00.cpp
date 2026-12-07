#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b2c00.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

struct class_1466a6a90 *class_1466a6a90::ctor_2(struct s_140fdecc0_1 *a2, struct s_1435ee770_1 *a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a6a90_vtbl *)((void *)&g_1466a6a90));
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 592)))->ctor_2(a3);
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 816)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 880)));
    this->f0x3c0_32 = 0xffffffff;
    this->f0x3c4_8 = a4;
    this->f0x3c6_64 = 0;
    this->f0x3cc_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = *(uint128_t *)(((char *)((void *)a2)) + 272);
    this->f0x3f0_32 = 0;
    this->f0x3f4_16 = 0;
    this->f0x418_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1016) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1fa;
    if ((*(uint8_t *)&g_14a95504f & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x400000000000000);
    }
    return this;
}
