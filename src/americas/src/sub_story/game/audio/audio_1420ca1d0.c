#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca1d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"

void sub_1420ca1d0(void *a1, uint64_t a2, struct s_1420ca1d0_2 *a3)
{
    struct s_1420ca1d0_32 *v1, *v3, *v6;
    uint64_t v2, v5, v10;
    uint32_t v4, v7, v9;
    struct s_1420ca1d0_34 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];

    v1 = (struct s_1420ca1d0_32 *)a3->f0x8_64;
    *(uint64_u *)&local_108[40] = a2;
    v2 = sub_144f62e80(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v3 = (struct s_1420ca1d0_32 *)a3->f0x8_64;
    v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    *(ptr_u *)local_a8 = v3;
    *(uint32_u *)&local_a8[8] = v4;
    v5 = sub_144f62e80(*(uint64_u *)(v3->f0x3b30_64 + 8));
    v6 = (struct s_1420ca1d0_32 *)a3->f0x8_64;
    v7 = *(uint32_u *)(v5 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 68);
    sub_14505ef20(local_a8, local_b8);
    v8 = *(ptr_u *)local_b8;
    v9 = *(uint32_u *)&local_b8[8];
    if (v9 == (uint32_t)sub_144e05fa0(v8->f0x8_64)) {
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0x3f80000000000000;
        *(uint128_t *)&local_108[16] = 0;
    } else {
        v10 = VCALL(v8, 30)(v8, v9);
        VCALL(v8, 33)(v8, (uint32_t)v10, local_108);
    }
    sub_14540f230(v3, v4, &local_c8);
    v11 = local_c8;
    v12 = *(uint128_t *)local_108;
    v13 = *(uint128_t *)a1;
    v14 = *(uint32_u *)&local_108[12];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v17 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v19 = v_fadd32x4(v18, v18);
    v20 = *(uint32_u *)local_108;
    v21 = *(uint32_u *)&local_108[4];
    v22 = *(uint32_u *)&local_108[8];
    v23 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_shuffle32x4(v23, v13, 0, 5, 2, 7);
    v25 = v_shuffle32x4(v23, v13, 4, 1, 2, 7);
    v26 = v_fadd32x4(v11, *(uint128_u *)&local_108[16]);
    v27 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle64x2(v13, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fmul32x4(v15, v13))));
    sub_14540f230(v6, v7, &local_d8);
    v28 = local_d8;
    v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v30 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
    v32 = v_fadd32x4(v31, v31);
    *(uint128_t *)*(uint64_u *)&local_108[40] = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)), v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_fadd32x4(v_fmuladd32x4(v19, v15, v_fadd32x4(v26, v28)), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)))));
    return;
}
