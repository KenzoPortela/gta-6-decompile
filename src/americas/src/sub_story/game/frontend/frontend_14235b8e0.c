#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14235b8e0.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"

void sub_14235b8e0(struct s_14235b8e0_0 *a1)
{
    uint64_t rdx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + ((uint64_t)((uint32_t)a1->f0x3c_8 ^ 1) << 3) + 168);
    __indirect_jump(v2,   v2,   a1,   rdx,   v1,   r9,   r10,   r11);
}
