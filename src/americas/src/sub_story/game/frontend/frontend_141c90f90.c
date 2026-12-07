#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c90f90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1459865d0.h"
#include "americas/src/sub_story/game/peds/peds_145986610.h"

void sub_141c90f90(void *a1, struct s_141c90f90_1 *a2)
{
    int32_t v1, v5;
    uint64_t v2, v6, v8;
    uint8_t v3;
    uint32_t v4, v7;
    struct s_141c90f90_32 *v9;
    uint64_t local_28;

    if (*(uint64_u *)&g_14ab56e38 != (uint64_t)a1) {
        return;
    }
    v1 = a2->f0x11a0_32;
    local_28 = 0;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        if ((a2->f0x11cb_8 & 2) == 0) {
            v5 = (int16_t)a2->f0x31a_16;
            v6 = 0;
        } else {
            v7 = a2->f0x338_32;
            v8 = a2->f0x328_64 + (uint64_t)v7 * 20;
            v6 = (int32_t)(*(uint32_u *)((v7 < a2->f0x330_16 ? v8 : 0) + 12) * 100) / v1;
            v5 = *(uint32_u *)(v8 + 16);
        }
        v3 = v5 <= v1;
        local_28 = v6;
        v9 = (struct s_141c90f90_32 *)sub_1450ab140(a2, 0xffffffff, 0);
        if (v9 == NULL) {
            v2 = (uint64_t)&local_28;
            v4 = 0;
        } else {
            v2 = (uint64_t)&local_28;
            v4 = v9->f0x20_32;
        }
    }
    sub_145986610(a2->f0x10_32, v2, v3, v4);
    sub_1459865d0();
    return;
}
