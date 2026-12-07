#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3e380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c3e380(struct s_140c3e380_0 *a1, struct s_140c3e380_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = class_146545ed0__vf2_off1(a2);
    a2->f0x8_64 = 0;
    return v4;
}

void sub_140c3e3d0(struct s_140c3e3d0_0 *a1, uint64_t a2)
{
    struct s_140c3e3d0_33 *v1;
    struct s_140c3e3d0_34 *v2;
    struct s_140c3e3d0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 227) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 1808);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c3e3d0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1499aade8;
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140c3e3d0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(v2, v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

int8_t class_146545ed0__vf2_off1(struct s_140c3e490_0 *a1)
{
    int64_t v1, v5;
    uint64_t v2, v4, v14;
    uint8_t v3;
    struct s_140c3e490_33 *v6;
    struct s_140c3e490_35 *v7;
    float v8;
    bool v9;
    uint32_t v10, v15;
    v256_t v11;
    uint128_t v12, v13;
    uint8_t local_78[32];

    v1 = sub_1405ed140(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1 + 4;
    *(uint32_u *)v2 = 0;
    if ((int32_t)a1->f0x94_32 < 1) {
        v3 = a1->f0x114_8;
        *(uint8_t *)(v1 + 724) = v3;
        return v3;
    }
    v4 = v1 + 16;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a1->f0x98_64 + (v5 << 3));
        sub_140c3e630(v6);
        if (v6->f0xa0_32 != 0) {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v7 = (struct s_140c3e490_35 *)v6->f0x1188_64;
            if (v7 == NULL) {
                v7 = *(ptr_u *)&g_14a01fe40;
            }
            v8 = v7->f0x14_f32;
            v9 = f32_unordered(v8, 0.0f);
            if (!f32_lessgreater(v8, 0.0f) && !v9 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v6 + 2960))) & 7) == 0) {
                *(uint128_t *)local_78 = *(uint128_t *)((void *)v6 + 176);
                *(uint128_t *)&local_78[16] = *(uint128_t *)((void *)v6 + 240);
                v10 = *(uint32_u *)v2;
                *(uint32_u *)v2 = v10 + 1;
                v11 = *(v256_u *)local_78;
                v12 = trunc128_256(v11);
                v13 = extract128_256(v11, 128);
                v14 = (uint64_t)v10 << 5;
                goto continue_b11;
            }
        }
        v15 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v15 + 1;
        v12 = 0;
        v13 = 0;
        v14 = (uint64_t)v15 << 5;
    continue_b11:
        *(v256_u *)(v4 + v14) = concat256_128(v13, v12);
        v5 = v5 + 1;
    } while (v5 < (int32_t)a1->f0x94_32);
    v3 = a1->f0x114_8;
    *(uint8_t *)(v1 + 724) = v3;
    return v3;
}

void sub_140c3e630(void *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    sub_14549ff00(&local_8, 0, 1);
    return;
}
