#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_144faa610.h"
#include "americas/src/sub_story/game/task/ai_144faa640.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_144faa1e0(void *a1, struct s_144faa1e0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41;
    uint64_t v5;
    void *v37, *v38;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    if ((uint8_t)sub_144faa640(local_c8, a2, a3) != 0) {
        v1 = *(uint128_t *)local_c8;
        v2 = *(uint128_t *)&local_c8[16];
        v3 = *(uint128_t *)&local_c8[32];
        v4 = *(uint128_t *)&local_c8[48];
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        *(uint128_t *)&local_108[48] = 0;
        v5 = sub_144faa510(local_108, a2->f0x9c_32, a3);
        if ((uint8_t)v5 != 0) {
            v6 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
            v7 = *(uint128_t *)local_108;
            v8 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v9 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
            v10 = v_shuffle32x4(v9, v6, 2, 6, 3, 7);
            v11 = v_shuffle32x4(v9, v6, 0, 4, 1, 5);
            v12 = (uint32_t)v4;
            v13 = *(uint128_t *)&local_108[32];
            v14 = *(uint128_t *)&local_108[16];
            v15 = *(uint128_t *)&local_108[48];
            v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v13, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0))))));
            v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
            v22 = rcpps(v21);
            v23 = v_select32x4(v_fcmp_oeq32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
            v24 = v_fmul32x4(v23, v11);
            v25 = v_fmul32x4(v23, v10);
            v26 = v_fmul32x4(v23, v8);
            v27 = (uint32_t)v24;
            v28 = (uint32_t)v25;
            v29 = (uint32_t)v26;
            *(uint128_t *)a1 = v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v7)));
            v30 = v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v7)));
            v31 = (uint32_t)v16;
            v32 = v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v7)));
            v33 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v15)));
            v34 = v_shuffle32x4(v33, v15, 0, 1, 2, 7);
            v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v36 = v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v37 = a1 + 16;
            *(uint128_t *)v37 = v_shuffle32x4(v30, v36, 0, 1, 2, 4);
            v38 = a1 + 32;
            *(uint128_t *)v38 = v_shuffle32x4(v32, v36, 0, 1, 2, 6);
            v39 = v_fround_rtz32x4(v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35)));
            v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
            *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v15), 0, 1, 2, 7);
            v41 = v_shuffle32x4(v32, *(uint128_u *)((void *)a2 + 96), 0, 1, 2, 7);
            *(uint128_t *)v37 = v_shuffle32x4(v30, *(uint128_u *)((void *)a2 + 80), 0, 1, 2, 7);
            *(uint128_t *)v38 = v41;
            return 1;
        }
    }
    return 0;
}

int8_t sub_144faa510(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_144faa510_32 *v1;
    struct s_144faa920_1 *v2;
    struct s_1401037d0_1 *v3;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_144faa610_0 *v6;
    uint8_t v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144faa510_32 *)sub_1450ed6c0(a2);
    v2 = (struct s_144faa920_1 *)v1->f0x10_64;
    if (v1->f0xa0_32 == 0) {
        v3 = NULL;
    } else {
        v4 = v1->f0xa0_32;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)v5;
        }
        v3 = (struct s_1401037d0_1 *)sub_144faa610(v6);
    }
    local_38 = *(uint128_t *)((void *)v1 + 144);
    v7 = v1->f0x140_32;
    v8 = v1->f0x14c_8;
    local_48 = *(uint128_t *)((void *)v1 + 80);
    local_58 = *(uint128_t *)((void *)v1 + 96);
    return sub_144faa920(a1, v2, v3, (uint32_t)(int16_t)v1->f0x148_16, &local_58, &local_48, v8, v7, &local_38, a3);
}
