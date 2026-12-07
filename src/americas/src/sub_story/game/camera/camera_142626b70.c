#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142626b70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

uint64_t sub_142626b70(uint16_t a1)
{
    return ((uint32_t)a1 << 6) + ((int64_t)*(int32_u *)&g_14a210d10 * 25600 + (uint64_t)g_149003428) + 0x7f3b8;
}
