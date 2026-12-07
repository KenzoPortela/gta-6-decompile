#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403995b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1403995b0(struct s_1403995b0_0 *a1, void *a2)
{
    uint32_t v1, v10, v19, v22, v24;
    uint64_t v2, v3, v7;
    int64_t v4;
    float v5, v6, v13, v17, v27;
    struct s_1403995b0_35 *v8;
    int32_t v9, v11, v15, v16;
    struct s_1403995b0_37 *v12;
    void *v14;
    struct s_1403995b0_39 *v18;
    struct s_1403995b0_40 *v20;
    struct s_1403995b0_42 *v21;
    struct s_1403995b0_43 *v23;
    struct s_1403995b0_44 *v25;
    struct s_1403995b0_46 *v26;

    if (__builtin_expect(!!((int32_t)a1->f0x94_32 < 1), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        v3 = sub_140399970(*(uint64_u *)(v2 + 32), *(uint8_t *)(v2 + 250), *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x98_64 + 4464) + 520));
        v4 = 0;
        v5 = 0.0f;
        v6 = 0.0f;
        for (;;) {
            v7 = v4 << 3;
            v8 = *(ptr_u *)(a1->f0x98_64 + v7);
            v9 = *(uint32_u *)&g_14a01fe48;
            if (v9 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v10 = *(uint32_u *)&g_14a01fe48;
                v3 = (uint32_t)v3;
                if (v10 != -1) {
                    v11 = v10;
                } else {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v11 = *(uint32_u *)&g_14a01fe48;
                }
            } else {
                v11 = v9;
            }
            v12 = (struct s_1403995b0_37 *)v8->f0x1188_64;
            if (v12 == NULL) {
                v12 = *(ptr_u *)&g_14a01fe40;
            }
            v14 = (void *)a1->f0x98_64;
            v13 = v12->f0x14_f32;
            v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                v16 = v15;
                v17 = 1.0f;
            } else {
                v18 = *(ptr_u *)(v14 + v7);
                if (v11 > v15) {
                    sub_1455db8cc(&g_14a01fe48);
                    v19 = *(uint32_u *)&g_14a01fe48;
                    v3 = (uint32_t)v3;
                    if (v19 != -1) {
                        v11 = v19;
                    } else {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        v11 = *(uint32_u *)&g_14a01fe48;
                    }
                }
                v20 = (struct s_1403995b0_40 *)v18->f0x1188_64;
                if (v20 == NULL) {
                    v20 = *(ptr_u *)&g_14a01fe40;
                }
                v14 = (void *)a1->f0x98_64;
                v16 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
                v17 = v20->f0x8_f32;
            }
            v21 = *(ptr_u *)(v14 + v7);
            if (v11 > v16) {
                sub_1455db8cc(&g_14a01fe48);
                v22 = *(uint32_u *)&g_14a01fe48;
                v3 = (uint32_t)v3;
                if (v22 != -1) {
                    v11 = v22;
                } else {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v11 = *(uint32_u *)&g_14a01fe48;
                }
            }
            v23 = (struct s_1403995b0_43 *)v21->f0x1188_64;
            if (v23 == NULL) {
                v23 = *(ptr_u *)&g_14a01fe40;
            }
            v24 = -(int32_t)(0.0f < v23->f0x8_f32);
            v25 = *(ptr_u *)(a1->f0x98_64 + v7);
            if (v11 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v3 = (uint32_t)v3;
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v26 = (struct s_1403995b0_46 *)v25->f0x1188_64;
            if (v26 == NULL) {
                v26 = *(ptr_u *)&g_14a01fe40;
            }
            v27 = f32_fma(v17, v13, v5);
            v1 = as_u32(v27);
            v6 = as_f32(v24 & 0x3f800000) + v6;
            v4 = v4 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 | (v26->f0x8_f32 > 0.0f);
            if (v4 < (int32_t)a1->f0x94_32) {
                v5 = as_f32(v1);
            } else {
                break;
            }
        }
        if (v6 > 0.0f && (uint8_t)v3 == 0) {
            v1 = as_u32(v27 / v6);
        }
    }
    return as_f32(v1);
}

uint64_t sub_140399970(struct s_144e72d10_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140399990(a1, a2);
    return sub_145192450(a3, (uint8_t)v1);
}

int32_t sub_140399990(struct s_144e72d10_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return sub_144e72d10(a1);
    }
    if (a2 == 2) {
        return sub_144e72d10(a1);
    }
    return 1;
}
