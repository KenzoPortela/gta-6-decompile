#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140986750.h"
#include "americas/src/sub_story/game/system/system_140b06dd0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4ea0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_140d29910(struct s_140d29910_0 *a1, uint64_t a2)
{
    struct s_140d29910_32 *v1;
    struct s_141ab4eb0_0 *v2;
    uint32_t v3, v4, v5, v6;
    struct s_140d29910_33 *v7;
    struct s_140d29910_34 *v8;
    uint16_t v9;

    if (a1->f0xc98_32 != 0) {
        a1->f0xc58_32 = (a1->f0xc58_32 & 0xfffe0000) | 0x7fff;
        sub_140986750((void *)a1 + 2384, a1); return;
    }
    v1 = (struct s_140d29910_32 *)sub_1452b6800(a1->f0xc58_32);
    if (v1 != NULL) {
        v2 = (struct s_141ab4eb0_0 *)sub_1408a1820(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141ab4eb0(v2);
        }
    }
    v3 = atomic_add32((uint64_t)&g_14a151a50, 0xffffffff);
    a1->f0xc98_64 = 0x100000001;
    a1->f0xc7c_32 = 0;
    v4 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffef);
    v5 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffdf);
    v6 = a1->f0xabc_32;
    if ((~v6 & 0x3fffff) != 0) {
        v7 = (struct s_140d29910_33 *)sub_144e929d0(v6);
        if (v7 != NULL) {
            v8 = (struct s_140d29910_34 *)v7->f0xf8_64;
            if (v8 != NULL) {
                v9 = atomic_add16((uint64_t)&v8->f0x8dc_16, 0xffff);
            }
        }
    }
    a1->f0xc58_32 = (a1->f0xc58_32 & 0xfffe0000) | 0x7fff;
    sub_140986750((void *)a1 + 2384, a1); return;
}
