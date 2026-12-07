#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422a2000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_1422a2000(void *a1, struct s_1422a2000_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;
    void *v2, *v3;

    v1 = (uint64_t)a2->f0x20_32 * 104;
    v2 = *(ptr_u *)(*(uint64_u *)a1 + 2504);
    v3 = v2 + v1;
    __indirect_jump(*(uint64_u *)(v3 + 80),   v2,   ((uint64_t)v3 + 15) & 0xfffffffffffffff0,   v1,   r8,   r9,   r10,   r11);
}
