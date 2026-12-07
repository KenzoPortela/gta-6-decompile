#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/scene/scene_144a25c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_144a25690(struct s_144a25690_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v7;
    int64_t v5;
    uint128_t v6, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_1452dfd90_0 *v8;
    uint32_t v13, v18;
    uint64_t v27;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a9;
    v4 = (void *)a8;
    v5 = a4;
    ((void (*)(FD_ANYARGS))sub_144a25c70)(*(uint32_u *)(a1->f0x10_64 + 16), v5, a5, a3,   &v6);
    if (!(as_f32((uint32_t)v6) > 1e-6f)) {
        v7 = a2 + (v5 << 3);
        if (*(uint64_u *)v7 != 0) {
            sub_140004b40(&g_14abbf350);
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_1452dfd90(v8, v7);
            }
            *(uint64_u *)v7 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint32_u *)(a3 + (v5 << 2)) = 0;
    } else {
        v9 = *(uint128_t *)v4;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v9);
        v12 = *(uint128_t *)v3;
        v13 = a1->f0xa4_32;
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v12), v11), *(uint128_u *)v2);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) == 0) {
            v18 = v13;
        } else {
            v19 = (uint32_t)v6;
            v20 = v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11);
            if (v13 == 0) {
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v20);
                v18 = 0;
            } else {
                v23 = *(uint128_t *)a1;
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v20 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23), v20);
                v22 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25));
                v18 = v13;
            }
            v26 = v_fround_rtz32x4(v22);
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v26, u128(0xc2000000c2000000, 0xc2000000c2000000), v20), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
        }
        a1->f0xa4_32 = v18 + 1;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}
