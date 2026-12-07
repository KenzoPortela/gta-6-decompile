#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141248e70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_141249360.h"
#include "americas/src/sub_story/game/control/control_145358920.h"

void sub_141248e70(void *a1, struct s_141248e70_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    void *v3;
    struct s_141248e70_33 *v71;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(ptr_u *)(*(uint64_u *)a1 + 24);
    v4 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v4));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v5));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    VCALL(v3, 37)(v3, local_f8, v16, v17);
    v19 = *(uint128_t *)local_f8;
    v20 = *(uint128_t *)&local_f8[16];
    v21 = *(uint128_t *)&local_f8[32];
    v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v28 = v_fmuladd32x4(v_fneg32x4(v25), v24, v_fmul32x4(v23, v22));
    v29 = v_fmuladd32x4(v_fneg32x4(v27), v23, v_fmul32x4(v26, v25));
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v26, v_fmul32x4(v27, v24));
    v31 = v_shuffle32x4(v_fmul32x4(v28, v21), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = rcpps(v34);
    v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35);
    v37 = v_shuffle32x4(v29, v28, 0, 4, 1, 5);
    v38 = v_fmul32x4(v_shuffle32x4(v37, v33, 0, 4, 1, 5), v36);
    v39 = v_fmul32x4(v_shuffle32x4(v37, v33, 2, 6, 3, 7), v36);
    v40 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v28, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v36);
    v41 = (uint32_t)v11;
    v42 = (uint32_t)v18;
    v43 = a2->f0x0_32;
    v44 = v_fmuladd32x4(v40, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v45 = a2->f0x4_32;
    v46 = v_fmuladd32x4(v40, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    v47 = a2->f0x8_32;
    v48 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    v49 = (uint32_t)v46;
    v50 = v_fmuladd32x4(v40, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v51 = rcpps(v48);
    v52 = (uint32_t)v50;
    v53 = v_fmuladd32x4(v_fmuladd32x4(v48, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51));
    v54 = v_fmuladd32x4(v_fneg32x4(v44), v44, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = rsqrtps(v54);
    v56 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v57 = v_fcmp_ugt32x4(v_fadd32x4(v56, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v56, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v58 = v_select32x4(v57, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54), v50, 1, 3), v_shuffle64x2(v50, v44, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v53));
    v59 = v_select32x4(v57, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v44, 1, 3), v44, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v53));
    v60 = rcpps(v58);
    v61 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v59);
    v63 = rcpps(v62);
    v64 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v65 = v_select32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62);
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v64, v65)));
    v69 = v_select32x4(v_fcmp_oeq32x4(v61, v58), v_select32x4(v_fcmp_olt32x4(0, v59), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v58, v61), v_fadd32x4(v68, v_select32x4(v_fcmp_olt32x4(v59, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v68));
    v70 = v_shuffle32x4(v_select32x4(v57, v69, (uint128_t)(uint64_t)v_fmul32x4(v48, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v69, 4, 1, 2, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if (a4 != 0) {
            v71 = (struct s_141248e70_33 *)a5;
            local_108 = v70;
            sub_141249360(a1, 2, (__clobbered_r8 & 0xffffffffffffff00) | 1, v71->f0xc_32, &local_108);
        }
        local_118 = v70;
        sub_145358920(*(uint64_u *)a1, &local_118);
    }
    return;
}
