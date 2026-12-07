#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17900.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"

void sub_141d17900(struct s_141d17900_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60;
    uint64_t v43, v61;
    uint8_t local_98[64];

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = *(uint128_t *)a2;
    v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v1), *(uint128_u *)(a2 + 48));
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v11, v4));
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v4, v_fmul32x4(v5, v6));
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v6, v_fmul32x4(v7, v12));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v22 = a1->f0x54_32;
    v23 = a1->f0x58_32;
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19) & v_fcmp_une32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
    v25 = a1->f0x68_32;
    v26 = v_fmul32x4(v24, v_shuffle32x4(v21, v20, 0, 4, 1, 5));
    v27 = v_fmul32x4(v24, v_shuffle32x4(v21, v20, 2, 6, 3, 7));
    v28 = v_fmul32x4(v24, v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v29 = a1->f0x50_32;
    v30 = a1->f0x60_32;
    v31 = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v32 = a1->f0x64_32;
    v33 = (uint32_t)v10;
    v34 = *(uint128_t *)(a3 + 32);
    v35 = v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v36 = *(uint128_t *)(a3 + 16);
    v37 = v_fmuladd32x4(v28, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v26)));
    v38 = *(uint128_t *)a3;
    v39 = (uint32_t)v31;
    v40 = (uint32_t)v35;
    v41 = v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38)));
    v42 = (uint32_t)v37;
    v43 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((a1->f0xa4_32 & 0xfffe) != 0x7ffe);
    v44 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v38)));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    v51 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v51, v_shuffle32x4(v41, v41, 1, 2, 4, 7)));
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    *(uint128_t *)local_98 = v58;
    v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v47));
    v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
    *(uint128_t *)&local_98[48] = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
    *(uint128_t *)&local_98[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v58, v58, 2, 0, 5, 7))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_98[32] = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
    class_14633e180__vf46_off1((struct class_1462e6510 *)a1, local_98, v43, (a4 & 0xffffffffffffff00) | 1, 0);
    return;
}
