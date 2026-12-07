#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/task/ai_1419588d0.h"

void sub_1452dd6d0(struct s_1452dd6d0_0 *a1, struct s_1452dd6d0_1 *a2)
{
    uint16_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = a1->f0x12c_16;
        v2 = a1->f0x12e_8;
    }
    a2->f0x0_16 = v1;
    a2->f0x2_8 = v2;
    a2->f0x3_8 = 0;
    return;
}
