#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14180f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14180f200(struct s_14180f200_0 *a1)
{
    struct s_14180f200_32 *v1;
    uint64_t v2;
    float v3, v4;

    v1 = (struct s_14180f200_32 *)a1->f0x88_64;
    if (((v1 != NULL) & a1->f0x121_8) != 1 || v1->f0x108_64 == 0) {
        return;
    }
    v2 = sub_145056860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0xa4_f32;
    if (v3 > 0.0f) {
        sub_14180f2b0(v2 + 16, v3);
        v1 = (struct s_14180f200_32 *)a1->f0x88_64;
    }
    v4 = v1->f0xa8_f32;
    if (v4 > 0.0f) {
        sub_14180f2d0(v2 + 16, v4); return;
    }
    return;
}

void sub_14180f2b0(void *a1, uint128_t a2)
{
    sub_14180f2f0(*(uint64_u *)a1, a2, a1 + 140); return;
}

void sub_14180f2d0(struct s_14180f2d0_0 *a1, float a2)
{
    if (a2 > 0.0f) {
        a1->f0x90_f32 = a2;
    }
    return;
}

void sub_14180f2f0(struct s_14180f2f0_0 *a1, float a2, void *a3)
{
    struct s_14180f2f0_33 *v1;
    int64_t v2;
    float v3;
    int32_t v4;
    struct s_14180f2f0_34 *v5;
    struct s_14180f2f0_36 *v6;

    *(uint32_u *)a3 = 0xbf800000;
    if (!(a2 >= 0.0f)) {
        return;
    }
    v1 = (struct s_14180f2f0_33 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x94_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1->f0x98_64 + (v2 << 3));
        if ((v5->f0x1198_8 & 0x10) == 0) goto continue_b10;
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v6 = (struct s_14180f2f0_36 *)v5->f0x1188_64;
        if (v6 == NULL) {
            v6 = *(ptr_u *)&g_14a01fe40;
        }
        if (v6->f0x8_f32 > 0.0f) {
            v3 = v3 + v5->f0x1290_f32;
            v4 = v4 + 1;
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x94_32);
    if (v4 >= 1) {
        *(float_u *)a3 = f32_max_x86(1.0f, (float)v4) * a2 / v3;
    }
    return;
}
