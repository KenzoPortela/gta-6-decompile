#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_1455b8fd0(struct s_140b49020_0 *a1, struct s_1455b8fd0_1 *a2, uint8_t a3)
{
    uint32_t v1, v8;
    uint16_t v2;
    struct s_1455b8fd0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    struct s_140a35080_2 *v9;
    uint128_t local_38;
    uint32_t local_1c;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = *(uint32_u *)(a2->f0x20_64 + 612);
    if ((uint8_t)sub_144ead9e0(v1) == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_147f033a0;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_147f03398;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x1215c368 ? v6 : ~v6 + v4;
        v5 = (struct s_1455b8fd0_33 *)(v8 < 0x1215c369 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x1215c369) {
        v9 = (struct s_140a35080_2 *)v5->f0x8_64;
        local_38 = 0;
        sub_140100410(&local_1c, a2, 0, v9, __unset(stack_28), __unset(stack_30));
        return sub_140b49020(a1, local_1c, 0, a3);
    }
    return 0;
}
