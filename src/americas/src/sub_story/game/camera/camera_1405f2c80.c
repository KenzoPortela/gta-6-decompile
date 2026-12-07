#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f2c80.h"

int8_t sub_1405f2c80(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 4808) >> (a2 & 0x1f)) & 1;
}
