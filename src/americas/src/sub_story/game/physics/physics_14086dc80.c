#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d459f0.h"
#include "americas/src/sub_story/game/physics/physics_14201f260.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f1db0.h"
#include "americas/src/sub_story/game/peds/peds_1433f2700.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f2b70.h"
#include "americas/src/sub_story/game/scene/scene_1433f2bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14086dc80(struct s_14086e740_0 *a1, struct s_14086dc80_1 *a2)
{
    struct s_14086dc80_32 *v1;
    struct s_14086dc80_33 *v2;
    struct s_14086dc80_34 *v3;
    struct s_14086dc80_35 *v4;
    uint64_t v5, v37, v38, v41, v46, v97;
    uint32_t v6, v8, v39, v40, v45, v47, v49, v99, v101;
    struct s_14086dc80_36 *v7;
    struct s_14086dc80_37 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v42, v43, v44, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    float v19;
    struct s_14086dc80_39 *v48;
    void *v50;
    uint8_t v95, v96, v98;
    struct s_14086dc80_40 *v100;
    uint8_t local_34e[1];
    uint8_t local_34d[1];
    uint32_t local_34c;
    uint8_t local_348[64];
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[146];
    uint8_t local_248[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint32_t local_140;
    uint8_t local_118[64];

    v1 = (struct s_14086dc80_32 *)a2->f0x0_64;
    if ((uint8_t)sub_1452dd820(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14086e6f0(v1) == 0), 1)) {
            a2->f0x38_32 = 3;
            return;
        }
    }
    v2 = *(ptr_u *)&g_14ab83d78;
    v3 = (struct s_14086dc80_34 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, a2->f0x8_16);
    if (v3 == NULL) {
        a2->f0x38_32 = 6;
        return;
    }
    v4 = (struct s_14086dc80_35 *)sub_14086e7a0(a2->f0x10_32, v1, v3);
    v5 = a2->f0x0_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14ab7f648;
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    local_34c = v6;
    v9 = (struct s_14086dc80_37 *)a2->f0x28_64;
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        *(ptr_u *)&local_160[8] = (void *)sub_1433f2b70;
        *(ptr_u *)local_160 = local_348;
        *(ptr_u *)&local_160[16] = (void *)sub_1413b41f0;
        *(uint32_u *)local_348 = v6;
        *(ptr_u *)&local_160[24] = (void *)sub_140004380;
        if ((uint8_t)sub_14086e870(v9->f0x1c_32, v9->f0x20_64, local_160) != 0) {
            return;
        }
        sub_140454c40(v1, local_2e8);
        v10 = *(uint32_u *)&local_2e8[8];
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint32_u *)&local_2e8[32];
        v13 = *(uint128_t *)local_2e8;
        v14 = *(uint32_u *)&local_2e8[40];
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(uint128_t *)&local_2e8[48];
        *(ptr_u *)local_1c0 = local_348;
        *(ptr_u *)local_180 = local_34e;
        *(ptr_u *)&local_1c0[8] = (void *)sub_1433f2b70;
        *(ptr_u *)&local_1c0[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
        *(ptr_u *)&local_180[8] = (void *)sub_1433f2bd0;
        *(ptr_u *)&local_180[16] = (void *)sub_140004380;
        *(ptr_u *)&local_180[24] = (void *)sub_140004380;
        *(ptr_u *)local_1a0 = local_34d;
        *(ptr_u *)&local_1a0[8] = (void *)sub_1433f2bf0;
        *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
        v17 = rcpps(v11);
        *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
        local_308 = v16;
        v18 = v_fmuladd32x4(v_fmuladd32x4(v11, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17));
        v19 = as_f32((uint32_t)v11) * -1.5707964f;
        v20 = *(uint32_u *)&local_2e8[16];
        v21 = v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = rsqrtps(v21);
        v23 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v23), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v23));
        v25 = v_select32x4(v24, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v13, *(uint128_u *)&local_2e8[16], 1, 3), v13, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
        v26 = v_select32x4(v24, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21), v15, 1, 2), insert128(v15, (uint64_t)v13, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v18));
        v27 = rcpps(v26);
        v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v25);
        v30 = rcpps(v29);
        v31 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v32 = v_select32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v29);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v32, v31 & ((v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v36 = v_select32x4(v_fcmp_oeq32x4(v28, v26), v_select32x4(v_fcmp_olt32x4(0, v25), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fadd32x4(v35, v_select32x4(v_fcmp_olt32x4(v25, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v35));
        local_2f8 = v_shuffle32x4(v_select32x4(v24, v36, (uint128_t)(((uint64_t)as_u32(v19) << 32) | as_u32(v19))), v36, 4, 1, 2, 3);
        v37 = sub_14086e8d0(a2->f0x28_64, &local_308, &local_2f8, local_1c0, local_1a0, local_180);
    } else {
        if ((v4->f0x51_8 & 0x10) != 0) {
            if (__builtin_expect(!!(v3->f0x84_32 == 0), 0)) {
                v38 = 0;
            } else {
                v38 = *(uint32_u *)(v3->f0x88_64 + 16);
            }
            if (__builtin_expect(!!((uint8_t)sub_14086e740(a1, a2, v38) == 0), 0)) {
                a2->f0x38_32 = 4;
                return;
            }
            v39 = a2->f0x58_32;
            if (__builtin_expect(!!(v39 != 0), 0)) {
                v40 = v4->f0x40_32;
                if (v40 == 0) {
                    if (v3->f0x78_16 == 0) {
                        v41 = 0;
                    } else {
                        v41 = *(uint32_u *)*(uint64_u *)v3->f0x70_64;
                    }
                } else {
                    v41 = v40;
                }
                if ((uint8_t)sub_1433f2c00(v39, a2->f0x5c_32, v41, a2->f0xc_32, local_348) == 0) {
                    v42 = 0x3f800000;
                    v43 = 0x3f80000000000000;
                    v44 = 0;
                    goto L_b28;
                }
                v42 = *(uint128_t *)local_348;
                v43 = *(uint128_t *)&local_348[16];
                v44 = *(uint128_t *)&local_348[48];
                goto L_b28;
            }
        } else if ((uint8_t)sub_14086e740(a1, a2, 0) == 0) {
            a2->f0x38_32 = 4;
            return;
        }
        v45 = v1->f0x48_32;
        if (v45 != 0) {
            v46 = 0;
            do {
                v47 = *(uint32_u *)((void *)v1 + (v46 << 2) + 40);
                if ((v47 & 0x3f8000) != 0x100000) goto continue_14086e20b;
                v48 = *(ptr_u *)&g_14ab7f790;
                v49 = v47 & 0x7fff;
                if ((~*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & v48->f0x30_32) != 0) break;
                v50 = (void *)v48->f0x0_64;
                if (v50 == NULL) break;
                v51 = *(uint128_t *)(v50 + v49 * v48->f0x8_32);
                goto L_b27;
            continue_14086e20b:
                v46 = v46 + 1;
            } while (v45 != v46);
        }
        v51 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v4 + 48));
    L_b27:
        v52 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
        v53 = v_fmul32x4(v52, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v54 = (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, v54));
        v56 = v_sitof32x4(v55);
        v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v52));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
        v61 = v55 & u128(0x100000001, 0x100000001);
        v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
        v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
        v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
        v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
        v66 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
        v67 = v_shuffle32x4(v65, v64, 2, 6, 3, 7);
        v68 = (uint32_t)v64;
        v69 = (uint32_t)v65;
        v42 = v_fmul32x4(v67, v_shuffle32x4(v65, v66, 1, 1, 5, 4));
        v43 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v65, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v67, v_shuffle32x4(v64, v65, 1, 1, 5, 4)), v_shuffle32x4(v68, v68, 0, 0, 0, 0)));
        v44 = *(uint128_t *)((void *)v4 + 32);
    L_b28:
        sub_140454c40(v1, local_118);
        v70 = *(uint128_t *)local_118;
        v71 = *(uint128_t *)&local_118[16];
        v72 = (uint32_t)v42;
        v73 = *(uint128_t *)&local_118[32];
        v74 = (uint32_t)v43;
        v75 = v_fmuladd32x4(v73, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
        v76 = (uint32_t)v44;
        v77 = v_fmuladd32x4(v73, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
        v79 = v_fmuladd32x4(v73, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v70, v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
        v80 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
        v81 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7), v80));
        v82 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v78));
        v83 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        sub_14086e840(local_2e8, a2->f0x18_64, 22);
        *(uint128_t *)local_2e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v82);
        *(uint128_t *)&local_2e8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v77);
        *(uint128_t *)&local_2e8[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v81);
        *(uint128_t *)&local_2e8[48] = v79;
        v95 = *(uint8_t *)&local_2e8[145] | 1;
        v96 = v95;
        *(uint8_t *)&local_2e8[145] = v95;
        *(uint8_t *)&local_2e8[64] = 2;
        if ((int8_t)v1->f0x55_8 < 0) {
            v97 = sub_1400c6bb0(v1->f0x10_64);
            v96 = *(uint8_t *)&local_2e8[145];
            v98 = (uint32_t)((uint8_t)v97 == 0) << 7;
        } else {
            v98 = 0;
        }
        *(uint8_t *)&local_2e8[145] = (v96 & 0x7f) | v98;
        v99 = a2->f0x20_32;
        if (__builtin_expect(!!(v99 != 0), 0)) {
            v100 = (struct s_14086dc80_40 *)sub_1414dd9d0(v99);
            if (v100 != NULL && (v4->f0x51_8 & 1) != 0) {
                v101 = *(uint32_u *)(*(uint64_u *)(v100->f0x28_64 + 16) + 752);
                sub_1415afc70(&local_140);
                local_140 = v101;
                sub_1404bf2e0(local_2e8, &local_140);
                if (*(uint32_u *)&local_2e8[124] == -1) {
                    a2->f0x38_32 = 12;
                    return;
                }
            }
            sub_1425522c0(local_2e8, v100);
        }
        *(ptr_u *)local_1e0 = &local_34c;
        *(ptr_u *)&local_1e0[8] = (void *)sub_1433f2d90;
        *(ptr_u *)&local_1e0[16] = (void *)sub_1413b41f0;
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
        *(ptr_u *)local_200 = local_34e;
        *(ptr_u *)&local_200[8] = (void *)sub_1433f2bd0;
        *(ptr_u *)&local_200[16] = (void *)sub_140004380;
        *(ptr_u *)&local_200[24] = (void *)sub_140004380;
        *(ptr_u *)local_220 = local_34d;
        *(ptr_u *)&local_220[8] = (void *)sub_1433f2bf0;
        *(ptr_u *)&local_220[16] = (void *)sub_140004380;
        *(ptr_u *)&local_220[24] = (void *)sub_140004380;
        v37 = sub_141276fa0(local_2e8, local_220, local_200, local_1e0, local_248);
    }
    a2->f0x60_32 = v37;
    return;
}

