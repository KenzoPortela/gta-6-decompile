#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd55a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"

uint64_t sub_140fd55a0(struct s_140fd55b0_0 *a1)
{
    return sub_140fd55b0(a1);
}

uint64_t sub_140fd55b0(struct s_140fd55b0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint8_t v2;
    bool v3;
    uint32_t v5, v6;

    v1 = (rax & 0xffffffffffffff00) | a1->f0x50_8;
    for (;;) {
        v2 = atomic_cas8((uint64_t)&a1->f0x50_8, (uint8_t)v1, (uint8_t)v1 | 1);
        v3 = (uint8_t)v1 == v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffffff00) | v2;
        if ((uint8_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if (((uint8_t)v4 & 2) != 0) {
        v5 = rol32(0xfffffffe, (uint8_t)((((uint32_t)(uint64_t)a1 + 0xb54ab170) >> 5) * 0xffffffab) & 0x1f);
        v6 = atomic_and32((uint64_t)&g_14ab55190, v5);
        v4 = v5;
    }
    return v4;
}
