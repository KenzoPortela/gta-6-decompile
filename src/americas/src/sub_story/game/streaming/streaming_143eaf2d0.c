#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void sub_143eaf2d0(struct s_143eaf2d0_0 *a1, struct s_141079700_0 *a2)
{
    uint64_t v1, v2;
    struct s_143eaf2d0_32 *v3;
    struct s_143eaf2d0_33 *v4;
    uint8_t local_20[16];

    sub_141079700(a2, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143eaf2d0_32 *)sub_14133bbd0(local_20);
        if (v3 != NULL) {
            v4 = (struct s_143eaf2d0_33 *)sub_144eaa5c0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141079700(a2, v4->f0x2010_64, v4->f0x2018_64); return;
            }
        }
    }
    return;
}
