#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c5fe0.h"
#include "americas/src/sub_story/game/audio/audio_140320ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d8d80.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

int32_t class_1465c7350::vf6(struct s_140320ed0_0 *a2, uint8_t a3, void *a4)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    float v3;

    v1 = sub_1451dba20(__noarg, a2, a3, a4);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = *(float_u *)(this->f0x20_64 + 40);
    if (v3 != 0.0f) {
        *(uint32_u *)a4 = (uint32_t)sub_1451dbb80(((struct s_140025f40_2 *)(a2)), *(uint32_u *)a4, v3, 0);
    } else {
        v2 = 0;
    }
    return v2;
}
