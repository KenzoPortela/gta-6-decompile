#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c224f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

void sub_144c224f0(void *a1, struct s_144c224f0_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v46;
    struct s_144c224f0_32 *v3;
    struct s_143b13ef0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint8_t local_128[128];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_128 = v1;
    *(uint64_u *)&local_128[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c224f0_32 *)sub_14133bbd0(local_128);
        if (v3 != NULL) {
            v4 = (struct s_143b13ef0_0 *)sub_144eea0c0(v3->f0x9c_32);
            if (v4 != NULL) {
                *(uint64_u *)local_128 = 0;
                *(uint64_u *)&local_128[16] = 0x3f800000;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[32] = 0x3f80000000000000;
                *(uint64_u *)&local_128[40] = 0;
                *(uint64_u *)&local_128[48] = 0;
                *(uint64_u *)&local_128[56] = 0x3f800000;
                *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
                sub_143b15d80(v4, a3, local_128);
                v5 = *(uint128_t *)&local_128[48];
                *(uint32_u *)a1 = *(uint32_u *)&local_128[4];
                v6 = *(uint128_t *)&local_128[64];
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
                v11 = *(uint128_t *)&local_128[32];
                v12 = rsqrtps(v10);
                v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5);
                v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v16 = (uint32_t)v13;
                v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
                v23 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v15));
                v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
                v25 = rcpps(v24);
                v26 = (uint32_t)v23;
                v27 = v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25));
                v28 = v_fmuladd32x4(v_fneg32x4(v22), v22, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v29 = rsqrtps(v28);
                v30 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), v13, 1, 3), v_shuffle64x2(v13, v22, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v27));
                v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v22, 1, 3), v22, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27));
                v34 = rcpps(v32);
                v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
                v37 = rcpps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                v40 = v_fmul32x4(v39, v39);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v38, v39)));
                v43 = v_select32x4(v_fcmp_oeq32x4(v32, v35), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v35), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42));
                v44 = *(uint128_t *)&local_128[80];
                v45 = *(uint128_t *)&local_128[96];
                *(uint32_u *)&local_128[116] = 0;
                v46 = *(uint64_u *)&local_128[120];
                *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_select32x4(v31, v43, (uint128_t)(uint64_t)v_fmul32x4(v24, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v43, 4, 1, 2, 3);
                *(uint128_t *)(a1 + 48) = v44;
                *(uint128_t *)(a1 + 64) = v45;
                if (v46 == 0) {
                    return;
                }
                sub_144d9c130(v46);
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    *(uint128_t *)(a1 + 16) = 0;
    v47 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f800000, 0x0));
    v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v51 = (uint32_t)v48;
    v52 = v_fmuladd32x4(v_fneg32x4(v50), u128(0x3f800000, 0x0), v_fmul32x4(v49, 0x3f800000));
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    v58 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    v59 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v50));
    v60 = rcpps(v58);
    v61 = (uint32_t)v59;
    v62 = v_fmuladd32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60));
    v63 = v_fmuladd32x4(v_fneg32x4(v57), v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = rsqrtps(v63);
    v65 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v66 = v_fcmp_ugt32x4(v_fadd32x4(v65, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v65, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v67 = v_select32x4(v66, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), v48, 1, 3), v_shuffle64x2(v48, v57, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v62));
    v68 = v_select32x4(v66, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v59, v57, 1, 3), v57, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v62));
    v69 = rcpps(v67);
    v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
    v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v68);
    v72 = rcpps(v71);
    v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v73, v74)));
    v78 = v_select32x4(v_fcmp_oeq32x4(v67, v70), v_select32x4(v_fcmp_olt32x4(0, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v70), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v68, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77));
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_select32x4(v66, v78, (uint128_t)(uint64_t)v_fmul32x4(v58, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v78, 4, 1, 2, 3);
    *(v256_u *)(a1 + 48) = v256(0, 0, 0, 0);
    return;
}
