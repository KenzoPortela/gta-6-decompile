#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14151fb60.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"

uint64_t sub_14151fb60(struct s_14151fb60_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_b8;

    v1 = sub_140ddbe80(a1, &local_b8, a4);
    v2 = v_fsub32x4(*(uint128_t *)a3, local_b8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = a1->f0x1c_32;
        v7 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v8 = rsqrtps(v5);
        v9 = *(uint128_t *)((void *)a1 + 48);
        v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v11 = v_fmul32x4(v10, v2);
        v12 = a1->f0x1c_32;
        v13 = *(uint128_t *)((void *)a1 + 32);
        v14 = v_select32x4(v_fcmp_olt32x4(v11, 0), v9, v13);
        v15 = a1->f0x9c_32;
        v16 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        v17 = rcpps(v14);
        v18 = v_fmul32x4(v_fcmp_une32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16), v11);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = rcpps(v16);
        v24 = v_fmul32x4(v_fmul32x4(v18, v16), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        v25 = v_fmul32x4(v_fcmp_une32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_select32x4(v_fcmp_olt32x4(v24, 0), v9, v13)), v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v7 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v10, v5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28));
    }
    *(uint128_t *)a2 = v7;
    return v1;
}
