#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452804b0.h"

int16_t sub_1452804b0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    return *(uint16_u *)(a1 + ((int64_t)(int32_t)(v1 > a2 ? a2 : v1 - a2 + 2047) << 1) + 8);
}
