#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16930.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ce70.h"
#include "americas/src/sub_story/game/streaming/streaming_14591a740.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145a35430.h"

void sub_141b16930(void *a1)
{
    struct s_141c2ce70_0 *v1;
    uint64_t v2, v5, v9, v10;
    struct s_141b16930_32 *v3;
    uint32_t v4, v6;
    struct s_141b16930_33 *v7;
    void *v8;
    uint8_t local_150[15];
    uint8_t local_141[217];
    uint8_t local_68[64];

    v1 = (struct s_141c2ce70_0 *)sub_14591a740();
    v2 = (uint64_t)local_141 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
        *(uint8_t *)(v2 + 8) = 0;
    }
    v3 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&local_141[65] = (void *)sub_145a35430;
    *(ptr_u *)&local_141[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_141[81] = (void *)sub_145955790;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_141[89] = v256(0, 0, 0, 0);
    *(v256_u *)&local_141[121] = v256(0, 0, 0, 0);
    *(v256_u *)&local_141[153] = v256(0, 0, 0, 0);
    *(v256_u *)&local_141[185] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000011c;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        v6 = v4 - 1;
        if (v4 == 1) {
            v7 = (void *)v3 + 96;
            break;
        }
        v8 = (void *)v3->f0x8_64;
        v9 = v5 + 192;
        if (*(uint32_u *)(v8 + v5 + 336) == 284) {
            v7 = v8 + v9;
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_68);
    if (v7->f0x94_32 != -1) {
        sub_141c2ce70(v1, 0xea085719, v7, local_150);
    }
    v10 = *(uint64_u *)&local_141[81];
    if (v10 != 0) {
        ((fn_t)v10)(v2);
    }
    return;
}
