#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/frontend/frontend_145432220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145f0b7c0.h"

void sub_140874e80(struct s_140874e80_0 *a1, struct s_140874e80_1 *a2)
{
    struct s_140875af0_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v19, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v118, v119, v121, v122;
    uint8_t v7, v17;
    int64_t v8, v9;
    float v18, v69, v70, v71, v72, v73, v74, v75, v91, v92;
    void *v20, *v22;
    uint32_t v117;
    v256_t v120;
    uint128_t local_168;
    uint8_t local_158[112];
    uint8_t local_e0[8];
    uint128_t local_d8;

    v1 = (struct s_140875af0_0 *)sub_14073b020(a1);
    sub_1453af8b0((void *)a1 + 1856, a2);
    v2 = *(uint128_t *)((void *)a2 + 32);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_u *)((void *)a2 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    *(uint128_t *)local_158 = v3;
    *(uint128_t *)&local_158[16] = v5;
    *(uint128_t *)&local_158[32] = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)&local_158[48] = v6;
    v7 = a1->f0x8a0_8;
    if (__builtin_expect(!!((v7 & 8) == 0), 1)) {
        v8 = (uint64_t)local_158;
        v9 = (uint64_t)&a1->f0x830_32;
    } else if ((a2->f0xa4_8 & 0xc) != 0 && ((v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v6), v12 = *(uint128_t *)((void *)a1 + 2144), v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xc0000000c0000000, 0xc0000000c0000000)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v11, u128(0x4000000040000000, 0x4000000040000000)))) & 7) != 0) || (v15 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 2112)), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0))) {
        a1->f0x8a0_8 = v7 & 0xf7;
        v8 = (uint64_t)local_158;
        v9 = (uint64_t)&a1->f0x830_32;
    } else {
        v17 = *(uint8_t *)&g_1492c769c;
        local_168 = u128(0x8000000080000000, 0x8000000080000000);
        if (v17 == 1) {
            v18 = *(float_u *)&g_14a958364;
            if (v18 > 0.0f) {
                v19 = *(uint128_t *)&a1->f0x830_32;
                v20 = (void *)a1 + 2112;
                v21 = *(uint128_t *)v20;
                v22 = (void *)a1 + 2128;
                v23 = *(uint128_t *)v22;
                v24 = v_shuffle32x4(v23, v_shuffle32x4(v19, v21, 0, 5, 2, 3), 4, 5, 2, 3);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
                v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
                v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v28 = rsqrtps(v27);
                v29 = v_shuffle32x4(v_shuffle32x4(v21, v23, 4, 5, 2, 3), v19, 2, 0, 5, 4);
                v30 = v_shuffle32x4(v_shuffle32x4(v19, v21, 4, 5, 2, 3), v23, 0, 5, 2, 3);
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
                v32 = v_fadd32x4(v29, v31);
                v33 = v_fsub32x4(v29, v31);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
                v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
                v37 = (uint32_t)v34;
                v38 = a1->f0x830_32;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = a1->f0x844_32;
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = a1->f0x858_32;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_shuffle32x4(v_shuffle32x4(v3, v2, 4, 5, 2, 3), v4, 0, 5, 2, 3);
                v45 = (uint32_t)v_fcmp_olt32x4(0, v26);
                v46 = v_shuffle32x4(v44, v44, 1, 2, 0, 0);
                v47 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v43) & v_fcmp_olt32x4(v39, v43), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
                v48 = v_shuffle32x4(v4, v_shuffle32x4(v3, v2, 0, 5, 2, 3), 4, 5, 2, 3);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 1, 2), v_shuffle32x4(v48, v48, 1, 2, 0, 1));
                v50 = v_fadd32x4(v49, v_shuffle32x4(v48, v48, 0, 1, 2, 0));
                v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v52 = rsqrtps(v51);
                v53 = v_shuffle32x4(v2, v2, 1, 1, 1, 1);
                v54 = v_shuffle32x4(v4, v4, 2, 2, 2, 2);
                v55 = v_shuffle32x4(v_shuffle32x4(v2, v4, 4, 5, 2, 3), v3, 2, 0, 5, 4);
                v56 = (uint32_t)v3;
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = v_fadd32x4(v55, v46);
                v59 = v_fsub32x4(v55, v46);
                v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
                v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
                v63 = (uint32_t)v60;
                v64 = (uint32_t)v_fcmp_olt32x4(0, v50);
                v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v54) & v_fcmp_olt32x4(v53, v54), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v53), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
                v66 = v_fmul32x4(v47, v65);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = as_f32((uint32_t)v68 & 0x7fffffff);
                v70 = as_f32((uint32_t)v68) * as_f32((uint32_t)v68);
                v71 = 1.0f - v69;
                v72 = as_f32(rsqrtss(as_u32(v71)));
                v73 = v18 * *(float_u *)&g_1492c7668;
                v74 = as_f32(as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71) & (uint32_t)-(int32_t)(1.1754944e-38f <= v71));
                v75 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v69), 0, 32) & insert128(v68, as_u32(f32_fma(f32_fma(v69, f32_fma(v69, f32_fma(v69, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v70 * v70, f32_fma(v69, f32_fma(v69, f32_fma(v69, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v74 + v74)), 0, 32))) * 57.295776f;
                if (v75 > v73) {
                    v76 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v68), v68, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v77 = rsqrtps(v76);
                    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76);
                    v79 = rcpps(v68);
                    v80 = local_168;
                    *(uint128_t *)&local_158[80] = v78;
                    v81 = v_fmul32x4(v78, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79));
                    v82 = rcpps(v81);
                    v83 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v84 = v_select32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82)), v81);
                    v85 = v_fmul32x4(v84, v84);
                    v86 = v_fmul32x4(v85, v85);
                    v87 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v84, v83 & ((v80 & v81) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                    v88 = *(uint128_t *)&local_158[80];
                    v89 = v80 ^ v88;
                    *(uint128_t *)&local_158[96] = v89;
                    *(uint128_t *)&local_158[64] = v_fcmp_olt32x4(v88, v89);
                    v90 = v68 ^ local_168;
                    local_168 = v_fadd32x4(v87, v_select32x4(*(uint128_t *)&local_158[64], u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                    local_168 = v_select32x4(v_fcmp_olt32x4(v68, v90), local_168, v87);
                    v91 = v73 / v75;
                    v92 = as_f32((uint32_t)~(int32_t)-(int32_t)(v91 < 0.0f) & as_u32(f32_min_x86(1.0f, v91)));
                    v93 = (uint128_t)as_u32(1.0f - v92);
                    v94 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v90, v68), v_select32x4(v_fcmp_olt32x4(v89, v88), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), local_168), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0), 0, 4, 1, 5));
                    v95 = v_fround_rne32x4(v_fmul32x4(v94, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v96 = v_fmuladd32x4(v95, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v94);
                    v97 = v_fmul32x4(v96, v96);
                    v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v99 = rcpps(v88);
                    v100 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v95) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v98, v96), v_fmuladd32x4(v_fneg32x4(v96), v98, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99));
                    v101 = (uint32_t)v100;
                    v102 = v_fmuladd32x4(v47, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v65));
                    v103 = v_fmul32x4(v102, v102);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = rsqrtps(v105);
                    v107 = v_select32x4(v_fcmp_oeq32x4(v88, *(uint128_u *)&local_158[96]), v65, v_fmul32x4(v102, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106)));
                    v108 = v_fadd32x4(v107, v107);
                    v109 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
                    v110 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                    v111 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
                    v112 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                    v113 = v_fmuladd32x4(v111, v108, v_fmul32x4(v112, v109));
                    v114 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                    v115 = v_fmuladd32x4(v_fneg32x4(v109), v114, v_fmul32x4(v110, v108));
                    v116 = v_fmuladd32x4(v_fneg32x4(v114), v111, v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)&a1->f0x830_32 = v_shuffle32x4(v115, v_shuffle32x4(v116, v113, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)v20 = v_shuffle32x4(v_shuffle32x4(v113, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3), v21, 0, 1, 2, 7);
                    *(uint128_t *)v22 = v_shuffle32x4(v_shuffle32x4(v116, v_shuffle32x4(v113, v115, 0, 5, 2, 3), 4, 5, 2, 3), v23, 0, 1, 2, 7);
                }
            }
        }
        v8 = (uint64_t)&a1->f0x830_32;
        v9 = (uint64_t)&a1->f0x830_32;
    }
    sub_140875bc0(v1, local_158, v8);
    if (*(int32_u *)&g_148013358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013358);
        if (*(uint32_u *)&g_148013358 == -1) {
            sub_145f0b7c0();
            sub_1455db934(&g_148013358);
        }
    }
    sub_140875aa0();
    v117 = *(uint32_u *)&g_148013340;
    sub_1408759b0(local_e0);
    sub_144fa0510(v1, *(uint32_u *)local_e0, *(uint32_u *)&local_e0[4]);
    if ((a1->f0x8a0_8 & 8) == 0) {
        sub_1451d15d0(v1, a2->f0x50_32, v117, a2->f0x54_32, a2->f0x58_32, 0);
    } else {
        sub_140875af0(v1, a2->f0x50_32, v117, a2->f0x54_32, a2->f0x58_32, a1->f0x880_32, a1->f0x88c_32, a1->f0x884_32, a1->f0x888_32);
    }
    if (*(uint64_u *)&g_14a02cf00 == 0) {
        v118 = *(uint128_t *)&local_158[48];
    } else {
        v118 = *(uint128_t *)&local_158[48];
        if ((a2->f0xa4_8 & 0x14) != 0) {
            v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_d8 = v_fmuladd32x4(v_shuffle64x2(v119, v119, 1, 3), 0x4200000042000000, v118);
            sub_1408760c0(&local_d8);
        }
    }
    a1->f0x880_64 = a2->f0x50_64;
    a1->f0x888_32 = a2->f0x58_32;
    a1->f0x88c_32 = v117;
    v120 = *(v256_u *)&local_158[32];
    *(v256_u *)v9 = *(v256_u *)local_158;
    *(v256_u *)(v9 + 32) = v120;
    v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v122 = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v118);
    a1->f0x8a0_8 = (a1->f0x8a0_8 & 0xf7) | (((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v122, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v122, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) << 3);
    return;
}

