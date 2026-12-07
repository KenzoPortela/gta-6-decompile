#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144379570.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int32_t sub_144379570(void *a1, void *a2, float a3)
{
    void *v1;
    int32_t v2;
    uint128_t v3, v4, v7, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v52;
    int64_t v5, v53;
    struct s_144379570_32 *v6;
    uint32_t v8;
    uint64_t v10, v15, v51;
    struct s_144e030b0_0 *v50;
    uint8_t local_178[96];
    uint128_t local_118;
    uint128_t local_108;

    v1 = a1 + 64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return (uint64_t)(uint32_t)v2;
    }
    *(uint128_t *)local_178 = *(uint128_u *)a2;
    if (v2 < 1) {
        return (uint64_t)(uint32_t)v2;
    }
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_178[80] = v4;
    *(uint64_u *)&local_178[32] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_178[40] = 0x3fc90fdb3fc90fdb;
    *(uint128_t *)&local_178[64] = v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), v4, 0, 4, 1, 5);
    *(uint64_u *)&local_178[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_178[56] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_178[16] = 0x100000001;
    *(uint64_u *)&local_178[24] = 0x100000001;
    v5 = 0;
    do {
        v6 = *(ptr_u *)local_178;
        v7 = *(uint128_t *)a1;
        v8 = *(uint32_u *)&local_178[8];
        if (v8 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = VCALL(v6, 30)(v6, v8);
            VCALL(v6, 34)(v6, (uint32_t)v10, &local_108);
            v9 = local_108;
        }
        v11 = v_fmul32x4(v7, v9);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        if (v8 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
            v14 = u128(0x3f80000000000000, 0x0);
        } else {
            v15 = VCALL(v6, 30)(v6, v8);
            VCALL(v6, 34)(v6, (uint32_t)v15, &local_108);
            v14 = local_108;
        }
        v16 = v_fmul32x4(v13, v14);
        v17 = v_fmuladd32x4(v_fsub32x4(v14, v13), *(uint128_u *)&local_178[80], v13);
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fmul32x4(v17, v17);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v19);
        v23 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v25 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v19), v19, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = v_fmul32x4(v27, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
        v29 = rcpps(v28);
        v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & *(uint128_u *)&local_178[48]);
        v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
        v32 = v_fmul32x4(v31, v31);
        v33 = rsqrtps(v24);
        v34 = v_fmul32x4(v32, v32);
        v35 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[32]), v31)));
        v36 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v23), v_select32x4(v_fcmp_olt32x4(v36, v27), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v23), v_fadd32x4(v35, v_select32x4(v_fcmp_olt32x4(v27, v36), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v35)), *(uint128_u *)&local_178[64]);
        v38 = v_fround_rne32x4(v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v39 = v_fmuladd32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v37);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = rcpps(v27);
        v43 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & *(uint128_u *)&local_178[16], 0), v_fmul32x4(v41, v39), v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
        v44 = (uint32_t)v43;
        v45 = v_fmuladd32x4(v14, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v44, v44, 0, 0, 0, 0)));
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = *(ptr_u *)local_178;
        v51 = *(uint32_u *)&local_178[8];
        v52 = (uint32_t)-(int32_t)(~(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0);
        local_118 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v17), v_select32x4(v_fcmp_oeq32x4(v27, v36), v13, v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49))));
        sub_144e030b0(v50, v51, &local_118);
        sub_14505ef20(local_178, &local_108);
        v5 = v5 + 1;
        *(uint128_t *)local_178 = local_108;
        v53 = *(int32_u *)v1;
        a1 = a1 + 16;
    } while (v5 < v53);
    return v53;
}
