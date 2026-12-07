#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142084750.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

int32_t sub_142084750(struct s_142084750_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = sub_1407ba630(local_48);
        if (v3 != 0) {
            local_28 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_28, &local_18);
            local_38 = local_18;
            v4 = sub_145254e00(&g_14aad3e50, &local_38, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
            return v4;
        }
    }
    return 0;
}
