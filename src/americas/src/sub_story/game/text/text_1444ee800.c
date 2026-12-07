#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_144a052b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1444ee800(void *a1, uint8_t a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v12, v14, v16, v18;
    struct s_1444ee800_32 *v2;
    struct s_1444ee800_33 *v3;
    uint32_t v4, v9, v17, v19, v23;
    struct s_1444ee800_34 *v5;
    struct s_1444ee800_35 *v6;
    float v7, v8, v11, v13, v15;
    void *v10;
    struct s_1444ee800_36 *v20;
    uint8_t v21;
    struct s_1444ee800_37 *v22;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444ee800_32 *)sub_140d35050(local_98);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xfa_8 != 5) {
        return;
    }
    v3 = (struct s_1444ee800_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x14_32;
        if ((uint8_t)((v4 >> 21) & 1) != a2) {
            v3->f0x14_32 = (v4 & 0xffdfffff) | ((uint32_t)a2 << 21);
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)((void *)v3 + 32, 53);
            }
        }
    }
    v5 = (struct s_1444ee800_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1444ee800_35 *)sub_1408a3b20(v5->f0x78_64, 511);
    if (v6 == NULL) {
        return;
    }
    v7 = as_f32(a7);
    v8 = as_f32(a6);
    v9 = v6->f0x368_32;
    v10 = (void *)a5;
    if (((uint8_t)v9 & 1) != a2) {
        v6->f0x368_32 = a2 | (v9 & 0xfffffffe);
    }
    v6->f0x5f4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v8)), 0, 32));
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v7, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    v6->f0x614_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), v14, insert128(v14, as_u32(as_f32((uint32_t)v14) + 6.2831855f), 0, 32));
    v15 = v7 + 1.5707964f;
    v16 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(a3, as_u32(as_f32((uint32_t)a3) + 1.5707964f), 0, 32));
    v17 = -(int32_t)!(v7 <= 0.0f);
    v18 = *(uint128_u *)v10;
    if (v18 == 0) {
        v19 = 0x1ffff;
    } else {
        *(uint64_u *)local_98 = v18;
        *(uint64_u *)&local_98[8] = (uint64_t)(v18 >> 64);
        if ((uint64_t)v18 == 0) {
            v19 = 0x1ffff;
        } else {
            v20 = (struct s_1444ee800_36 *)sub_140350170(local_98);
            if (v20 == NULL) {
                v19 = 0x1ffff;
            } else {
                v21 = v20->f0x30_8;
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                v23 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v19 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    *(uint128_t *)local_98 = *(uint128_t *)a4;
    sub_144a052b0((void *)v6 + 1424, v19, local_98, v16, v17 & as_u32(v15));
    return;
}
