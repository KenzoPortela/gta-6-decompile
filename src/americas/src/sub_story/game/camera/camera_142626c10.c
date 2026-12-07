#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142626c10.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

uint64_t sub_142626c10(uint16_t a1, uint16_t a2)
{
    return ((a1 + (uint32_t)a2) << 6) + ((int64_t)*(int32_u *)&g_14a210d14 * 25600 + (uint64_t)g_149003428) + 0x7f3b8;
}
