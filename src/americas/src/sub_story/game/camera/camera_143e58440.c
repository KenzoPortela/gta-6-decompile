#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e58440.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"

int16_t sub_143e58440(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)(g_1498dfe88 + ((uint64_t)(*(uint32_u *)&g_1498dfe84 - 1) << 1));
    *(uint16_u *)&g_1498dfe68 = v1;
    *(uint8_t *)&g_1498dfe6c = 0;
    return v1;
}
