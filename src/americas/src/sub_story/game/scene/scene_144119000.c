#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144119000.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"

int32_t sub_144119000(struct s_144119000_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v11, v12, v13, v15, v21, v94;
    void *v3, *v7, *v10, *v92, *v93;
    uint128_t v4, v8, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91;
    uint16_t v14;
    uint64_t v69;
    uint8_t local_128[80];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x20_64;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = v3 + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 112) != a3) goto continue_1441190cd;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = *(uint16_u *)(v3 + (uint64_t)(v13 >> 4) * 1808 + (uint64_t)(v12 & 0xf) * 112 + 48);
                if (v14 == 0) {
                    return 0;
                }
                *(uint64_u *)&local_128[64] = 0x3fc90fdb3fc90fdb;
                *(uint64_u *)&local_128[72] = 0x3fc90fdb3fc90fdb;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                do {
                    *(uint64_u *)local_128 = 0x3f800000;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_128[24] = 0;
                    *(uint64_u *)&local_128[32] = 0;
                    *(uint64_u *)&local_128[40] = 0x3f800000;
                    *(uint128_t *)&local_128[48] = 0;
                    if ((uint8_t)sub_141892950(a1, local_128, a3, v15) == 0) {
                        return 0;
                    }
                    v18 = *(uint128_t *)local_128;
                    v19 = *(uint128_t *)&local_128[16];
                    v20 = *(uint128_t *)&local_128[32];
                    v21 = v15 + 1;
                    v22 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
                    v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
                    v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v26 = (uint32_t)v_fcmp_olt32x4(0, v24);
                    v27 = rsqrtps(v25);
                    v28 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
                    v29 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
                    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
                    v31 = v_fadd32x4(v28, v30);
                    v32 = v_fsub32x4(v28, v30);
                    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
                    v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
                    v36 = (uint32_t)v33;
                    v37 = *(uint32_u *)local_128;
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = *(uint32_u *)&local_128[20];
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = *(uint32_u *)&local_128[40];
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = v_fmul32x4(v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v42) & v_fcmp_olt32x4(v38, v42), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v25, 0, 5, 2, 3), v_shuffle32x4(v33, v33, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v25, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                    v44 = v_fmul32x4(v43, v43);
                    v45 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
                    v46 = v_fmuladd32x4(v43, v45, v_fmul32x4(v_shuffle32x4(v43, v43, 1, 0, 4, 4), v_shuffle32x4(v43, v43, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v47 = (uint32_t)v43;
                    v48 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v46, v46)));
                    v49 = rsqrtps(v48);
                    v50 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v46, v46, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v51 = v_shuffle32x4(0, v50, 4, 1, 2, 3);
                    v52 = v_select32x4(v51, v45, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v44, v_shuffle32x4(v44, v44, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48), 0, 5, 2, 3));
                    v53 = v_select32x4(v51, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v46);
                    v54 = rcpps(v52);
                    v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v53);
                    v56 = rcpps(v55);
                    v57 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v58 = v_select32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v55);
                    v59 = v_fmul32x4(v58, v58);
                    v60 = v_fmul32x4(v59, v59);
                    v61 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v62 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v57 & ((v55 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_128[64]), v58)));
                    v63 = *(uint128_t *)&local_128[48];
                    v16 = v_fmuladd32x4(v_select32x4(v50, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v52, v61), v_select32x4(v_fcmp_olt32x4(0, v53), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v52, v61), v_fadd32x4(v62, v_select32x4(v_fcmp_olt32x4(v53, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v62)), v16);
                    v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v17 = v_fadd32x4(v17, v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63));
                    v15 = v21;
                } while (v14 != v15);
                v65 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v66 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v14);
                v67 = v_fmul32x4(v17, v_shuffle32x4(v66, v66, 0, 0, 0, 0));
                v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65, v65), v67));
                v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
                *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v69 << 64) | v69, 0, 1, 2, 4);
                v70 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
                v71 = v_fmul32x4(v70, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v72 = (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v73 = v_ftosi_rtz32x4(v_fadd32x4(v71, v72));
                v74 = v_sitof32x4(v73);
                v75 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v70));
                v76 = v_fmul32x4(v75, v75);
                v77 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v78 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
                v79 = v73 & u128(0x100000001, 0x100000001);
                v80 = v_select32x4(v_eq32x4(v79, 0), v78, v77);
                v81 = v_select32x4(v_sub32x4(0, v79), v78, v77);
                v82 = v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
                v83 = v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
                v84 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
                v85 = v_shuffle32x4(v83, v82, 2, 6, 3, 7);
                v86 = v_shuffle32x4(v_shuffle32x4(v84, v83, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v87 = (uint32_t)v82;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = (uint32_t)v83;
                v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                v91 = v_fmul32x4(v85, v_shuffle32x4(v82, v83, 1, 1, 5, 4));
                *(uint128_t *)a2 = v_fmul32x4(v85, v_shuffle32x4(v83, v84, 1, 1, 5, 4));
                v92 = a2 + 16;
                *(uint128_t *)v92 = v_shuffle32x4(v_fmuladd32x4(v86, v90, v_fmul32x4(v91, v88)), *(uint128_u *)v92, 0, 1, 2, 7);
                v93 = a2 + 32;
                *(uint128_t *)v93 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v88), v86, v_fmul32x4(v91, v90)), *(uint128_u *)v93, 0, 1, 2, 7);
                return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            continue_1441190cd:
                v94 = (v11 - 1) & v11;
                v11 = v94;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
