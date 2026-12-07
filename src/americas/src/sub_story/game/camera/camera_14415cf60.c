#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415cf60.h"

void sub_14415cf60(void *a1, int32_t a2, uint64_t a3)
{
    *(uint64_u *)(a1 + ((int64_t)a2 << 3) + 384) = a3 | 1;
    return;
}
