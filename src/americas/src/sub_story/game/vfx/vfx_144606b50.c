#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144606b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int32_t class_14664ec70__vf4(void)
{
    uint32_t v1;

    if ((uint8_t)sub_1451ed070() == 0 || *(uint32_u *)&g_1476d4a40 != 1) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)&g_1476d4a90 & 8) >> 3;
    }
    return v1;
}
