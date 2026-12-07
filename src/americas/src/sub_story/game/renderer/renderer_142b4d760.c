#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d760.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_142b4d210.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d430.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d630.h"

int32_t sub_142b4d760(struct s_142b4d760_0 *a1, struct s_142b4d760_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v34;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        if ((uint8_t)sub_142b4d630(local_c8, a1->f0x9c_32) != 0) {
            v1 = *(uint128_t *)local_c8;
            v2 = *(uint128_t *)&local_c8[16];
            v3 = *(uint128_t *)&local_c8[32];
            v4 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)&local_c8[48]);
            v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
            v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
            v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
            v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
            v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
            v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
            v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v9, v7));
            v13 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v8, v10));
            v14 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rcpps(v16);
            v18 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
            v20 = a2->f0x8_32;
            v21 = a2->f0x4_32;
            v22 = a2->f0x18_32;
            v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17) & v_fcmp_une32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = a2->f0x28_32;
            v25 = v_fmul32x4(v23, v_shuffle32x4(v19, v18, 0, 4, 1, 5));
            v26 = v_fmul32x4(v23, v_shuffle32x4(v19, v18, 2, 6, 3, 7));
            v27 = v_fmul32x4(v23, v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v28 = a2->f0x0_32;
            v29 = a2->f0x10_32;
            v30 = a2->f0x14_32;
            v31 = a2->f0x20_32;
            v32 = a2->f0x24_32;
            *(uint128_t *)local_88 = v_fmuladd32x4(v27, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            *(uint128_t *)&local_88[16] = v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
            v33 = (uint32_t)v4;
            *(uint128_t *)&local_88[32] = v_fmuladd32x4(v27, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
            *(uint128_t *)&local_88[48] = v_fmuladd32x4(v27, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
            v34 = sub_142b4d210(a1, local_88);
            return v34;
        }
    }
    return 0;
}
