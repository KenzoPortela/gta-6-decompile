#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/audio/audio_1413adb20.h"

int8_t sub_1413adb00(uint64_t a1)
{
    uint128_t v1;

    ((int32_t (*)(FD_ANYARGS))sub_1413adb20)(a1,   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}
