#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144651e80.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_141910810.h"
#include "americas/src/sub_story/game/peds/peds_141c8dd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_144651e80(struct s_144651e80_0 *a1)
{
    struct s_144651e80_32 *v1, *v6;
    struct s_141302cd0_1 *v2;
    struct s_144651e80_33 *v3, *v7;
    v256_t v4;
    uint32_t v5;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52;
    uint64_t v37;
    uint8_t local_1a8[48];
    uint8_t local_178[31];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f8[64];

    a1->f0xa9d_8 = a1->f0xa9d_8 | 1;
    if (a1->f0x5f0_64 != 0) {
        v1 = (struct s_144651e80_32 *)a1->f0x7d0_64;
        v2 = (struct s_141302cd0_1 *)VCALL(v1, 22)(v1);
        v3 = (struct s_144651e80_33 *)a1->f0x5f0_64;
        sub_141302cd0(local_1a8, v2);
        v4 = *(v256_u *)&local_1a8[16];
        *(v256_u *)((void *)v3 + 1360) = *(v256_u *)local_1a8;
        *(v256_u *)((void *)v3 + 1376) = v4;
        sub_144fdafd0((void *)v3 + 1408, local_178);
        v5 = *(uint32_u *)&local_178[27];
        v3->f0x598_32 = *(uint32_u *)&local_178[24];
        v3->f0x59b_32 = v5;
        v6 = (struct s_144651e80_32 *)a1->f0x7d0_64;
        v7 = (struct s_144651e80_33 *)a1->f0x5f0_64;
        v8 = (void *)sub_140813670(v6->f0x780_64, v6->f0x7c8_32);
        VCALL(v8, 5)(v8, local_f8);
        v9 = *(uint128_t *)local_f8;
        v10 = *(uint128_t *)&local_f8[16];
        v11 = *(uint128_t *)&local_f8[32];
        v12 = *(uint32_u *)&local_f8[40];
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = *(uint128_t *)&local_f8[48];
        v15 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
        v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
        v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
        v23 = v_fadd32x4(v22, v17);
        v24 = v_fsub32x4(v22, v17);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
        v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
        v28 = (uint32_t)v25;
        v29 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v10, v10, v_fmul32x4(v11, v11)));
        v30 = *(uint32_u *)local_f8;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = *(uint32_u *)&local_f8[20];
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint32_t)v_fcmp_olt32x4(0, v19);
        *(uint128_t *)local_158 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v13) & v_fcmp_olt32x4(v33, v13), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v14));
        v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = rsqrtps(v29);
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
        *(uint128_t *)&local_158[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v29);
        sub_140cf6220(v2, local_128, local_158, 0);
        v39 = *(uint128_t *)local_128;
        v40 = *(uint32_u *)&local_128[12];
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint128_t *)&local_128[32];
        v43 = *(uint128_t *)&local_128[16];
        v44 = v_fadd32x4(v39, v39);
        v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        v46 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v41));
        v50 = v_fmuladd32x4(v_fneg32x4(v41), v48, v_fmul32x4(v45, v44));
        v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)((void *)v7 + 1520) = v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3), v42);
        *(uint128_t *)((void *)v7 + 1536) = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v42);
        *(uint128_t *)((void *)v7 + 1552) = v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v42);
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)((void *)v7 + 1568) = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v43);
    }
    return;
}
