#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433945f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_14405abb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

void sub_1433945f0(struct s_1433945f0_0 *a1, uint8_t a2)
{
    struct s_1433945f0_32 *v1;
    struct s_1433945f0_33 *v2;
    uint64_t v3, v10;
    uint8_t v4;
    struct s_1433945f0_34 *v5;
    uint32_t v6, v17;
    void *v7;
    uint128_t v8, v13, v14, v15;
    float v9;
    int16_t v11;
    v256_t v12;
    struct s_1433945f0_35 *v16;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[72];

    v1 = (struct s_1433945f0_32 *)sub_14525a3b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1433945f0_33 *)sub_140cd76a0(v1->f0x30_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14405abb0(v2->f0x8_32);
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) {
        return;
    }
    v7 = (void *)a1 + 112;
    local_118 = *(uint128_t *)v7;
    sub_144dc3790(&local_118, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v8);
    v9 = *(float_u *)(v3 + 8);
    if (as_f32((uint32_t)v8) > v9 * v9) {
        return;
    }
    v10 = (uint32_t)a2 & 1;
    v11 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v10 << 1) + 880);
    if (v11 == -1) {
        return;
    }
    sub_145025b00(local_78, a1, (uint32_t)v11, 0, 0, 1);
    v12 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_f8 = v12;
    v13 = *(uint128_t *)v7;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    sub_14095b370(local_b8, local_f8, local_78);
    v15 = *(uint128_t *)&local_b8[48];
    *(uint32_u *)local_f8 = *(uint32_u *)(v3 + (v10 << 2));
    *(ptr_u *)&local_f8[8] = a1;
    *(uint32_u *)&local_f8[16] = 0xffffffff;
    *(uint128_t *)&local_f8[32] = v15;
    v16 = (struct s_1433945f0_35 *)a1->f0x20_64;
    if (v16 == NULL) {
        v17 = 0x3f800000;
    } else {
        v17 = *(uint32_u *)(g_146170140 + ((uint64_t)((v16->f0x412_8 & 4) == 0) << 2));
    }
    *(uint32_u *)&local_f8[48] = v17;
    sub_1433947c0(local_f8);
    return;
}

void sub_1433947c0(struct s_1433947c0_0 *a1)
{
    struct s_1433947c0_32 *v1;
    float v2;
    uint128_t local_28;

    v1 = (struct s_1433947c0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    local_28 = *(uint128_t *)((void *)a1 + 32);
    sub_140d507d0(v1, &local_28);
    v2 = a1->f0x30_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_140b6c9d0(v1); return;
}
