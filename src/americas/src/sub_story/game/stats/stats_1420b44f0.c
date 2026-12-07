#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b44f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_1420b44f0(struct s_1420b44f0_0 *a1)
{
    struct s_1420b44f0_32 *v1;
    struct s_1420b44f0_33 *v2;
    uint32_t v3, v5, v7, v8;
    uint64_t v4;
    int32_t v6;

    a1->f0x12e8_8 = a1->f0x12e8_8 | 1;
    v1 = (struct s_1420b44f0_32 *)sub_141218ce0();
    v2 = *(ptr_u *)&g_1499fcb70;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x10_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2);
    if (!((*(uint32_u *)v4 >> (v3 & 0x1f)) & 1)) {
        v5 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
        v6 = v5 + 1;
        if (v6 <= (int32_t)v1->f0x24_32) {
            v7 = atomic_or32(v4, (uint32_t)1 << ((uint8_t)v3 & 0x1f));
            ((void (*)(FD_ANYARGS))sub_144e98dd0)(v1, v3, 0, __noarg); return;
        }
        v8 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
    }
    return;
}
