#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a7c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_14415a7c0(struct s_14415a7c0_0 *a1)
{
    uint32_t v1, v2;

    do {
        v1 = a1->f0x28_32;
        if (v1 == 0) break;
        v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 - 1);
    } while (v1 != v2);
    return;
}
