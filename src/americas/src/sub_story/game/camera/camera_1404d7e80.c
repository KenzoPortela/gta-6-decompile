#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d7e80.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ea0.h"

int8_t sub_1404d7e80(void)
{
    uint64_t v1;

    v1 = sub_1404d7ea0();
    return (uint32_t)v1 != *(uint32_u *)&g_146cad4d4;
}
