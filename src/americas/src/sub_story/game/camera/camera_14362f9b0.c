#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f9b0.h"

void sub_14362f9b0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 4) {
        v1 = 0x7fe57b52;
    } else {
        v1 = *(uint32_u *)(g_14647b488 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
