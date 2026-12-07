#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572f3b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/audio/audio_1410d51d0.h"
#include "americas/src/sub_story/game/peds/peds_1410d5320.h"
#include "americas/src/sub_story/game/scene/scene_141582270.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

void sub_14572f3b0(uint8_t a1, struct s_140ad16b0_2 *a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3;
    struct s_14572f3b0_32 *v4;
    int8_t v5;
    struct s_14572f3b0_33 *v7;
    v256_t v8, v9, v10;
    uint8_t local_180[352];

    v1 = (uint64_t)a1 * 40;
    v2 = v1 + (uint64_t)g_14a9d75b0;
    *(uint64_u *)v2 = 0;
    v3 = *(uint32_u *)(g_14a9d7590 + v1);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14572f3b0_32 *)sub_140eca500(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x34_8;
    if (v5 < 0) {
        return;
    }
    v6 = v4->f0x40_64 + ((int64_t)v5 << 7);
    if (*(uint8_t *)(v6 + 117) == 1) {
        v7 = *(ptr_u *)(v6 + 96);
        if (v7 != NULL && v7->f0x40_64 != 0) {
            v8 = *(v256_t *)&g_146162080;
            v9 = *(v256_t *)&g_1461620a0;
            v10 = *(v256_t *)&g_1461620c0;
            *(v256_u *)&local_180[12] = v8;
            *(v256_u *)&local_180[44] = v9;
            *(v256_u *)&local_180[76] = v10;
            *(v256_u *)&local_180[108] = v8;
            *(v256_u *)&local_180[140] = v9;
            *(v256_u *)&local_180[172] = v10;
            *(v256_u *)&local_180[204] = v8;
            *(v256_u *)&local_180[236] = v9;
            *(v256_u *)&local_180[268] = v10;
            *(v256_u *)&local_180[300] = v8;
            *(uint128_u *)&local_180[332] = trunc128_256(v9);
            *(uint32_u *)&local_180[348] = 1;
            *(uint32_u *)local_180 = v3;
            *(uint64_u *)&local_180[4] = 0x3f80000000000000;
            *(uint64_u *)v2 = sub_1410d5320(local_180, a2, 0x165544c5eaded3a6);
        }
    }
    return;
}
