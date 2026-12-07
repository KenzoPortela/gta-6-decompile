#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c298f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"

void sub_143c298f0(struct s_143c298f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c298f0_32 *v3;
    uint8_t v4;
    struct s_143c298f0_33 *v5;
    uint32_t v6;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c298f0_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            v4 = v3->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            ((void (*)(FD_ANYARGS))sub_1439d6ba0)((((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), 0); return;
        }
    }
    return;
}
