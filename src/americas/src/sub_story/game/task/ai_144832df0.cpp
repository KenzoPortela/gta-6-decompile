#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144832df0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"

uint64_t class_146680760::vf0(uint64_t a2, uint128_t a3, uint128_t a4)
{
    void *v1, *v3, *v4, *v5;
    uint128_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 1)(v1);
    v3 = (void *)this->f0x20_64;
    VCALL(v3, 11)(v3, a3);
    v4 = (void *)this->f0x20_64;
    VCALL(v4, 6)(v4, a2, a4);
    v5 = (void *)this->f0x20_64;
    VCALL(v5, 11)(v5, v2);
    return a2;
}
