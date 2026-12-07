#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"

void sub_142523990(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(uint128_u *)(a1 + 8) = *(uint128_u *)(a2 + 8);
    }
    return;
}
