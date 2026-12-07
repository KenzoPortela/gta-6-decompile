#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142124940.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_143168fe0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_142124940(struct s_142124940_0 *a1, void *a2, uint8_t a3)
{
    struct s_142124940_32 *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    if (a1->f0x229_8 == 0) {
        v1 = (struct s_142124940_32 *)a1->f0x48_64;
        a1->f0x1d0_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        a1->f0x22a_8 = (v1->f0x494_8 >> 3) & 1;
        a1->f0x228_8 = 1;
        a1->f0x1d4_32 = a3;
        v2 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 432) = *(v256_u *)(a2 + 32);
        *(v256_u *)((void *)a1 + 400) = v2;
        if (v1->f0x78_32 == 1) {
            sub_1403839b0(a1, local_f8, 0, 0);
            v3 = *(uint128_t *)local_f8;
            v4 = *(uint32_u *)&local_f8[12];
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = *(uint128_t *)&local_f8[16];
            v7 = *(uint128_t *)&local_f8[32];
            v8 = v_fadd32x4(v3, v3);
            v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
            v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
            v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
            v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
            v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
            v17 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            local_118 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v6);
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
            v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v26 = (uint32_t)v23;
            v27 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v24, v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
            v33 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
            v34 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
            v35 = rcpps(v33);
            v36 = (uint32_t)v34;
            v37 = v_fmuladd32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35));
            v38 = v_fmuladd32x4(v_fneg32x4(v32), v32, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = rsqrtps(v38);
            v40 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v41 = v_fcmp_ugt32x4(v_fadd32x4(v40, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v40));
            v42 = v_select32x4(v41, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38), v23, 1, 3), v_shuffle64x2(v23, v32, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v37));
            v43 = v_select32x4(v41, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v32, 1, 3), v32, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v37));
            v44 = rcpps(v42);
            v45 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v43);
            v47 = rcpps(v46);
            v48 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v49 = v_select32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46);
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v48, v49)));
            v53 = v_select32x4(v_fcmp_oeq32x4(v45, v42), v_select32x4(v_fcmp_olt32x4(0, v43), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v42, v45), v_fadd32x4(v52, v_select32x4(v_fcmp_olt32x4(v43, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v52));
            local_108 = v_shuffle32x4(v_select32x4(v41, v53, (uint128_t)(uint64_t)v_fmul32x4(v33, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v53, 4, 1, 2, 3);
            sub_143168fe0(a1, &local_118, &local_108);
        }
    }
    return;
}
