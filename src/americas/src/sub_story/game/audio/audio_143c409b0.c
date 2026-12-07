#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c409b0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/audio/audio_14321da90.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void *sub_143c409b0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10;
    void *v3, *v5, *v11;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_140311360(&local_18, a1);
    v1 = local_18;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return NULL;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return NULL;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return NULL;
    }
    v9 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8;
    if ((uint8_t)sub_14321da90(v9) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_1c, v9);
        if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_1c) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_14, v9);
            v10 = local_14 & 0xfffffff;
            sub_144da2320(((uint64_t)(v10 != 0xfffffff ? v10 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_1c);
            if ((uint8_t)sub_144da2360(&local_1c) != 0) {
                v11 = *(ptr_u *)sub_144da24a0(&g_14ab3cdf8, v9);
                return v11;
            }
        }
    }
    return NULL;
}
