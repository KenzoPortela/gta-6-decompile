#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"

int32_t sub_140a10490(void *a1, uint32_t a2, uint64_t a3)
{
    *(uint64_u *)(a1 + ((uint64_t)a2 << 3)) = a3;
    return a2;
}
