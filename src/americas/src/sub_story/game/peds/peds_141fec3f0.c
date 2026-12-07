#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fec3f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

void sub_141fec3f0(struct s_141fec3f0_0 *a1, struct s_142f8ca10_0 *a2, struct s_142f959d0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42;
    uint64_t v43;
    v256_t v44;
    uint32_t v45;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[31];

    if (a3 != NULL) {
        sub_142f959d0(&local_108, a2, a3);
    } else {
        sub_140fc9280(&local_108, a2, 1, 0, 0);
    }
    v1 = local_108;
    if ((v_fcmp_une32x4(v1, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144fde390(a1, local_f8, 0);
        v2 = *(uint128_t *)local_f8;
        v3 = *(uint32_u *)&local_f8[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_f8[16];
        v6 = *(uint128_t *)&local_f8[32];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v20 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v5), v1, 0, 1, 6, 3);
        v23 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
        v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
        v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v29 = v_fadd32x4(v28, v21);
        v30 = v_fsub32x4(v28, v21);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
        v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
        v34 = (uint32_t)v31;
        v35 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v36 = (uint32_t)v15;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (uint32_t)v_fcmp_olt32x4(0, v25);
        v39 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v15, v15, v_fmul32x4(v16, v16)));
        *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v19) & v_fcmp_olt32x4(v37, v19), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v35), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
        v40 = rsqrtps(v39);
        v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v42 = v_fround_rtz32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41)));
        v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        *(uint128_t *)local_c8 = 0;
        *(uint32_u *)&local_c8[16] = 0x1ffff;
        *(uint64_u *)&local_c8[20] = 0;
        *(uint16_u *)&local_c8[28] = 255;
        *(uint8_t *)&local_c8[30] = 0;
        sub_1453b2ce0(local_f8);
        v44 = *(v256_u *)local_f8;
        *(v256_u *)((void *)a1 + 16) = *(v256_u *)&local_f8[16];
        *(v256_u *)a1 = v44;
        sub_144fdafd0((void *)a1 + 48, local_c8);
        v45 = *(uint32_u *)&local_c8[27];
        a1->f0x48_32 = *(uint32_u *)&local_c8[24];
        a1->f0x4b_32 = v45;
    }
    return;
}
