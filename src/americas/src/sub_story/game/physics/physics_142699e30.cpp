#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142699e30.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1403e3bb0.h"
#include "americas/src/sub_story/game/scene/scene_141f96850.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"

void class_1462093f0::vf2()
{
    struct s_142699e30_32 *v1;
    struct s_142699e30_33 *v2, *v11;
    uint32_t v3;
    uint64_t v4;
    struct s_142699e30_36 *v5;
    struct s_142699e30_37 *v6;
    struct s_142699e30_38 *v7, *v27;
    uint128_t v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26;
    struct s_142699e30_39 *v10;
    struct s_142699e30_41 *v13;
    struct s_142699e30_43 *v19;

    v1 = (struct s_142699e30_32 *)this->f0x8_64;
    if (v1->f0x510_32 == -1) {
        return;
    }
    v1->f0x510_32 = 0xffffffff;
    sub_142685410(v1);
    sub_1403e3bb0(v1, 1);
    v2 = (struct s_142699e30_33 *)v1->f0x100_64;
    if (v1->f0x1c4_32 != *(uint32_u *)(v2->f0x178_64 + 468)) {
        sub_14532beb0(v1, 0);
        v2 = (struct s_142699e30_33 *)v1->f0x100_64;
    }
    sub_144e34670(((struct s_140007c20_0 *)(v2->f0x170_64)));
    if ((int8_t)v1->f0x51c_8 < 0) {
        sub_14532dc90(v1); return;
    }
    v3 = this->f0x10_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        sub_14532dc90(v1); return;
    }
    v5 = ((struct s_142699e30_36 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        sub_14532dc90(v1); return;
    }
    v6 = (struct s_142699e30_37 *)v5->f0x170_64;
    if (v6 == NULL) {
        sub_14532dc90(v1); return;
    }
    v7 = (struct s_142699e30_38 *)v6->f0x450_64;
    if (v7 == NULL) {
        sub_14532dc90(v1); return;
    }
    v8 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)(v1->f0x100_64 + 160), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmul32x4(v8, v8);
    do {
        v10 = (struct s_142699e30_39 *)v7->f0x100_64;
        v11 = (struct s_142699e30_33 *)v1->f0x100_64;
        v12 = *(uint128_t *)(((char *)((void *)v10)) + 128);
        v13 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
        v14 = v13->f0x44_32;
        v15 = v13->f0x48_32;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v13->f0x40_32;
        v18 = *(uint128_t *)(((char *)((void *)v11)) + 128);
        v19 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
        v20 = v19->f0x40_32;
        v21 = v19->f0x48_32;
        v22 = v19->f0x44_32;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 112), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v18)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)v10)) + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v12))))));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 3, 3, 7, 7)) == 0 || v7->f0x510_32 != -1) {
            v7 = (struct s_142699e30_38 *)v7->f0x438_64;
        } else {
            v7->f0x51a_8 = v7->f0x51a_8 & 0xdf;
            v27 = (struct s_142699e30_38 *)v7->f0x438_64;
            if ((void *)v1 == v7) {
                v7 = v27;
            } else {
                sub_1403e3bb0(v7, 1);
                sub_141f96850(v7, v1);
                v7 = v27;
            }
        }
    } while (v7 != NULL);
    sub_14532dc90(v1); return;
}
