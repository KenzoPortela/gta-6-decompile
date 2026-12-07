#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beba50.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

struct s_143beba50_16 *sub_143beba50(struct s_143beba50_0 *a1)
{
    struct s_143beba50_16 *v1;
    uint32_t v2;

    v1 = (struct s_143beba50_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        if (v1->f0x208_32 != v2) {
            v1->f0x208_32 = v2;
        }
    }
    return v1;
}
