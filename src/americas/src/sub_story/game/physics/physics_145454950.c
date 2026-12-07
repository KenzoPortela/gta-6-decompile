#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"

void *sub_145454950(struct s_145454950_0 *a1, struct s_145454950_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    a2->f0x0_64 = 0;
    v1 = (void *)a1->f0x380_64;
    v2 = *(uint64_u *)(v1 + 8);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146354540__vf1), 0)) {
        v3 = (void *)((fn_t)v2)((void *)a1 + 896, a2, v1, class_146354540__vf1);
        v1 = (void *)a1->f0x380_64;
    } else {
        v3 = (void *)a1 + 904;
    }
    a2->f0x8_64 = (uint64_t)v3;
    v4 = *(uint64_u *)(v1 + 16);
    if (__builtin_expect(!!(v4 != (uint64_t)class_146354540__vf2), 0)) {
        v5 = ((fn_t)v4)((void *)a1 + 896, a2, class_146354540__vf2);
    } else {
        v5 = (uint64_t)a1 + ((int64_t)(int32_t)a1->f0x3e8_32 << 2) + 904;
    }
    a2->f0x10_64 = v5;
    return (void *)v5;
}