int32_t sub_14086e6f0(struct s_144ee5920_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14086e6f0_32 *v3;
    struct s_14086e6f0_33 *v4;

    v1 = sub_144ee5920(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == -1) {
        return v2;
    }
    v3 = (struct s_14086e6f0_32 *)sub_144ee58e0((uint32_t)v1);
    if (v3 != NULL) {
        v4 = (struct s_14086e6f0_33 *)v3->f0xc8_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = (rsi & 0xffffffffffffff00) | (v4->f0x3fc_8 >> 7);
        }
    }
    return v2;
}

int8_t sub_14086e740(struct s_14086e740_0 *a1, struct s_14086e740_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    uint8_t v3, v4, v6;

    a1->f0x70_8 = 1;
    if (a2->f0x20_32 == 0) {
        v1 = sub_14201f260(a2);
        a1->f0x70_8 = a1->f0x70_8 & (uint8_t)v1;
    }
    v2 = sub_1433f2700(a2);
    v3 = (uint8_t)v2 & a1->f0x70_8;
    a1->f0x70_8 = v3;
    if ((a2->f0x58_32 | a3) == 0) {
        v4 = v3;
    } else {
        v5 = sub_1433f2e40(a1, a3, (void *)a2 + 88);
        v6 = (uint8_t)v5 & a1->f0x70_8;
        a1->f0x70_8 = v6;
        v4 = v6;
    }
    return v4;
}

