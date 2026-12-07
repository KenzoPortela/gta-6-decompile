#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208ac00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"

int32_t sub_14208ac00(struct s_14208ac00_0 *a1, struct s_14208ac00_1 *a2)
{
    struct s_14208ac00_32 *v1;
    struct s_14208ac00_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint32_t v26;
    uint8_t local_68[32];

    if (a2->f0x58_32 == -1) {
        return 0;
    }
    if (a2->f0x5c_32 == 0xffff) {
        return 0;
    }
    if (a1 == NULL) {
        return 1;
    }
    if ((a1->f0x1a_8 & 0x20) == 0) {
        return 1;
    }
    v1 = (struct s_14208ac00_32 *)sub_1402c4ea0(a1);
    if ((v1->f0x154_8 & 1) == 0) {
        return 1;
    }
    v2 = (struct s_14208ac00_33 *)v1->f0x48_64;
    if (v2 == NULL || v2->f0x30_8 != 2 || (v2->f0xfa_8 & 0xfe) != 12) {
        return 1;
    }
    if (a2->f0x58_32 == -1 || a2->f0x5c_32 == 0xffff || ((int8_t)a2->f0x76_8 >= 0 && (a2->f0x74_8 & 0x20) == 0)) {
        v3 = *(uint128_t *)((void *)v2 + 64);
        v4 = *(uint128_t *)((void *)v2 + 112);
        v5 = *(uint128_t *)((void *)v2 + 80);
        v6 = *(uint128_t *)((void *)v2 + 96);
        v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_shuffle32x4(v3, v3, 1, 2, 0, 3);
        v13 = v_shuffle32x4(v3, v3, 2, 0, 1, 3);
        v14 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v7, v12));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fmul32x4(v9, v13));
        v16 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fmul32x4(v10, v8));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v22 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v4), *(uint128_u *)((void *)a2 + 16)), v_fmuladd32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)));
        v23 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
        v24 = (uint32_t)v22;
        *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
        v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v21, 0, 4, 1, 5))));
        *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
        sub_14013fd50(v2, local_68, 0);
        v26 = ((uint64_t)local_68 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_68, v25) & v_fcmp_ole32x4(v25, *(uint128_u *)&local_68[16])) & 7) == 0);
    } else {
        v26 = 0;
    }
    return v26;
}