void sub_1408759b0(void *a1)
{
    uint64_t v1;

    v1 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v1) == 0) {
        sub_142903370(a1); return;
    }
    *(uint64_u *)a1 = *(uint64_u *)sub_1408759f0();
    return;
}

uint64_t sub_1408759f0(void)
{
    return sub_140875a00(*(uint64_u *)&g_147b98478);
}

uint64_t sub_140875a00(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return a1 + ((int64_t)*(int32_u *)(g_14a210cb8 + 88) << 3) + 12;
        }
    }
    return a1 + ((int64_t)*(int32_u *)(g_14a210cb8 + 92) << 3) + 12;
}

void sub_140875aa0(void)
{
    float v1;

    v1 = *(float_u *)&g_14a943960;
    *(uint32_u *)&g_148013350 = 0;
    *(uint32_u *)&g_148013348 = 0;
    *(uint32_u *)&g_14801334c = *(uint32_u *)&g_14a9438cc;
    *(uint32_u *)&g_148013354 = *(uint32_u *)&g_14a9438d0;
    *(float_u *)&g_148013340 = v1;
    *(uint8_t *)&g_14801333c = v1 > 1.0f;
    return;
}

void sub_140875af0(struct s_140875af0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4;
    float v3;

    v1 = a5;
    v2 = a6;
    v3 = as_f32(a7);
    v4 = a9;
    a1->f0x6e0_32 = a8;
    a1->f0x6e4_32 = v4;
    if (__builtin_expect(!!(v3 == 0.0f), 0)) {
        v3 = f32_round_trunc(f32_fma(a1->f0x200_f32, 2.0f, 0.5f)) / f32_round_trunc(f32_fma(-2.0f, a1->f0x214_f32, 0.5f));
    }
    a1->f0x6ec_f32 = v3;
    a1->f0x6e8_32 = v2;
    sub_1451d15d0(a1, a2, a3, a4, v1, 1);
    return;
}

