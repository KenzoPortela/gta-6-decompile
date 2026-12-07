#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a82480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_141a82480(struct class_1465a8b10 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    bool v5;
    void *v6, *v7, *v8;

    v1 = a1->f0x1120_32;
    v2 = a1->f0x1124_32;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            v3 = v1;
            break;
        }
        v4 = atomic_cas32((uint64_t)&a1->f0x1124_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v5 = (uint32_t)v2 == v4;
        v3 = v5 ? v2 : (uint64_t)v4;
        if ((uint32_t)v2 == v4) {
            v6 = (void *)a1->f0x1130_64;
            if (v6 == NULL) break;
            v7 = v6 + ((uint64_t)(uint32_t)v3 << 5);
            *(uint128_u *)(v7 + 11) = 0;
            *(uint128_t *)v7 = 0;
            break;
        }
        v2 = v3;
    }
    v8 = (void *)a1->f0x1130_64;
    if ((uint32_t)v3 != a1->f0x1124_32) {
        *(v256_u *)(v8 + ((uint64_t)(uint32_t)v3 << 5)) = *(v256_u *)a2;
    }
    return;
}
