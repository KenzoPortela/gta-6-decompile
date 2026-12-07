#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1405219c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/task/ai_1452ebee0.h"

void class_1463cf6a0::vf3(uint32_t a2)
{
    this->sub_1405219f0(a2); return;
}

void class_1463cf6a0__vf4(uint64_t a1, uint32_t a2)
{
    struct s_1452ebee0_0 *v1;

    v1 = ((struct s_14024d260_0 *)(*(ptr_u *)&g_14ab7f638));
    if (v1 != NULL) {
        sub_1452ebee0(v1, a2); return;
    }
    return;
}

void class_1463cf6a0::sub_1405219f0(uint32_t a2)
{
    uint32_t v1, v2, v5, v6;
    bool v3;
    struct s_1405219f0_32 *v4;
    void *v7;

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = ((struct s_1405219f0_32 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)((v3 ? v2 : 0xffffffff) % v1) << 3))));
    if (v4 == NULL) {
        return;
    }
    for (;;) {
        v5 = v4->f0x0_32 & 0x3fffff;
        v6 = v3 ? (uint32_t)((v5 == v2) & (v5 != 0x3fffff)) : (uint32_t)(v5 == 0x3fffff);
        if ((uint8_t)v6 != 0) break;
        v4 = (struct s_1405219f0_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            return;
        }
    }
    v7 = (void *)v4->f0x8_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1, v2, v6);
    }
    sub_1431a5200(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}
