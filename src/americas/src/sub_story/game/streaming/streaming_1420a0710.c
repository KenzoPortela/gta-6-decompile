#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0710.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"

int32_t sub_1420a0710(uint32_t a1, uint32_t a2)
{
    struct s_1420a0710_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420a0710_32 *)sub_1416265e0(a1);
    if ((int32_t)a2 < 0 || v1 == NULL || v1->f0x18_16 <= a2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x10_64 + (uint64_t)a2 * 12);
    }
    return v2;
}
