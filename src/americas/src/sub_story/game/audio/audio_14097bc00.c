#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"

struct s_14097bc00_16 *sub_14097bc00(struct s_14097bc00_0 *a1, void *a2)
{
    uint64_t v1, v35;
    uint128_t v2, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    void *v3, *v6, *v9, *v36, *v37, *v41;
    struct s_14097bc00_16 *v59;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];

    if (__builtin_expect(!!((a1->f0x26e_8 & 2) != 0), 0)) {
        sub_145336810((void *)a1 + 768);
        sub_1451ee910(a1);
    }
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    sub_14097bfa0(a1, local_f8);
    v1 = sub_144ece020(a1);
    v2 = *(uint128_t *)&local_f8[48];
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    local_108 = v_sub16x8(v2, v4);
    v5 = v_shuffle32x4(v_fsub32x4(v2, v4), local_108, 0, 1, 2, 7);
    v6 = a2 + 16;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)a2;
    v9 = a2 + 32;
    v10 = *(uint128_t *)v9;
    v11 = *(uint32_u *)&local_f8[8];
    v12 = *(uint32_u *)&local_f8[40];
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v5);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v15), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v21 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v17, v14, 2, 6, 3, 7);
    v23 = *(uint32_u *)local_f8;
    v24 = *(uint32_u *)&local_f8[4];
    v25 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    v26 = *(uint32_u *)&local_f8[16];
    v27 = *(uint32_u *)&local_f8[20];
    v28 = *(uint32_u *)&local_f8[24];
    v29 = *(uint32_u *)&local_f8[32];
    v30 = *(uint32_u *)&local_f8[36];
    *(uint128_t *)(v1 + 112) = v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21)));
    v31 = v_fadd32x4(v_shuffle32x4(v16, v19, 0, 2, 4, 6), v_shuffle32x4(v16, v19, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v25, v31, 0, 2, 4, 6), v_shuffle32x4(v25, v31, 1, 3, 5, 7));
    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)(v1 + 160) = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    v36 = (void *)(v1 + 128);
    *(uint128_t *)v36 = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21))), *(uint128_u *)v36, 0, 1, 2, 7);
    v37 = (void *)(v1 + 144);
    *(uint128_t *)v37 = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21))), *(uint128_u *)v37, 0, 1, 2, 7);
    v38 = *(uint128_t *)v3;
    v39 = *(uint128_t *)&local_f8[64];
    local_118 = v_sub16x8(v2, v38);
    v40 = v_shuffle32x4(v_fsub32x4(v2, v38), local_118, 0, 1, 2, 7);
    v41 = a2 + 80;
    v42 = *(uint128_t *)v41;
    v43 = *(uint128_t *)v9;
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v40);
    v46 = *(uint128_t *)a2;
    v47 = *(uint128_t *)v6;
    v48 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
    v49 = v_fadd32x4(v39, v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_shuffle32x4(v45, v45, 2, 0, 5, 7), *(uint128_u *)(a2 + 64)))));
    v50 = v_shuffle32x4(v46, v43, 0, 4, 1, 5);
    v51 = (uint32_t)v49;
    *(uint128_t *)(v1 + 176) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v46, v43, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v50, v48, 0, 4, 1, 5))));
    v52 = *(uint128_t *)v6;
    v53 = *(uint128_t *)a2;
    v54 = *(uint128_t *)v9;
    v55 = v_fsub32x4(*(uint128_t *)&local_f8[80], *(uint128_u *)v41);
    v56 = v_shuffle32x4(v53, v54, 0, 4, 1, 5);
    v57 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
    v58 = (uint32_t)v55;
    *(uint128_t *)(v1 + 192) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v59 = (struct s_14097bc00_16 *)sub_144ece020(a1);
    if (v59 != NULL) {
        v59->f0x8_8 = v59->f0x8_8 & 0xfe;
    }
    return v59;
}

void sub_14097bfa0(void *a1, void *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1 + 224);
    local_28 = *(uint128_t *)(a1 + 208);
    sub_145431f90(a2, a1 + 144, &local_28, &local_18);
    return;
}
