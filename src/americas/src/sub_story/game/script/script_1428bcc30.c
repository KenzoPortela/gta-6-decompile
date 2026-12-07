#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bcc30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa970.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1428bcc30(void)
{
    int32_t v1, v4, v6, v11, v12;
    uint64_t v2, v3, v7, v9, v10, v13, v14;
    uint32_t v5, v15, v16;
    struct s_1428bcc30_32 *v8;

    sub_140004b40(&g_1478ccc80);
    v1 = *(uint32_u *)&g_1478ccd68;
    if (v1 < 2) {
        sub_144d9dab0(&g_1478ccc80); return;
    }
    v2 = *(uint32_u *)&g_1478ccd64;
    v3 = (uint32_t)v1;
    v4 = v1;
    v5 = *(uint32_u *)&g_1478ccd60;
    for (;;) {
        v6 = v2 + v3;
        v7 = (int64_t)v6 * 715827883;
        v8 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v6 - ((uint32_t)(v7 >> 34) + (uint32_t)(v7 >> 63)) * 24) << 3));
        if (v8->f0xc_32 != 22) goto continue_b7;
        v8->f0x8_32 = 2;
        if ((int32_t)v3 < v4) {
            v9 = (uint32_t)v3;
            do {
                v10 = v2 + v9;
                v11 = v10 + 1;
                v12 = (uint32_t)v9 + 1;
                v13 = (int64_t)v11 * 715827883;
                v14 = (int64_t)(int32_t)v10 * 715827883;
                *(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)((uint32_t)v10 - ((uint32_t)(v14 >> 34) + (uint32_t)(v14 >> 63)) * 24) << 3)) = *(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v11 - ((uint32_t)(v13 >> 34) + (uint32_t)(v13 >> 63)) * 24) << 3));
                v9 = (uint32_t)v12;
            } while (v12 < v4);
        }
        v15 = v4 - 1;
        v16 = v5 == 0 ? 23 : v5 - 1;
        *(uint32_u *)&g_1478ccd68 = v15;
        *(uint32_u *)&g_1478ccd60 = v16;
        v4 = v15;
        v5 = v16;
    continue_b7:
        if ((int32_t)v3 > 2) {
            v3 = (uint32_t)(v3 - 1);
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_1478ccc80); return;
}
