#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

uint64_t sub_1443b4220(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1405b7c30_0 *v3;

    v1 = *(uint32_u *)&g_149b95374;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1405b7c30_0 *)&g_149b95390;
        v4 = (uint64_t)v1 * 0x27f0;
        do {
            v2 = sub_1405b7c30(v3);
            v3 = (void *)v3 + 0x27f0;
            v4 = v4 - 0x27f0;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_149b95370 = 64;
    return v2;
}
