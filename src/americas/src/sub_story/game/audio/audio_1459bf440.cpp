#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459bf440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/stats/stats_141cabdd0.h"
#include "americas/src/sub_story/game/system/system_141e18b50.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1459bf440(struct s_1459bf440_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    float v1;
    uint32_t v2, v5, v8, v10;
    uint8_t v3, v4, v11;
    struct s_1459bf440_32 *v6;
    uint128_t v7, v19;
    uint64_t v9, v12, v20;
    struct s_143c9d9f0_0 *v13;
    struct s_14078d0c0_0 *v14;
    struct s_1459bf440_33 *v15;
    struct s_1403e6780_0 *v16;
    struct s_1459bf440_34 *v17;
    bool v18;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = as_f32(a8);
    v2 = a1->f0x9c_32;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    v6 = (struct s_1459bf440_32 *)sub_144dd7510(v2);
    if (-200.0f >= as_f32((uint32_t)a4)) {
        v7 = sub_140fdba70(a2, a3);
        v8 = a1->f0x9c_32;
    } else {
        v8 = v2;
        v7 = a4;
    }
    v9 = sub_144e3fa30(v8);
    v10 = v5 & 0x10;
    v11 = (uint8_t)(v10 >> 4) | (uint8_t)v9;
    v12 = ((uint64_t)(v10 >> 4) & 0xffffffffffffff00) | v11;
    if (v11 == 1) {
        v13 = (struct s_143c9d9f0_0 *)sub_144e63d10(v8);
        if (v13 != NULL) {
            sub_143c9d9f0(v13, 0, 0);
            v8 = a1->f0x9c_32;
        }
    }
    v14 = (struct s_14078d0c0_0 *)sub_144dd7540(v8);
    if (v6 != NULL) {
        if (((((uint8_t)v5 & 4) == 0) | ((uint8_t)(v6->f0xfa_8 - 12) < 3)) == 0) {
            sub_141e18b50(v6, a2, a3, v7, 0, 1, 1, 0, 0xbf800000, v1);
            return;
        }
        sub_14078d0c0(v14, 0x200000030);
        v8 = a1->f0x9c_32;
    }
    v15 = (struct s_1459bf440_33 *)sub_144e63d10(v8);
    if (((uint8_t)v5 & 8) != 0 && v15 != NULL) {
        v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + *(float_u *)(v15->f0x928_64 + 40)), 0, 32);
    }
    v16 = (struct s_1403e6780_0 *)sub_1403e6730(v8);
    if (v16 != NULL) {
        v17 = (struct s_1459bf440_34 *)sub_1403e6780(v16, 0);
    } else {
        v17 = NULL;
    }
    v18 = f32_unordered(v1, 3.4028235e38f);
    if (f32_lessgreater(v1, 3.4028235e38f) || v18) {
        v19 = (uint128_t)as_u32(v1);
    } else {
        v19 = sub_140440d80(a1);
    }
    if (v17 != NULL) {
        v20 = ((uint64_t)(sub_144e23ca0(v17->f0xe80_32, a1)));
        if (((uint8_t)v5 & 2) != 0 && (uint8_t)v20 != 0) {
            local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), v7, 0, 1, 4, 3), a2, 0, 1, 2, 4);
            sub_141cabdd0(v17, &local_b8, v19, v12, v3);
            goto L_b12;
        }
    }
    local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), v7, 0, 1, 4, 3), a2, 0, 1, 2, 4);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_c8, v19, v12, 1, 0, v4, 0, 0, 0, (uint8_t)((v5 & 0x40) >> 6));
L_b12:
    if (-200.0f >= as_f32((uint32_t)a4) && v15 != NULL) {
        v15->f0x234_32 = v15->f0x234_32 | 0x4000020;
        v15->f0x9b0_32 = (uint128_t)*(uint32_u *)(v15->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1412364d0(v15, 0xffffffff00000000, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    if (v4 == 0) {
        return;
    }
    sub_140e44300(a1, 0); return;
}
