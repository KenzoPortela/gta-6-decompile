#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f7b910.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t sub_141f7b910(uint8_t a1, uint32_t a2, void *a3)
{
    struct s_144ffa120_0 *v1;
    struct s_141f7b910_32 *v2;
    uint64_t v3;

    if (a1 == 3) {
        v1 = (struct s_144ffa120_0 *)sub_144f20050(a2);
        if (v1 != NULL) {
            v2 = (struct s_141f7b910_32 *)sub_144ffa120(v1, a3);
            if (v2 != NULL) {
                v3 = sub_144fd5390(v2->f0x50_32);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
