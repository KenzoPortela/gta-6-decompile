#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140465f70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140466080.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

void sub_140465f70(struct s_140465f70_0 *a1)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint64_t v4, v5, v11, v12, v13;
    bool v6;
    struct s_140465f70_32 *v7;
    float v8, v14;
    int64_t v9;
    uint128_t v10;

    v1 = a1->f0xad_8;
    v2 = *(uint32_u *)&g_14a943768;
    v3 = ((a1->f0xa9_8 & 2) == 0) | v1;
    v4 = sub_140466080(a1->f0xe0_32, a1->f0xe4_32);
    v5 = sub_144dc06d0((uint32_t)v4, v2);
    v6 = (v3 & 1) == 0;
    if (v6) {
        v7 = (struct s_140465f70_32 *)a1->f0x60_64;
        v8 = v7->f0x68_f32;
        v9 = v7->f0x60_32;
        if (!(v8 > 0.0f)) {
            v10 = 0x3f800000;
        } else {
            v10 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f / v8)), 0, 32);
        }
    } else {
        if ((v1 & 1) != 0) {
            v5 = sub_144dc06d0(a1->f0xe8_32, v2);
            v11 = 112;
            v12 = 116;
        } else {
            v11 = 108;
            v12 = 100;
        }
        v13 = a1->f0x60_64;
        v14 = *(float_u *)(v13 + v11);
        v9 = *(uint32_u *)(v13 + v12);
        v10 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v14) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f / v14)), 0, 32);
    }
    sub_14526a080(v9, v10);
    return;
}
