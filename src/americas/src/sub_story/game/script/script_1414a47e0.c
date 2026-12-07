#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a47e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"

void sub_1414a47e0(uint64_t a1, struct s_1414a47f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414a47f0(a2); return;
}

struct s_1414a47f0_0 *sub_1414a47f0(struct s_1414a47f0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_8 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
