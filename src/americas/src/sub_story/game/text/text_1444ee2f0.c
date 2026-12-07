#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"

void sub_1444ee2f0(struct s_1444ee2f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_1444ee2f0_32 *v3;
    struct s_1440ce5d0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ee2f0_32 *)sub_14133bbd0(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1440ce5d0_0 *)sub_140a0aa60(v3->f0x9c_32);
    if (a2 == 0) {
        if (v4 == NULL) {
            return;
        }
        v5 = 0;
    } else {
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v4 = (struct s_1440ce5d0_0 *)sub_140a0aa60(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        v5 = a2;
    }
    sub_1440ce5d0(v4, v5); return;
}
