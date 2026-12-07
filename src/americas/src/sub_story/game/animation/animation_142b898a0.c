#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b898a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"

void sub_142b898a0(struct s_142b898a0_0 *a1, struct s_142b898a0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = 0;
    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)*(uint64_u *)v1;
    }
    sub_1403dd990(a1, a2->f0x0_64, a2->f0x18_64, v2);
    a1->f0x30_8 = a2->f0x30_8;
    return;
}
