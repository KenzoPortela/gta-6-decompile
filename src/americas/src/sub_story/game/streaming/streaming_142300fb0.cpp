#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142300fb0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_142300f40.h"

int8_t class_1461a9110::vf4(void *a2)
{
    uint8_t v1;
    uint128_t v2;

    if (this->f0x18_8 != 1) {
        v1 = 1;
    } else {
        v2 = sub_140591f20(((struct s_1401a3360_32 *)(this)));
        v1 = *(float_u *)a2 >= as_f32((uint32_t)v2);
    }
    return v1;
}
