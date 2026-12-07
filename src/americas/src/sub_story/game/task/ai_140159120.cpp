#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"

void sub_140159120(struct s_140159120_0 *a1, struct s_140159120_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14650f4e0 *)((struct class_14650f4e0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14650f4e0::vf2()
{
    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    sub_14015bd30(((struct s_14015bd30_0 *)(((char *)((void *)this)) + 16)), 1); return;
}
