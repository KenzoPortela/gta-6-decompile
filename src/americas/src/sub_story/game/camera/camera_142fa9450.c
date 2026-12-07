#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fa9450.h"

void sub_142fa9450(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(uint128_u *)(a1 + 4) = *(uint128_u *)(a2 + 4);
    }
    return;
}
