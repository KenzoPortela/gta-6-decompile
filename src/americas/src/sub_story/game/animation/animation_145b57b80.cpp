#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b57b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671af20 *sub_145b57b80(void)
{
    struct class_14671af20 *v1;

    v1 = (struct class_14671af20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_14671af20 *)(v1))->ctor();
    }
    return v1;
}

struct class_14671af20 *class_14671af20::ctor()
{
    this->vt = ((struct class_14671af20_vtbl *)((void *)&g_14671af20));
    this->f0x8_64 = 0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)this + 16)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_64 = (uint64_t)&g_14671b390;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 204) = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    this->f0x118_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x150_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x158_32 = 0;
    }
    this->f0x15c_16 = 0;
    return this;
}
