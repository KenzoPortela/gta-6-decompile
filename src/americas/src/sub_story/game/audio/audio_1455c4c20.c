#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c4c20.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140c22cd0.h"
#include "americas/src/sub_story/game/system/system_140f9eac0.h"

int8_t sub_1455c4c20(void)
{
    uint128_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_149273ff8 == 1 && *(uint8_t *)&g_149e40e38 == 0), 0)) {
        v1 = sub_140f9eca0();
        v2 = 1;
        if (as_f32((uint32_t)v1) > *(float_u *)(*(uint64_u *)&g_14927f7a8 + 196)) {
            return v2;
        }
    }
    return 0;
}
