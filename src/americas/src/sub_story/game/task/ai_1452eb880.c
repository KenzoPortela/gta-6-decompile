#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"

void *sub_1452eb880(struct s_1452eb880_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2 - 30;
    if (__builtin_expect(!!(v1 > 21), 0)) {
        return sub_143cfd770(a1->f0x94_32, a1->f0x98_64, a2);
    }
    v2 = *(uint8_t *)((void *)a1 + v1 + 200);
    if (v2 == 255) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v2 << 3));
}