void *sub_14086e7a0(uint32_t a1, void *a2, struct s_14086e7a0_2 *a3)
{
    void *v1, *v8, *v9, *v11;
    uint32_t v2, v3, v5, v7, v10;
    uint64_t v4, v12;
    struct s_14086e7a0_32 *v6;

    v1 = (void *)(a3->f0xc8_64 + (uint64_t)a1 * 112);
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)(a2 + 72);
    if (v3 == 0) {
        return v1;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(a2 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0xf0000) break;
        v4 = v4 + 1;
        if (v3 == v4) {
            return v1;
        }
    }
    v6 = *(ptr_u *)&g_14ab7f780;
    v7 = v5 & 0x7fff;
    if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0) {
        return v1;
    }
    v8 = (void *)v6->f0x0_64;
    if (v8 == NULL) {
        return v1;
    }
    v9 = v8 + v7 * v6->f0x8_32;
    v10 = *(uint32_u *)(v9 + 4);
    if (v10 == 0) {
        return v1;
    }
    v11 = *(ptr_u *)(v9 + 8);
    v12 = (uint64_t)v10 * 112;
    while (*(uint32_u *)v11 != v2) {
        if (v12 == 112) {
            return v1;
        }
        v11 = v11 + 112;
        v12 = v12 - 112;
    }
    return v11;
}