void sub_140875bc0(struct s_140875d90_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a3 + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)(a3 + 32);
    v5 = *(uint128_t *)(a3 + 16);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v2);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v11 = v_shuffle32x4(v6, v9, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v6, v9, 2, 6, 3, 7);
    *(uint128_t *)((void *)a1 + 448) = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 464) = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 480) = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v13 = (uint32_t)v8;
    *(uint128_t *)((void *)a1 + 496) = v_shuffle32x4(v8, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 320) = v11;
    *(uint128_t *)((void *)a1 + 336) = v12;
    *(uint128_t *)((void *)a1 + 352) = v10;
    v14 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v12, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11)))), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 368) = v14;
    *(uint128_t *)((void *)a1 + 896) = v11;
    *(uint128_t *)((void *)a1 + 912) = v12;
    *(uint128_t *)((void *)a1 + 928) = v10;
    v15 = *(uint128_t *)v1;
    v16 = *(uint128_t *)(a2 + 48);
    v17 = v_shuffle32x4(v_fsub32x4(v16, v15), v_sub16x8(v16, v15), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
    v20 = (uint32_t)v19;
    *(uint128_t *)((void *)a1 + 944) = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v14, 0, v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v12)))), 0x3f800000, 0, 1, 2, 4);
    sub_140875d90(a1, a2, 1); return;
}

