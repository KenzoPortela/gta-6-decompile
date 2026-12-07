#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f9690.h"
#include "americas/src/sub_story/game/task/ai_140548ba0.h"

struct s_1452f9690_0 *sub_1452f9690(struct s_1452f9690_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32 + 1;
    a1->f0x1c_32 = v1;
    if (v1 >= *(uint32_u *)(a1->f0x10_64 + 4)) {
        if ((uint8_t)sub_140548ba0(a1) == 0) {
            sub_140548c90(a1);
        }
    }
    return a1;
}