struct s_14086e840_0 *sub_14086e840(struct s_14086e840_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_14068de80(a1, 0x3fffff, a3);
    a1->f0x50_64 = a2;
    return a1;
}

int8_t sub_14086e870(uint32_t a1, void *a2, struct s_14086e870_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6;
    uint32_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 6;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2 + v2 + 4);
        if (v3 == 0) goto continue_b7;
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)(v3);
        } else {
            v6 = ((fn_t)v5)(v4, v3);
        }
        if (v6 == 0) {
            return 1;
        }
    continue_b7:
        v2 = v2 + 64;
    } while (v1 != v2);
    return 0;
}

int32_t sub_14086e8d0(struct s_1433f1db0_1 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    v256_t v1, v5;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v6;
    uint8_t local_1d0[248];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[40];

    v1 = *(v256_t *)&g_14615da40;
    *(uint64_u *)local_1d0 = 0;
    *(v256_u *)&local_1d0[8] = v1;
    *(uint64_u *)&local_1d0[40] = 0xbf800000;
    *(uint64_u *)&local_1d0[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_1d0[56] = 0xffffffff00000000;
    *(uint32_u *)&local_1d0[64] = 0x1010001;
    *(uint16_u *)&local_1d0[68] = 0;
    *(uint8_t *)&local_1d0[70] = 0;
    *(uint64_u *)&local_1d0[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_1d0[80] = 0xbf800000;
    *(v256_u *)&local_1d0[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d0[140] = 0xffffff;
    *(uint16_u *)&local_1d0[148] = 0;
    *(uint32_u *)&local_1d0[152] = 0xffffffff;
    *(uint64_u *)&local_1d0[156] = 0x3f80000000000000;
    *(uint32_u *)&local_1d0[164] = 0xffffffff;
    *(uint64_u *)&local_1d0[184] = 0;
    *(uint128_u *)&local_1d0[168] = 0;
    *(uint64_u *)&local_1d0[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_1d0[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_1d0[208] = 0xbf80000040200000;
    *(uint128_u *)&local_1d0[216] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_1d0[232] = 0;
    }
    *(v256_u *)local_78 = *(v256_u *)a4;
    local_c8 = *(uint128_t *)a3;
    local_d8 = *(uint128_t *)a2;
    if ((uint8_t)sub_1433f1db0(local_1d0, a1, &local_d8, &local_c8, local_78) == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (void *)a5;
        v4 = *(ptr_u *)&g_14ab6c900;
        *(v256_u *)local_98 = *(v256_u *)a6;
        v5 = *(v256_u *)v3;
        *(uint64_u *)&local_58[32] = 0;
        *(v256_u *)local_b8 = v5;
        *(uint128_t *)local_58 = 0;
        v2 = (uint32_t)sub_141d459f0(v4, local_1d0, local_58, local_b8, local_98);
    }
    v6 = *(uint64_u *)&local_1d0[120];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v2;
}
