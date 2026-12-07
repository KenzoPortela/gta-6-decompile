#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b6cf50.h"

void sub_142b6cf50(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (*(uint32_u *)(a1 + 732) <= a3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 736);
    }
    *(uint32_u *)a2 = v1;
    return;
}
