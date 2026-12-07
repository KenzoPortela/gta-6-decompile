#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144556b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_144535320.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void *sub_144556b80(void *a1)
{
    struct s_144556b80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144556b80_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x744b961f);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

void sub_144556bc0(struct s_144556bc0_0 *a1, float a2, float a3)
{
    struct s_144556bc0_32 *v1;
    uint128_t v2, v3, v4;
    uint8_t v5;
    struct s_1407e3090_0 *v6;
    struct s_144556bc0_33 *v7;
    uint32_t v8, v9;
    uint128_t local_98;
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_144556bc0_32 *)VCALL(a1, 44)(a1);
    sub_144ec37c0(local_88);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_98);
    if (v1 == NULL) {
        return;
    }
    v2 = v_fsub32x4(*(uint128_t *)local_88, local_98);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v1->f0x120_8 & 1) != 0) {
        v5 = a1->f0x30_8;
        v6 = (struct s_1407e3090_0 *)sub_1453df200(v5);
        if (v6 != NULL) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            *(ptr_u *)local_88 = local_58;
            *(ptr_u *)local_58 = v1;
            *(float_u *)&local_58[8] = a2;
            *(float_u *)&local_58[12] = a3;
            *(ptr_u *)&local_58[16] = a1;
            *(ptr_u *)&local_88[8] = (void *)sub_144556d40;
            *(uint32_u *)&local_58[24] = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((v9 << 5) & 0xffc00000);
            *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
            *(uint32_u *)&local_58[28] = 0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1407e3090(v6, a1, 0x744b961f, local_88);
        }
    }
    return;
}

void sub_144556d40(struct s_144556d40_0 *a1)
{
    uint32_t v1, v4, v5, v6, v17, v18;
    uint64_t v2, v8, v12, v16, v19, v20;
    struct s_144556d40_32 *v3;
    void *v7, *v9, *v10, *v22;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1404a7310_0 *v14;
    struct s_144556f70_2 *v15;
    struct s_144556d40_33 *v21;
    uint8_t local_3f0[7];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[72];
    uint8_t local_380[818];
    uint8_t local_4e[29];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x1c_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1404a7310_0 *)sub_144dd9c70(v13, 0x744b961f);
    } else {
        v14 = (struct s_1404a7310_0 *)sub_1452cd000(v13, 0x744b961f);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144556f70_2 *)sub_144556b80(a1->f0x0_64);
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint64_u *)((void *)v15 + ((uint64_t)!(a1->f0x8_f32 >= 0.25f) << 3) + 12);
    sub_1452b3070(local_3c8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
    v17 = a1->f0xc_32;
    v18 = *(uint32_u *)&local_3c8[68];
    if (v18 != 0) {
        v19 = (uint64_t)local_380;
        v20 = (uint64_t)v18 << 3;
        do {
            if (*(uint32_u *)v19 == 0xf997622b) {
                *(uint32_u *)(v19 + 4) = v17;
                goto L_144556eb0;
            }
            v19 = v19 + 8;
            v20 = v20 - 8;
        } while (v20 != 0);
    }
    sub_14544b920(local_3c8, 0xf997622b, v17, 1);
L_144556eb0:
    *(uint32_u *)local_3f0 = 0;
    *(uint16_u *)&local_3f0[4] = 0xffff;
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_3f0[6] = 15;
    sub_1404a72c0(v14, v16, local_3f0, local_3c8, 0);
    v21 = (struct s_144556d40_33 *)sub_144da31b0(local_3f0);
    if (v21 != NULL) {
        sub_144556f70(&local_3d8, a1->f0x10_64, v15);
        v22 = (void *)(v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3e8 = local_3d8;
        sub_1404a7f20(v22, &local_3e8);
    }
    sub_144de1380(local_4e);
    return;
}

void sub_144556f70(void *a1, struct s_144556f70_1 *a2, struct s_144556f70_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v2, v11;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        v1 = 0;
        v2 = a3->f0x24_64;
        v3 = a3->f0x20_32;
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4), v1);
        return;
    }
    if (a3->f0x1c_8 != 0) {
        v1 = 0;
        v2 = a3->f0x24_64;
        v3 = a3->f0x20_32;
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4), v1);
        return;
    }
    sub_144535320(a1, a2, 81);
    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v4 = *(uint128_t *)((void *)a2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
        v9 = v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 96));
        v10 = 0x3f00000000000000;
    } else {
        v11 = sub_140301c00(a2->f0x20_64);
        if ((uint32_t)v11 == -1) {
            v2 = a3->f0x24_64;
            v3 = a3->f0x20_32;
            *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4), v1);
            return;
        }
        sub_144ec05b0(a1, a2, (uint32_t)v11);
        v12 = *(uint128_t *)((void *)a2 + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), *(uint128_u *)a1);
        v7 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
        v9 = v_fmul32x4(v14, *(uint128_u *)((void *)a2 + 96));
        v10 = u128(0x3f000000, 0x3f80000000000000);
    }
    v15 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0, 4, 1, 5), v10);
    v2 = a3->f0x24_64;
    v3 = a3->f0x20_32;
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4), v1);
    return;
}
