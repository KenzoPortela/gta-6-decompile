#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405005b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"

int8_t sub_1405005b0(uint64_t a1, uint64_t a2)
{
    struct s_1405005b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_1405005b0_32 *)sub_144f92180(a1, a2);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = *(uint32_u *)(v1->f0x20_64 + 92);
        v3 = sub_144fc6490(v2);
        if ((uint8_t)v3 == 0) {
            return sub_144fc64b0(v2);
        }
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}
