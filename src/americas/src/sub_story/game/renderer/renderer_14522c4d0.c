#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e0f0.h"
#include "americas/src/sub_story/game/peds/peds_14038e110.h"
#include "americas/src/sub_story/game/peds/peds_14038e130.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14522cf00.h"

void sub_14522c4d0(struct s_14522c4d0_0 *a1, struct s_14522c4d0_1 *a2, void *a3, uint128_t a4, uint8_t a5)
{
    v256_t v1, v74, v132, v133;
    void *v2, *v80;
    uint32_t v3, v5, v6, v7, v10, v11, v125, v127, v128, v129;
    struct s_14522c4d0_32 *v4;
    uint64_t v8, v73, v120, v122, v124, v134, v135;
    struct s_14522c4d0_34 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v121;
    float v28;
    struct s_14522c4d0_35 *v72;
    uint8_t v75, v131;
    struct s_1430ca9b0_0 *v76;
    struct s_14522c4d0_33 *v123;
    struct s_14522c4d0_36 *v126;
    struct s_14038e8e0_0 *v130;
    uint8_t local_188[32];
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_118[64];

    v1 = *(v256_u *)a3;
    v2 = (void *)a2 + 16;
    *(v256_u *)v2 = *(v256_u *)(a3 + 16);
    *(v256_u *)a2 = v1;
    v3 = a1->f0x2b0_32;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    v5 = v3 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0;
    if (*(uint8_t *)(v8 + 48) == 3 && (a1->f0x345_8 & 0x40) != 0) {
        sub_14522cea0(a1->f0x254_32, *(uint32_u *)(v8 + 156), *(uint32_u *)(a1->f0x3a0_64 + 96), a2);
    }
    v9 = (struct s_14522c4d0_34 *)a1->f0x3b0_64;
    if (v9 != NULL) {
        v10 = v9->f0x44_32;
        if (v10 == 0) {
            v11 = 0x3f800000;
        } else {
            v11 = as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v9->f0x40_32) / (float)(int64_t)(uint64_t)v10));
        }
        v12 = *(uint128_t *)v9;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v9->f0xc_32;
        *(uint128_t *)local_188 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
        v21 = rsqrtps(v20);
        v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        v23 = v_fmul32x4(v18, v18);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v25 = a2->f0xc_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = *(uint128_t *)a2;
        v28 = as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v22)));
        v29 = v_fadd32x4(v27, v27);
        v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v26), v33, v_fmul32x4(v30, v29));
        v35 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v26));
        v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_145058cd0(local_168, local_188, as_f32(v11) * (v28 + v28));
        v37 = *(uint128_t *)local_168;
        v38 = *(uint128_t *)&local_168[16];
        v39 = (uint32_t)v36;
        v40 = *(uint128_t *)&local_168[32];
        v41 = (uint32_t)v34;
        v42 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37)));
        v43 = (uint32_t)v35;
        v44 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        v45 = v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v37)));
        v46 = v_shuffle32x4(v45, v_shuffle32x4(v42, v44, 0, 5, 2, 3), 4, 5, 2, 3);
        v47 = v_shuffle32x4(v_shuffle32x4(v42, v44, 4, 5, 2, 3), v45, 0, 5, 2, 3);
        v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
        v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
        v50 = v_fadd32x4(v49, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
        v51 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v46, v49), v50, 0, 1, 2, 7));
        v52 = rsqrtps(v51);
        v53 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
        v54 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
        v55 = v_shuffle32x4(v_shuffle32x4(v44, v45, 4, 5, 2, 3), v42, 2, 0, 5, 4);
        v56 = (uint32_t)v42;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_fadd32x4(v48, v55);
        v59 = v_fsub32x4(v55, v48);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
        v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
        v63 = (uint32_t)v60;
        v64 = (uint32_t)v_fcmp_olt32x4(0, v50);
        v65 = v11;
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v54) & v_fcmp_olt32x4(v53, v54), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v53), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v51, 4, 1, 2, 3), v_shuffle32x4(v63, v63, 0, 0, 0, 0)))));
        v66 = *(uint128_t *)v2;
        v67 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)(a1->f0x3b0_64 + 16), v66);
        *(uint128_t *)&local_188[16] = v66;
        v68 = v_shuffle32x4(v67, *(uint128_u *)&local_188[16], 0, 1, 2, 7);
        v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v70 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v68));
        v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v68), 0, 1, 2, 7);
    }
    v72 = (struct s_14522c4d0_35 *)a1->f0x130_64;
    if (v72 != NULL) {
        v73 = v72->f0x50_64;
        if (v73 != 0) {
            ((fn_t)v73)(local_168, ((uint64_t)v72 + 15) & 0xfffffffffffffff0, a2, a1, a1->f0x3a0_64);
            v74 = *(v256_u *)local_168;
            *(v256_u *)v2 = *(v256_u *)&local_168[16];
            *(v256_u *)a2 = v74;
        }
    }
    v75 = a5;
    v76 = (struct s_1430ca9b0_0 *)a1->f0x358_64;
    if (v76 != NULL) {
        v77 = *(uint128_t *)a2;
        v78 = a2->f0xc_32;
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = (void *)a2 + 32;
        v81 = *(uint128_t *)v80;
        v82 = v_fadd32x4(v77, v77);
        v83 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
        v84 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
        v85 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
        v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
        v87 = v_fmuladd32x4(v_fneg32x4(v79), v86, v_fmul32x4(v83, v82));
        v88 = v_fmuladd32x4(v84, v82, v_fmul32x4(v85, v79));
        v89 = v_fmuladd32x4(v_fneg32x4(v86), v84, v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v90 = *(uint128_t *)v2;
        *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v87, v_shuffle32x4(v89, v88, 0, 5, 2, 3), 4, 5, 2, 3), v81);
        *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v88, v_shuffle32x4(v87, v89, 0, 5, 2, 3), 4, 5, 2, 3), v81);
        *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v89, v_shuffle32x4(v88, v87, 0, 5, 2, 3), 4, 5, 2, 3), v81);
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v90);
        sub_1430ca600(v76, local_118, local_168, a4);
        v92 = *(uint128_t *)local_118;
        v93 = *(uint128_t *)&local_118[16];
        v94 = *(uint128_t *)&local_118[32];
        v95 = *(uint32_u *)&local_118[40];
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = *(uint128_t *)&local_118[48];
        v98 = v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3);
        v99 = v_shuffle32x4(v_shuffle32x4(v92, v93, 4, 5, 2, 3), v94, 0, 5, 2, 3);
        v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
        v101 = v_fadd32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 6), v_shuffle32x4(v98, v98, 1, 2, 4, 5));
        v102 = v_fadd32x4(v101, v_shuffle32x4(v98, v98, 0, 1, 6, 4));
        v103 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v98, v101), v102, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v104 = rsqrtps(v103);
        v105 = v_shuffle32x4(v_shuffle32x4(v93, v94, 4, 5, 2, 3), v92, 2, 0, 5, 4);
        v106 = v_fadd32x4(v105, v100);
        v107 = v_fsub32x4(v105, v100);
        v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v103, v_fmul32x4(v104, v104)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v109 = v_shuffle32x4(v106, v107, 4, 1, 2, 3);
        v110 = v_shuffle32x4(v106, v107, 0, 5, 2, 3);
        v111 = (uint32_t)v108;
        v112 = v_fmuladd32x4(v92, v92, v_fmuladd32x4(v93, v93, v_fmul32x4(v94, v94)));
        v113 = *(uint32_u *)local_118;
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = *(uint32_u *)&local_118[20];
        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
        v117 = (uint32_t)v_fcmp_olt32x4(0, v102);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v_shuffle32x4(v107, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v96) & v_fcmp_olt32x4(v116, v96), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v106, v107, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v116), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v110, v110, 1, 2), v103, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v109, v109, 0, 2, 5, 4), v103, 4, 1, 2, 3)))));
        v118 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v119 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v118, v118), v97));
        v120 = v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
        v121 = rsqrtps(v112);
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), ((uint128_t)v120 << 64) | v120, 0, 1, 2, 4);
        *(uint128_t *)v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v112);
    }
    if (v75 == 0) {
        return;
    }
    v122 = a1->f0x350_64;
    if ((uint8_t)sub_14038e0f0(v122, a1->f0x485_8) == 0) {
        return;
    }
    v123 = (struct s_14522c4d0_33 *)a1->f0x3a0_64;
    v124 = a1->f0x360_64;
    sub_14038e1e0(v122, local_188, VCALL(v123, 26)(v123), v124, (uint32_t)a4);
    v125 = a1->f0x2b0_32;
    v126 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v125 >> 17) & 0x1f) << 3));
    v127 = v125 & 0x1ffff;
    v128 = v126->f0x30_32;
    v129 = *(uint32_u *)(v126->f0x28_64 + ((uint64_t)v127 << 2));
    sub_14038e180(a1->f0x350_64, local_128, *(uint32_u *)(((((v125 >> 22) ^ ((v129 >> 17) & 0x3ff)) | ((v129 & v128) ^ v128)) == 0 ? v127 * v126->f0x8_32 + v126->f0x0_64 : 0) + 156), a1->f0x360_64);
    sub_14038e130(local_188, *(uint32_u *)&local_128[4], *(uint64_u *)&local_128[8]);
    v130 = (struct s_14038e8e0_0 *)a1->f0x350_64;
    v131 = (a1->f0x484_8 & 4) >> 2;
    sub_14038e8e0(v130, local_168, (uint32_t)sub_14038e110(a1->f0x394_32), a2, local_188, v131);
    v132 = *(v256_u *)&local_168[16];
    v133 = *(v256_u *)local_168;
    *(uint32_u *)&local_128[4] = 0;
    v134 = *(uint64_u *)&local_128[8];
    *(v256_u *)v2 = v132;
    *(v256_u *)a2 = v133;
    if (v134 != 0) {
        sub_144d9c130(v134);
    }
    *(uint32_u *)&local_188[4] = 0;
    v135 = *(uint64_u *)&local_188[8];
    if (v135 != 0) {
        sub_144d9c130(v135);
    }
    return;
}

uint64_t sub_14522cea0(float a1, uint32_t a2, uint128_t a3, struct s_14522cea0_3 *a4)
{
    uint128_t v1, v4;
    uint64_t v2;
    void *v3;

    v1 = ((float (*)(FD_ANYARGS))sub_14522cf00)(a2, a3,   &v2);
    v3 = (void *)a4 + 16;
    v4 = (uint128_t)as_u32(a4->f0x18_f32 - as_f32((uint32_t)v1) * a1);
    *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 1, 6, 3);
    return v2;
}
