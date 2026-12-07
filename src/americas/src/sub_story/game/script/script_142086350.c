#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142086350.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_142086350(void)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_1492db140 == 0) {
        if (*(uint8_t *)&g_146dd58af == 1) {
            v2 = sub_144dc06c0(*(uint32_u *)&g_1492db148);
            if ((uint32_t)v2 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02df30 * 1000.0f)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
