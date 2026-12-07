#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421200d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"

void sub_1421200d0(struct s_1421200d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v49, v55, v56, v57;
    uint32_t v9, v58;
    bool v47;
    uint64_t v48, v50, v52, v60;
    void *v51, *v53, *v59, *v61;
    struct s_1421200d0_32 *v54;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    local_128 = v1;
    local_138 = v4;
    local_118 = v3;
    local_108 = v2;
    v5 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v4, v1));
    sub_145116f90(&local_108, &local_118, local_f8);
    v6 = (uint32_t)v5;
    v7 = *(uint128_t *)&local_f8[16];
    v8 = *(uint128_t *)&local_f8[32];
    v9 = a1->f0x64_32;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(*(uint128_t *)local_f8, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v8);
    v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = (uint32_t)v15;
    v19 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    v25 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
    v26 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    v27 = rcpps(v26);
    v28 = (uint32_t)v25;
    v29 = v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
    v30 = v_fmuladd32x4(v_fneg32x4(v24), v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = rsqrtps(v30);
    v32 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v_fcmp_ugt32x4(v_fadd32x4(v32, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v32));
    v34 = v_select32x4(v33, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30), v15, 1, 3), v_shuffle64x2(v15, v24, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v29));
    v35 = v_select32x4(v33, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v25, v24, 1, 3), v24, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v29));
    v36 = rcpps(v34);
    v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v35);
    v39 = rcpps(v38);
    v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v41 = v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38);
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v40, v41)));
    v45 = v_select32x4(v_fcmp_oeq32x4(v37, v34), v_select32x4(v_fcmp_olt32x4(0, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v34, v37), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v35, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44));
    v46 = v_fmul32x4(v_shuffle32x4(v_select32x4(v33, v45, v_shuffle32x4(v_fmul32x4(v26, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3)), v45, 4, 1, 2, 3), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    v47 = v9 == 0;
    if (v47) {
        v48 = v_shuffle32x4(v12, v12, 1, 2, 6, 7);
        v49 = v_shuffle32x4(v46, v12, 0, 1, 2, 4);
        v50 = (uint64_t)&local_118;
    } else {
        v51 = (void *)a1->f0x68_64;
        v49 = v_shuffle32x4(v46, v12, 0, 1, 2, 4);
        v52 = ((uint64_t)&local_118 & 0xffffffffffffff00) | 1;
        for (;;) {
            v48 = v_shuffle32x4(v12, v12, 1, 2, 6, 7);
            v53 = v51 + ((uint32_t)((uint64_t)(uint8_t)(v52 - 1) * 3) << 4);
            *(uint64_u *)(v53 + 24) = v48;
            *(uint128_u *)(v53 + 8) = v49;
            v50 = (uint64_t)(uint8_t)v52 + 1;
            if (v9 > (uint8_t)v52) {
                v52 = v50;
            } else {
                break;
            }
        }
    }
    a1->f0x48_64 = v48;
    *(uint128_u *)((void *)a1 + 56) = v49;
    v54 = (struct s_1421200d0_32 *)a1->f0x30_64;
    v55 = v_shuffle32x4((uint128_t)a1->f0x50_32, (uint128_t)a1->f0x54_64, 0, 0, 4, 5);
    v56 = v_shuffle32x4((uint128_t)v54->f0x10_32, (uint128_t)v54->f0x14_64, 0, 0, 4, 5);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 7, 5), v_shuffle32x4(v55, v55, 0, 2, 7, 5)), 0)) & 7) != 0) {
        return;
    }
    v57 = v_fsub32x4(local_138, local_128);
    if (v47) {
        v58 = v_shuffle64x2(v57, v57, 1, 2);
    } else {
        v59 = (void *)a1->f0x68_64;
        v60 = (v50 & 0xffffffffffffff00) | 1;
        for (;;) {
            v61 = v59 + ((uint32_t)((uint64_t)(uint8_t)(v60 - 1) * 3) << 4);
            *(uint64_u *)(v61 + 32) = v57;
            v58 = v_shuffle64x2(v57, v57, 1, 2);
            *(uint32_u *)(v61 + 40) = v58;
            if (v9 > (uint8_t)v60) {
                v60 = (uint64_t)(uint8_t)v60 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x50_64 = v57;
    a1->f0x58_32 = v58;
    return;
}
