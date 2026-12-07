#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c15bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"

void sub_142c15bf0(struct s_142c15bf0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c15bf0_32 *v2;
    void *v5, *v6, *v7, *v9;
    struct s_142c15bf0_33 *v8;
    float v10;
    uint128_t v11, v12, v13, v14, v16;
    uint64_t v15, v17;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = v5 + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144e9b250(v7) != 0) {
        return;
    }
    v8 = (struct s_142c15bf0_33 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
    if (v8 != NULL) {
        if (a1->f0x10_8 == 1) {
            v9 = *(ptr_u *)v6;
            VTCALL(v9, 6)(v6, v7, v8, v9);
            sub_1450072b0(v8->f0x40_64, a1->f0xc_32);
            v10 = a1->f0xc_f32;
            v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
            sub_141219850(v7, v8, (uint8_t)((uint32_t)v_fcmp_ole32x4(0x3f7eb852, v12) | (uint32_t)v_fcmp_olt32x4(v12, 0x3ba3d70a)) & 1); return;
        }
        sub_141219850(v7, v8, 0);
        v13 = a1->f0xc_32;
        v14 = (uint128_t)as_u32(*(float_u *)(v8->f0x50_64 + 68) * 0.2f);
        v15 = sub_14150a0a0(v8->f0x8_64, v8->f0x40_64);
        sub_140b38ca0(v7, (uint32_t)v15, v13, v14, 1);
        v16 = insert128(0x3f800000, as_u32(1.0f - a1->f0xc_f32), 0, 32);
        v17 = sub_14150a0e0(v8->f0x8_64, v8->f0x40_64);
        sub_140b38ca0(v7, (uint32_t)v17, v16, v14, 1);
    }
    return;
}
