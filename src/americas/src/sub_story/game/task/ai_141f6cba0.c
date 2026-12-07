#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c89f30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t sub_141f6cba0(struct s_141f6cba0_0 *a1)
{
    struct s_141f6cba0_32 *v1;
    struct s_141f6cba0_33 *v2;
    uint64_t v3, v8, v9, v10;
    struct s_141f6cba0_34 *v4;
    uint32_t v5, v6, v7;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141f6cba0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141f6cba0_33 *)sub_1402eb370(a1, 0);
    if (v2 != NULL) {
        v3 = sub_141097450(v2->f0xb224_32, 20);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    sub_140019da0(v1->f0xcc00_32, &local_1c);
    if ((uint8_t)sub_140bf2a70(local_1c, a1->f0x9c_32, a1) != 0) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        sub_140019da0(v1->f0xcc00_32, &local_20);
        v7 = local_20;
        local_30 = 0;
        v8 = sub_141c89f30(v7, a1, v6, 0, 0, __unset(stack_30), __unset(stack_38));
        v9 = sub_1409b1490((uint32_t)v8);
        v10 = sub_141097450((uint32_t)v9, 20);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    return 0;
}
