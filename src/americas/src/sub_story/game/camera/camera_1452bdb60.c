#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bdb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452bdb60(struct s_1452bdb60_0 *a1, float a2)
{
    struct s_1452bdb60_33 *v1;
    int32_t v2, v6;
    int64_t v3;
    float v4, v5, v10;
    struct s_1452bdb60_34 *v7;
    struct s_1452bdb60_36 *v8, *v9;
    uint128_t v11;

    v1 = (struct s_1452bdb60_33 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0.0f;
    v5 = 0.0f;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v1->f0x98_64 + (v3 << 3));
        if ((v7->f0x1198_8 & 0x10) == 0) goto continue_b12;
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v8 = (struct s_1452bdb60_36 *)v7->f0x1188_64;
        if (v8 == NULL) {
            v8 = *(ptr_u *)&g_14a01fe40;
        }
        if (!(v8->f0x8_f32 > 0.0f)) goto continue_b12;
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v9 = (struct s_1452bdb60_36 *)v7->f0x1188_64;
        if (v9 == NULL) {
            v9 = *(ptr_u *)&g_14a01fe40;
        }
        v4 = v4 + v9->f0x14_f32;
        v5 = v5 + v7->f0x1290_f32;
        v6 = v6 + 1;
    continue_b12:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    if (v6 >= 1) {
        v10 = 1.0f / (float)v6;
        v11 = insert128(0x3f800000, as_u32(v10 * v10 * (v5 * a2 * v4)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452bddb0((void *)a1 + 16, insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.0006213712f), 0, 32)); return;
    }
    return;
}

void sub_1452bddb0(struct s_1452bddb0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x98_64 = v_fadd32x4((uint128_t)a1->f0x98_64, v_shuffle32x4(a2, insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a2))), 0, 32), 0, 4, 2, 3));
    return;
}
