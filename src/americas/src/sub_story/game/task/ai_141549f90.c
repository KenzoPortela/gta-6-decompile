#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"

int32_t sub_141549f90(uint32_t a1)
{
    return sub_141549fa0(a1);
}

int32_t sub_141549fa0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_14638cff8 + ((uint64_t)a1 << 2));
    }
    return v1;
}
