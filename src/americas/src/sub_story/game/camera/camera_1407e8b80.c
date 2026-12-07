#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"

int8_t sub_1407e8b80(void)
{
    sub_1407e8b90();
    return 1;
}

void sub_1407e8b90(void)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e585c8 == 1), 0)) {
        *(uint32_u *)&g_14aa27b7c = 0;
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&g_14aa31c34;
        v3 = *(uint32_u *)&g_14aa27b7c;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint32_u *)&g_14aa27b7c = v2;
            v4 = v2;
        } else {
            v4 = v3;
        }
        v1 = v2 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd09a8 + ((uint64_t)*(uint8_t *)&g_147bd09b4 << 2))) + v4;
    }
    *(uint8_t *)&g_14aa31b00 = v1;
    *(uint8_t *)&g_14aa31b20 = v1;
    return;
}
