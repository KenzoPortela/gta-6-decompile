#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b8890.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

int32_t sub_1436b8890(uint8_t a1)
{
    return (*(uint32_u *)(*(uint64_u *)&g_1492e0490 + ((uint64_t)((uint32_t)a1 >> 5) << 2) + 120) >> (a1 & 0x1f)) & 1;
}
