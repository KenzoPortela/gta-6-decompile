#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_140001440_32 *class_146364970::vf19(struct s_14004dc20_0 *a2)
{
    struct s_1418d3180_16 *v1;
    uint64_t v2;

    v1 = (struct s_1418d3180_16 *)sub_144e6ea00(a2, this->f0x8_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = sub_144fa1860(v1->f0x9c_32);
    return ((struct s_140001440_32 *)(sub_1418d31d0(((struct s_140064f50_2 *)(v2 + 3648)), ((struct s_140064f50_2 *)(((char *)((void *)this)) + 16)), this->f0x28_8)));
}

uint64_t sub_1418d31d0(struct s_1418d31d0_0 *a1, struct s_1418d31d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if (a3 == 0) {
        a1->f0x0_64 = a1->f0x0_64 & ~v1;
        a1->f0x8_64 = a1->f0x8_64 & ~a2->f0x8_64;
        v2 = ~a2->f0x10_64;
        a1->f0x10_64 = a1->f0x10_64 & v2;
        return v2;
    }
    a1->f0x0_64 = a1->f0x0_64 | v1;
    a1->f0x8_64 = a1->f0x8_64 | a2->f0x8_64;
    v3 = a2->f0x10_64;
    a1->f0x10_64 = a1->f0x10_64 | v3;
    return v3;
}
