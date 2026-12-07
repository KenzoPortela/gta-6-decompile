#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434015a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79180.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fe30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_1434015a0(uint32_t a1, struct class_1463e5710 *a2)
{
    uint64_t v1, v17;
    struct s_1434015a0_32 *v2;
    struct s_1434015a0_33 *v3;
    struct s_1434015a0_34 *v4;
    struct s_1434015a0_35 *v5;
    uint32_t v6, v8, v9, v12, v14, v18;
    struct s_1434015a0_36 *v7;
    void *v10, *v15, *v23;
    struct s_1434015a0_37 *v11;
    uint128_t v13, v19, v22;
    struct s_1434015a0_38 *v16;
    struct s_1434015a0_39 *v20;
    float v21, v24, v25;

    v1 = a1;
    v2 = (struct s_1434015a0_32 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1434015a0_33 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1434015a0_34 *)sub_1450e1520(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1434015a0_35 *)v4->f0x88_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1434015a0_37 *)sub_144eaa5a0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v3->f0xf0_32;
    if (v3->f0xf4_32 == 0) {
        v13 = 0xbf800000;
        v14 = 0;
    } else {
        v15 = (void *)sub_144f3a1d0(a1);
        if (v15 == NULL) {
            v13 = 0xbf800000;
            v14 = 0;
        } else {
            v16 = (struct s_1434015a0_38 *)sub_144f3a100(v15, 0, 0);
            if (v16 == NULL || v16->f0xc4_32 != 1) {
                v13 = 0xbf800000;
                v14 = 0;
            } else {
                v13 = sub_1404e89c0(v16);
                if (f32_lessgreater(as_f32((uint32_t)v13), -1.0f) || f32_unordered(as_f32((uint32_t)v13), -1.0f)) {
                    v14 = v3->f0xf4_32;
                } else {
                    v13 = 0xbf800000;
                    v14 = 0;
                }
            }
        }
    }
    v17 = sub_14254fe30(v11->f0x28_64, v11->f0xbb0_64, v12);
    v18 = (v1 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
    if (v17 != 0) {
        v19 = *(uint128_u *)(v17 + 8);
        *(uint128_u *)((void *)a2 + 20) = *(uint128_u *)(v17 + 20);
        *(uint128_u *)((void *)a2 + 8) = v19;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v13), -1.0f) && !f32_unordered(as_f32((uint32_t)v13), -1.0f)) {
        return v18;
    }
    v20 = (struct s_1434015a0_39 *)sub_14254fe30(v11->f0x28_64, v11->f0xbb0_64, v14);
    if (v20 == NULL) {
        return v18;
    }
    if (!(as_f32((uint32_t)v13) > 0.0f)) {
        v21 = 0.5f;
    } else if (!(1.0f > as_f32((uint32_t)v13))) {
        v21 = -0.5f;
    } else {
        v21 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)v13) * 3.1415927f))) * 0.5f;
    }
    v22 = *(uint128_t *)((void *)v20 + 16);
    v23 = (void *)a2 + 16;
    v24 = 0.5f - v21;
    *(uint128_t *)v23 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v23, v22), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v22);
    v25 = v20->f0x20_f32;
    a2->f0x20_f32 = f32_fma(v24, a2->f0x20_f32 - v25, v25);
    return (v1 & 0xffffffffffffff00) | 1;
}
