#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14512f1d0.h"

void sub_14026bb10(struct s_14026bb10_0 *a1)
{
    struct s_14026bb10_32 *v1;
    float v2;
    uint64_t v3;
    uint32_t v4, v5, v7, v8;
    int32_t v6;

    v1 = (struct s_14026bb10_32 *)sub_14512f1d0();
    v2 = a1->f0xb0_f32;
    v3 = *(uint64_u *)&g_14ab4e8a0;
    v4 = *(uint32_u *)&g_14ab4e8c0;
    if (v2 != 0.0f) {
        if (a1->f0xac_f32 / v2 > 0.0f) {
            v5 = atomic_add32((uint64_t)v1, 1);
            v6 = v5;
            v7 = (uint32_t)(((uint64_t)a1 - v3) >> 5) * 0x38e38e39;
            *(uint16_u *)((void *)v1 + ((int64_t)v6 << 1) + 8) = v4 > v7 ? v7 : 0xffff;
            return;
        }
    }
    v8 = atomic_add32((uint64_t)&v1->f0x4_32, 1);
    v6 = 2047 - v8;
    v7 = (uint32_t)(((uint64_t)a1 - v3) >> 5) * 0x38e38e39;
    *(uint16_u *)((void *)v1 + ((int64_t)v6 << 1) + 8) = v4 > v7 ? v7 : 0xffff;
    return;
}
