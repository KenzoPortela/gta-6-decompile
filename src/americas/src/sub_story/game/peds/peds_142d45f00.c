#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d45f00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void *sub_142d45f00(struct s_142d45f00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        return (void *)a1;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = (uint64_t)v1 * 272;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 272) {
            return (void *)a1;
        }
        v2 = v2 + 272;
        v3 = v3 - 272;
    }
    return v2;
}