void sub_140875d90(struct s_140875d90_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v17, *v18, *v20, *v21, *v22;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v38;
    v256_t v19, v23, v29;
    uint64_t v37;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2 + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(a2 + 16);
    v5 = *(uint128_t *)(a2 + 32);
    v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v2);
    v10 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, v6, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v10, v6, 2, 6, 3, 7);
    *(uint128_t *)((void *)a1 + 192) = v11;
    *(uint128_t *)((void *)a1 + 208) = v7;
    *(uint128_t *)((void *)a1 + 224) = v12;
    v16 = (uint32_t)v9;
    *(uint128_t *)((void *)a1 + 240) = v_shuffle32x4(v9, 0x3f800000, 0, 1, 2, 4);
    v17 = (void *)a1 + 64;
    *(uint128_t *)v17 = v14;
    *(uint128_t *)((void *)a1 + 80) = v15;
    v18 = (void *)a1 + 96;
    *(uint128_t *)v18 = v13;
    *(uint128_t *)((void *)a1 + 112) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14)))), 0x3f800000, 0, 1, 2, 4);
    if (a3 == 0) {
        v19 = *(v256_u *)v17;
        *(v256_u *)((void *)a1 + 352) = *(v256_u *)v18;
        *(v256_u *)((void *)a1 + 320) = v19;
        v20 = (void *)a1 + 640;
        *(uint128_t *)v20 = v14;
        v21 = (void *)a1 + 656;
        *(uint128_t *)v21 = v15;
        v22 = (void *)a1 + 672;
        *(uint128_t *)v22 = v13;
        *(uint128_u *)((void *)a1 + 896) = *(uint128_u *)v20;
        *(uint128_u *)((void *)a1 + 912) = *(uint128_u *)v21;
        *(uint128_u *)((void *)a1 + 928) = *(uint128_u *)v22;
        *(uint128_u *)((void *)a1 + 944) = *(uint128_u *)((void *)a1 + 688);
    } else {
        *(uint128_t *)((void *)a1 + 640) = v14;
        *(uint128_t *)((void *)a1 + 656) = v15;
        *(uint128_t *)((void *)a1 + 672) = v13;
    }
    *(uint128_t *)((void *)a1 + 768) = v11;
    *(uint128_t *)((void *)a1 + 784) = v7;
    *(uint128_t *)((void *)a1 + 800) = v12;
    v23 = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)((void *)a1 + 576) = *(v256_u *)a1;
    *(v256_u *)((void *)a1 + 608) = v23;
    v24 = *(uint128_t *)v1;
    v25 = *(uint128_t *)((void *)a1 + 1136);
    v26 = v_sub16x8(v25, v24);
    local_78 = v26;
    v27 = v_shuffle32x4(v_fsub32x4(v25, v24), v26, 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 624) = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27), 0x3f800000, 0, 1, 2, 4);
    v29 = *(v256_u *)((void *)a1 + 288);
    *(v256_u *)((void *)a1 + 832) = *(v256_u *)((void *)a1 + 256);
    *(v256_u *)((void *)a1 + 864) = v29;
    v30 = *(uint128_t *)v1;
    v31 = *(uint128_t *)((void *)a1 + 1152);
    v32 = v_sub16x8(v31, v30);
    local_88 = v32;
    v33 = v_shuffle32x4(v_fsub32x4(v31, v30), v32, 0, 1, 2, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 880) = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33), 0x3f800000, 0, 1, 2, 4);
    if (__builtin_expect(!!(a1->f0x716_8 == 0), 0)) {
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), 0));
        v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = v_shuffle32x4(v_fmul32x4(v36, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v37 << 64) | v37, 0, 1, -1, 4);
    } else {
        v38 = *(uint128_t *)v1;
    }
    *(uint128_t *)((void *)a1 + 1024) = v38;
    sub_145432220(a1);
    sub_144fa2c70(a1); return;
}

void sub_1408760c0(void *a1)
{
    struct class_1462064e0 *v1;
    uint128_t local_28;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1968);
    if (v1 != NULL) {
        sub_14128acf0(v1, 1);
        local_28 = *(uint128_t *)a1;
        v1->vt->vf2(v1, &local_28);
    }
    return;
}
