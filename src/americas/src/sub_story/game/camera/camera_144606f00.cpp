#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144606f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/camera/camera_144606ea0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t class_1466451a0::vf4()
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1451ed070() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1476d4a40;
    if (v1 == 5) {
        v2 = *(uint32_u *)&g_1476d4d2c;
    } else if (v1 == 4) {
        v2 = *(uint32_u *)&g_1476d4cb0;
    } else {
        if (v1 != 3) {
            return 0;
        }
        v2 = *(uint32_u *)&g_1476d4bd8;
    }
    return v2 == this->f0x10_32;
}
