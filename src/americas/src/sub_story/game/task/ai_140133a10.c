#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133a10.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/task/ai_1401339d0.h"

void sub_140133a10(struct s_140133a10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140133a10_32 *v2;
    uint64_t v3;

    v1 = a1->f0x1d8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 476;
    v3 = v1;
    while (v2->f0x4_32 != a2) {
        if (v3 == 1) {
            return;
        }
        v2 = (void *)v2 + 28;
        v3 = v3 - 1;
    }
    return;
}
