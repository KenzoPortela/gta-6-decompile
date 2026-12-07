#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ab80.h"
#include "americas/src/sub_story/game/renderer/renderer_14575abb0.h"

void sub_1457c1940(struct s_1457c1940_0 *a1)
{
    uint32_t v1;
    struct s_1457c1940_32 *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) != 0), 0)) {
        v2 = (struct s_1457c1940_32 *)sub_144da6540(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_14575ab80(v2->f0x1e4_32) != 0) {
                sub_14575abb0(a1, (void *)v2 + 160, *(uint8_t *)&g_149e42252); return;
            }
        }
    }
    return;
}
