#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"

int32_t sub_140b440c0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(((*(uint32_u *)&g_14ab44018 == 0x1daf0b3c) | *(uint8_t *)&g_149e40e38) != 1 || (*(uint8_t *)&g_14ab44098 & 1) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_14ab44028 != 0;
    }
    return v1;
}
