#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142788520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"

void sub_142788520(void *a1, struct s_142788520_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v39, v40, v42, v43;
    struct s_142788520_32 *v5;
    int64_t v31;
    float v38, v41;
    uint8_t local_98[12];

    v1 = *(uint128_t *)((void *)a2 + 64);
    v2 = *(uint128_t *)((void *)a2 + 80);
    v3 = *(uint128_t *)((void *)a2 + 96);
    v4 = *(uint128_t *)((void *)a2 + 112);
    v5 = (struct s_142788520_32 *)sub_14515d910(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = v_fsub32x4(v6, v7);
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return;
    }
    if ((int32_t)v5->f0x94_32 < 1) {
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = v_fsub32x4(v6, v7);
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return;
    }
    v9 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v10, v9));
    v17 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v4);
    v18 = v_fmuladd32x4(v_fneg32x4(v14), v10, v_fmul32x4(v13, v12));
    v19 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v14, v11));
    v20 = v_shuffle32x4(v_fmul32x4(v16, v3), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rcpps(v22);
    v24 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
    v26 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v27 = v_fmul32x4(v25, v_shuffle32x4(v24, v26, 0, 4, 1, 5));
    v28 = v_fmul32x4(v25, v_shuffle32x4(v24, v26, 2, 6, 3, 7));
    v29 = (uint32_t)v17;
    v30 = v_fmul32x4(v25, v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v31 = 0;
    v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(*(uint64_u *)(v5->f0x98_64 + (v31 << 3)), local_98,   &v32);
        v33 = *(uint32_u *)local_98;
        v34 = *(uint32_u *)&local_98[4];
        v35 = *(uint32_u *)&local_98[8];
        v36 = v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v28, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27)))))));
        v37 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
        v38 = as_f32((uint32_t)v37) - as_f32((uint32_t)v32);
        v39 = insert128(v37, as_u32(v38), 0, 32);
        v40 = v_shuffle32x4(v7, v_fmin_x86_32x4(v36, v7), 4, 1, 2, 3);
        if (!(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) > v38)) {
            v7 = v40;
        } else {
            v7 = v_shuffle32x4(v40, v39, 0, 4, 2, 3);
        }
        v41 = as_f32((uint32_t)v37) + as_f32((uint32_t)v32);
        v42 = insert128(v37, as_u32(v41), 0, 32);
        v43 = v_shuffle32x4(v6, v_fmax_x86_32x4(v36, v6), 4, 1, 2, 3);
        if (!(v41 > as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)))) {
            v6 = v43;
        } else {
            v6 = v_shuffle32x4(v43, v42, 0, 4, 2, 3);
        }
        v31 = v31 + 1;
    } while (v31 < (int32_t)v5->f0x94_32);
    v8 = v_fsub32x4(v6, v7);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
