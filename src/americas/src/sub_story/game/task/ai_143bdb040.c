#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdb040.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int8_t sub_143bdb040(struct s_143bdb040_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144eae720_0 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 8;
        v4 = (uint64_t)v1 * 40 - 40;
        do {
            v5 = sub_144eae720(v3);
            v2 = v5 != 0;
            if (v5 == 0) {
                return v2;
            }
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != -40);
    }
    return v2;
}
