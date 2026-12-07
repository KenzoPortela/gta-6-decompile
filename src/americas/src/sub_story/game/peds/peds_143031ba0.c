#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143031ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"

struct s_141a88f90_1 *sub_143031ba0(struct s_143031ba0_0 *a1, uint64_t a2, struct s_143031ba0_2 *a3)
{
    struct s_141a88f90_1 *v1;

    v1 = (struct s_141a88f90_1 *)sub_141a88d20(*(uint32_u *)(a1->f0x8_64 + 40), a1->f0x0_64);
    if (v1 == NULL) {
        return v1;
    }
    a3->f0xed_8 = a3->f0xed_8 | 1;
    return sub_141a88f90(a3, v1);
}
