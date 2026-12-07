#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_141ffa5e0(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        *(uint32_u *)&g_1492e3148 = 0;
        *(uint32_u *)&g_147f4ab54 = 0;
        v1 = *(uint32_u *)&g_14a4b9c20;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            *(uint32_u *)&g_14a4b9c20 = v1 - 1;
        }
        *(uint8_t *)&g_14a210ca8 = 0;
    }
    return;
}
