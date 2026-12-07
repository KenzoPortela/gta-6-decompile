#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7b220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"
#include "americas/src/sub_story/game/physics/physics_142bc3050.h"
#include "americas/src/sub_story/game/stats/stats_1431b7f00.h"
#include "americas/src/sub_story/game/stats/stats_145890850.h"
#include "americas/src/sub_story/game/network/network_1459027d0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_141d7b220(uint32_t a1)
{
    struct s_141d7b220_32 *v1;
    uint32_t v2, v4, v8, v9;
    uint64_t v3, v7;
    struct s_141d7b220_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a1 == 2) {
        v1 = *(ptr_u *)&g_14abcd238;
        sub_1401bd1f0(local_58, 0, 0);
        *(uint64_u *)&local_58[29] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint32_u *)&local_58[37] = 1;
        *(uint8_t *)&local_58[41] = 1;
        *(uint64_u *)&local_58[44] = 0;
        *(uint64_u *)&local_58[56] = 0;
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_58[16] = 0xffffffff00000294;
        v2 = v1->f0x4_32 + 1;
        v3 = 0xffffffffffffff40;
        for (;;) {
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = (void *)v1 + 96;
                break;
            }
            v6 = (void *)v1->f0x8_64;
            v7 = v3 + 192;
            if (*(uint32_u *)(v6 + v3 + 336) == 660) {
                v5 = v6 + v7;
                break;
            }
            v2 = v4;
            v3 = v7;
        }
        sub_1403c9020(local_58);
        if (v5->f0x94_32 != -1) {
            sub_142bc2f70(v5);
        }
        sub_1431b7f00();
        sub_142bc2ff0(2);
        sub_145890850();
        sub_1459027d0();
        sub_145ec4060();
        v8 = *(uint32_u *)(*(uint64_u *)&g_1499ab078 + 12);
        *(uint64_u *)&g_148009ff0 = 1000;
        *(uint32_u *)&g_148009ff8 = 0;
        *(uint32_u *)&g_147bde628 = v8;
        v9 = 2;
    } else {
        sub_1431b7f00();
        sub_142bc2ff0(a1);
        v9 = a1;
    }
    sub_142bc3050(v9); return;
}
