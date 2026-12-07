#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1b3a0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"

void sub_144f1b3a0(void *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_18;

    if (*(uint8_t *)&g_14a951ca2 != 0) {
        v1 = 1;
    } else {
        v1 = 1.0f >= *(float_u *)&g_14a210ca4;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint8_t *)&g_14a210ca8 == 1) {
            v2 = *(uint128_t *)&g_14a210c80;
        } else {
            v2 = *(uint128_t *)&g_14a15dff0;
        }
        *(uint128_t *)a1 = v2;
    } else {
        local_18 = *(uint128_t *)a2;
        sub_144f1b410(a1, &local_18);
    }
    return;
}
