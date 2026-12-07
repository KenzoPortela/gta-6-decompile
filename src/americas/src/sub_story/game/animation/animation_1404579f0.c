#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/system/system_1400ea170.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/stats/stats_140f99670.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/script/script_141bde350.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fbf90.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a800.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1404579f0(struct s_1404579f0_0 *a1, int32_t a2, uint8_t a3, uint128_t a4)
{
    void *v1, *v3, *v8, *v11;
    uint64_t v2, v4, v5, v7, v9;
    int16_t v6;
    struct s_1404579f0_34 *v10;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14528a800(a1, (uint32_t)a2) != 0) {
        v2 = sub_14031e9d0((uint32_t)a2);
        sub_140457d90(*(uint32_u *)(v1 + 156), (uint32_t)v2, 1.0f, a4);
    } else {
        if (a2 < 83) {
            sub_140457bb0(v1); return;
        }
        v3 = v1 + 32;
        v4 = a2;
        v5 = v4 << 1;
        v6 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v3 + 248) + v5);
        if (v6 < 0) {
            sub_140457bb0(v1); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
            sub_140457bb0(v1); return;
        }
        v7 = (uint64_t)a1 + (94 - v4) + 1216;
        if (*(uint8_t *)v7 == 0) {
            *(uint8_t *)v7 = 1;
            sub_140f99670(a1);
        }
        sub_140457bc0(a1->f0x8_64, (uint32_t)a2, 1);
        if (*(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v3 + 248) + v5) != 0xffff) {
            v8 = v1 + 156;
            v9 = sub_144e25cf0(*(uint64_u *)(sub_144e25990(*(uint32_u *)v8) + 24), (uint32_t)v6);
            if ((uint16_t)v9 != 0xffff) {
                v10 = (struct s_1404579f0_34 *)sub_144db7a10(*(uint32_u *)v8);
                if (v10 != NULL) {
                    v11 = (void *)v10->f0x128_64;
                    if (v11 != NULL && (!((*(uint32_u *)(v11 + ((uint64_t)((uint32_t)(int16_t)v9 >> 5) << 2)) >> ((uint32_t)v9 & 0x1f)) & 1) | a3) == 0) {
                        sub_141bde350(a1, (uint32_t)a2);
                        local_58 = 0;
                        sub_142b89070(v1, (uint32_t)a2, 1e-5f, 0, &local_58, 9, 0x1ffff);
                        return;
                    }
                }
            }
        }
        sub_14006e9f0(VCALL(v1, 20)(v1), (uint32_t)v6);
    }
    sub_140457bb0(v1); return;
}

void sub_140457bb0(struct s_140457c60_0 *a1)
{
    sub_140457c60(a1, 100.0f); return;
}

void sub_140457bc0(uint64_t a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v6;
    int16_t v2;
    struct s_140457bc0_34 *v3;
    uint16_t v5;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + ((int64_t)a2 << 1));
    if (v2 != -1) {
        v3 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24);
        v4 = sub_144e25cf0(v3, (uint32_t)v2);
        if ((uint16_t)v4 != 0xffff) {
            v5 = (uint16_t)sub_140554af0(v3, (uint16_t)v4);
            if (v5 != 0xffff) {
                v6 = *(uint64_u *)(*(uint64_u *)(v3->f0x8_64 + 32) + 136) + ((uint32_t)v5 << 4) + 8;
                *(uint64_u *)v6 = ((uint32_t)(a3 ^ 1) << 21) | (*(uint64_u *)v6 & 0xffffffffffdfffff);
            }
        }
    }
    return;
}

void sub_140457c60(struct s_140457c60_0 *a1, float a2)
{
    struct s_140457c60_32 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_140457c60_33 *v4;
    uint32_t v5, v6;
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = (struct s_140457c60_32 *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x120_8 & 1) == 0) {
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        if (!(a2 > as_f32((uint32_t)sub_144ec36b0(a1, local_60)))) {
            return;
        }
    }
    if ((uint8_t)sub_14006bf90() != 0) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    if ((uint8_t)sub_140ed2ad0(a1, 8) != 0) {
        return;
    }
    v2 = a1->f0x30_8;
    v3 = (struct s_1407e3090_0 *)((void * (*)(FD_ANYARGS))sub_1453df200)(v2, 8);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_48 = local_54;
        *(ptr_u *)&local_48[8] = (void *)sub_1420fbf90;
        *(uint32_u *)&local_54[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_54[8] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1407e3090(v3, a1, 0x87c4912b, local_48);
    }
    sub_1409b35f0(a1, 8);
    return;
}

void sub_140457d90(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    struct s_140457d90_32 *v1;
    struct s_140457d90_33 *v2;
    float v3;

    v1 = (struct s_140457d90_32 *)sub_1411756d0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140457d90_33 *)v1->f0x10_64;
    v3 = v2->f0x28_f32;
    sub_1409013e0(v1, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2->f0x2c_f32, as_f32((uint32_t)a3)))), v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&g_14abbe100, a4)); return;
}
