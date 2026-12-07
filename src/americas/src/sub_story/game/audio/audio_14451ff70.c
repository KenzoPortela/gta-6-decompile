#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451ff70.h"
#include "americas/src/sub_story/game/script/script_142121730.h"

int8_t sub_14451ff70(float a1, float a2)
{
    float v1;
    uint8_t v2;

    v1 = *(float_u *)&g_14a9f3c50;
    if (__builtin_expect(!!(!(v1 > a1)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(0.0f > a2), 1)) {
        v2 = 1;
    } else {
        v2 = a2 >= v1;
    }
    return v2;
}
