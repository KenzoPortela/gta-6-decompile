#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140554960.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff370.h"

void sub_140554960(void *a1, struct s_140554960_1 *a2)
{
    struct s_140554960_32 *v1;
    struct s_1452ff370_0 *v2;
    uint128_t v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v5;
    int64_t v7;
    uint8_t local_68[64];

    v1 = (struct s_140554960_32 *)sub_144e25990(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1452ff370_0 *)v1->f0x18_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
        *(uint128_t *)a1 = v6;
        return;
    }
    sub_14006e840(VCALL(a2, 21)(a2), local_68, 0x6686685c);
    if (*(uint8_t *)local_68 == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)&local_68[4];
    }
    if (v2 != NULL && (uint32_t)v7 != -1) {
        sub_1452ff370(v2, v7, local_68);
        v8 = *(uint128_t *)((void *)v2 + 96);
        v9 = *(uint128_t *)((void *)v2 + 112);
        v10 = *(uint128_t *)((void *)v2 + 128);
        v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_68[48]);
        v12 = (uint32_t)v11;
        v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v10)));
        v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fround_rtz32x4(v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v6 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        *(uint128_t *)a1 = v6;
        return;
    }
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    *(uint128_t *)a1 = v6;
    return;
}
