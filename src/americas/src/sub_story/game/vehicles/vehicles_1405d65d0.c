#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t sub_1405d65d0(void)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_14a4b9c20 != 0) {
        return v1;
    }
    if ((uint8_t)sub_144f862f0() == 0) {
        if ((uint8_t)sub_144f862d0() == 0) {
            if ((uint8_t)((uint8_t)sub_144f862e0() - 2) >= 5) {
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_149df79e8 == 5);
            }
        }
    }
    return v1;
}
