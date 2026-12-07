#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244ee80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_14244ee80(struct s_14244ee80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15, v18, v19, v20;
    uint64_t v2, v8, v12, v16, v21;
    struct s_14244ee80_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244eff0_0 *v14;
    struct s_14244ee80_33 *v17;

    v1 = a1->f0x30_32;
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
    v11 = a1->f0x34_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244eff0_0 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244eff0_0 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x0_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
        v19 = v17->f0x30_32;
        v20 = v18 & v19;
        if (v20 == v19) {
            v21 = v17->f0x0_64;
            if (v21 != 0) {
                sub_14244eff0(v14, v21 + (uint32_t)v16 * v17->f0x8_32, a1->f0x20_32, ((uint64_t)v20 & 0xffffffffffffff00) | a1->f0x24_8); return;
            }
        }
    }
    return;
}

void sub_14244eff0(struct s_14244eff0_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5, v8;
    uint8_t local_418[16];
    uint8_t local_400[20];
    uint128_t local_3e8;
    uint8_t local_6e[23];

    if (a2 == 0) {
        return;
    }
    *(uint64_u *)local_400 = 0;
    *(uint64_u *)&local_400[8] = 0xffffffff00000000;
    *(uint32_u *)&local_400[16] = 0;
    sub_1453c08a0(local_400, *(uint64_u *)(a1->f0x68_64 + 4));
    v1 = *(ptr_u *)local_400;
    if (v1 == NULL) {
        return;
    }
    sub_1452b3070(&local_3e8);
    sub_14544b920(&local_3e8, 0x2b56b5f7, a3, 1);
    sub_14244f150(a1, local_418);
    local_3e8 = *(uint128_t *)local_418;
    v2 = (uint8_t)a4 != 0 ? (uint32_t)0x7445ed95 : 0x620e98b3;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v1, v6);
            if (v7 < v2) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v2) {
                    sub_145213f90(local_418, v1, *(uint32_u *)&local_400[12], v6);
                    goto L_14244f0fe;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    *(uint64_u *)local_418 = 0xffffffffffffffff;
L_14244f0fe:
    v8 = *(uint64_u *)local_418;
    *(uint8_t *)&local_6e[22] = 0;
    sub_1404a7310(a1, v8, 0, &local_3e8, 1);
    sub_144de1380(local_6e);
    return;
}

void sub_14244f150(struct s_14244f150_0 *a1, void *a2)
{
    uint64_t v1, v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    *(uint128_t *)a2 = 0;
    if (a1->f0x104_32 - 1 > 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x90_32)) & 7) != 0) {
            v1 = sub_144da3240(a1->f0x40_64);
            v2 = a1->f0x90_32;
            v3 = *(uint128_t *)(v1 + 112);
            v4 = a1->f0x94_32;
            v5 = a1->f0x98_32;
            v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v3)));
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
            v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            return;
        }
        v13 = 1;
    } else {
        v13 = 4;
    }
    sub_140751130(a1, a2, v13); return;
}
