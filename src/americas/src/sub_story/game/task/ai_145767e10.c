#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145767e10.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"

void sub_145767e10(struct s_145767e10_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 2), 0)) {
        v1 = a1->f0x60_32;
        if (((uint8_t)v1 & 1) == 0) {
            a1->f0x60_32 = v1 | 1;
        }
    }
    if (a1->f0x78_32 != a2) {
        a1->f0x78_32 = a2;
    }
    return;
}
