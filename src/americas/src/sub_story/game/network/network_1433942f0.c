#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1433942f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451aa690.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61780.h"

void sub_1433942f0(struct s_1433942f0_0 *a1)
{
    sub_143394310(a1);
    sub_145a617b0(a1->f0x0_64); return;
}

void sub_143394310(struct s_143394310_0 *a1)
{
    struct s_143394310_32 *v1;
    struct s_143394310_33 *v2;
    uint8_t v3;
    struct s_143394310_34 *v4;
    void *v5;
    struct s_143394310_35 *v6;
    struct s_143394310_36 *v7;
    uint64_t v8;
    uint128_t v9, v12, v13, v16, v21;
    float v10, v14, v15;
    struct s_143394310_37 *v11;
    uint32_t v17, v18, v19, v20;
    uint8_t local_108[20];
    uint8_t local_e8[20];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = (struct s_143394310_32 *)a1->f0x8_64;
    if ((v1->f0x34_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_143394310_33 *)a1->f0x0_64;
    v3 = a1->f0x10_8;
    v4 = (struct s_143394310_34 *)sub_144dd1490(v1->f0x20_64, v1->f0x38_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143394310_35 *)sub_14525a3b0(v2);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143394310_36 *)sub_1451ab4a0(v6->f0x18_32);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_14405a830(v7->f0x8_32);
    if (v8 == 0) {
        return;
    }
    local_b8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_b8, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v9);
    v10 = *(float_u *)(v8 + 20);
    if (as_f32((uint32_t)v9) > v10 * v10) {
        return;
    }
    v11 = (struct s_143394310_37 *)sub_144dd1230(v1->f0x9c_32);
    if (v11 != NULL && (v11->f0x10_8 & 1) != 0) {
        return;
    }
    if (v3 == 0) {
        if ((uint8_t)sub_145123660(v2->f0x9c_32) == 0) {
            if ((uint8_t)sub_14502f040(v2, 0) == 0) {
                return;
            }
        }
    }
    v12 = *(uint128_t *)(v5 + 48);
    v13 = v_fsub32x4(*(uint128_t *)(v5 + 32), v12);
    v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    v15 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
    v16 = sub_144e8f130(insert128(v13, as_u32((as_f32((uint32_t)v13) + v14 + v15 - f32_min_x86(f32_min_x86(as_f32((uint32_t)v13), v14), v15)) * 0.5f), 0, 32), *(uint32_u *)(v8 + 24), *(uint32_u *)(v8 + 28));
    *(uint32_u *)local_108 = *(uint32_u *)v8;
    *(ptr_u *)&local_108[8] = v1;
    *(uint32_u *)&local_108[16] = 0xffffffff;
    *(uint128_t *)local_e8 = v_fmuladd32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000), v12);
    *(uint32_u *)&local_e8[16] = v16;
    if (v3 == 0) {
        sub_143394570(local_108);
        return;
    }
    v17 = *(uint32_u *)(v8 + 12);
    v18 = (uint32_t)sub_14010e490(v2, *(uint32_u *)(v8 + 16));
    if (v18 != -1) {
        v19 = *(uint32_u *)(v8 + ((uint64_t)(*(uint32_u *)(v8 + 8) != 0) << 3));
        *(uint32_u *)local_98 = v19;
        *(ptr_u *)&local_98[8] = v2;
        *(uint32_u *)&local_98[16] = v18;
        *(uint128_t *)&local_98[32] = 0;
        *(uint32_u *)&local_98[48] = v16;
        ((void (*)(FD_ANYARGS))sub_143394570)(local_98, (uint8_t)v19);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
        v20 = *(uint32_u *)(v8 + ((uint64_t)(*(uint32_u *)(v8 + 4) != 0) << 2));
        sub_140057c80(local_98, v1, v17, 0, 0);
        v21 = *(uint128_t *)&local_98[48];
        *(uint32_u *)local_108 = v20;
        local_c8 = v21;
        sub_140691710(local_e8, v1, &local_c8);
    }
    sub_143394570(local_108);
    return;
}

void sub_143394570(struct s_143394570_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint128_t local_28;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    local_28 = *(uint128_t *)((void *)a1 + 32);
    sub_140d507d0(v1, &local_28);
    sub_144e90390(v1, 0xc052dea7, a1->f0x30_32);
    sub_140b6c9d0(v1); return;
}
