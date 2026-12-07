#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401870.h"

int8_t sub_143401870(void *a1, uint32_t a2, uint32_t a3)
{
    if ((((int32_t)a2 > 4) | (a2 == -1)) != 0) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)a3 << 2) + ((uint64_t)(a2 >> 5) << 2) + 1468) >> (a2 & 0x1f)) & 1;
}
