#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f1670.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1420f08a0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1420f1670(struct s_1420f1670_0 *a1, struct s_1420f1670_1 *a2)
{
    uint128_t v1, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v86, v89, v90, v91, v92, v93, v94, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v109, v110, v111, v113, v114, v119, v120, v122;
    v256_t v2, v4;
    void *v3, *v23;
    uint64_t v5, v6, v8, v10, v11, v137, v140, v143, v144;
    struct s_1420f1670_33 *v7;
    uint16_t v9, v12, v14, v138;
    uint32_t v13, v15, v136, v139, v141;
    uint8_t v16;
    struct s_1420f1670_34 *v17;
    struct s_1420f1670_35 *v18;
    float v22, v49, v51, v66, v85, v87, v88, v95, v96, v97, v107, v108, v112, v115, v116, v117, v118,
        v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135;
    bool v142;
    uint32_t local_22c0;
    uint32_t local_22bc;
    uint8_t local_22b8[16];
    uint8_t local_22a8[16];
    uint8_t local_2298[16];
    uint8_t local_2288[16];
    uint128_t local_2278;
    uint8_t local_2268[16];
    uint128_t local_2258;
    uint8_t local_2248[16];
    uint8_t local_2238[16];
    uint8_t local_2228[16];
    uint8_t local_2218[16];
    uint8_t local_2208[16];
    uint8_t local_21f8[16];
    uint128_t local_21e8;
    uint8_t local_21d0[40];
    uint8_t local_21a8[208];
    uint8_t local_20d8[8192];

    __chkstk();
    v1 = *(uint128_t *)&a2->f0x40_32;
    v2 = *(v256_u *)a2;
    v3 = (void *)a2 + 32;
    v4 = *(v256_u *)v3;
    v5 = a2->f0x50_64;
    v6 = a2->f0x58_64;
    v7 = *(ptr_u *)&g_14abbf348;
    *(ptr_u *)local_21d0 = v7;
    *(ptr_u *)&local_21d0[8] = local_21a8;
    *(v256_u *)&local_21a8[32] = v4;
    *(v256_u *)local_21a8 = v2;
    *(uint32_u *)&local_21a8[128] = 4;
    *(uint128_t *)&local_21a8[64] = v1;
    *(uint64_u *)&local_21a8[144] = v5;
    *(uint64_u *)&local_21a8[152] = 0;
    *(uint64_u *)&local_21a8[160] = v6;
    *(uint8_t *)&local_21a8[168] = 4;
    *(uint32_u *)&local_21a8[172] = 0;
    *(uint16_u *)&local_21a8[176] = 1;
    *(ptr_u *)&local_21a8[200] = local_20d8;
    *(uint64_u *)&local_21a8[192] = 1024;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v9 = *(uint16_u *)v8;
    *(uint16_u *)v8 = (uint32_t)v9 + 1;
    if (v9 != 0) {
    } else {
        sub_1400716e0(&g_14aad4568);
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v10 == 0) {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v12 = *(uint16_u *)v11;
        if (v12 != 0) {
            v13 = v12;
            v14 = 1;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v13 = *(uint16_u *)v11;
            v14 = (uint32_t)*(uint16_u *)v10 + 1;
        }
        v15 = v13 + 2;
        *(uint16_u *)v10 = v14;
        *(uint16_u *)v11 = v15;
        v16 = 1;
    } else {
        v16 = 0;
    }
    *(uint8_t *)&local_21d0[16] = v16;
    v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((v17->f0x13a4_16 | v17->f0x13a2_16) != 0) {
        sub_1444412e0(v7->f0x141a8_64);
    }
    v18 = (struct s_1420f1670_35 *)sub_1453b1570(v7->f0x141a8_64, local_21a8);
    if (v18 != NULL) {
        local_2258 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        do {
            v19 = *(uint128_t *)((void *)v18 + 80);
            v20 = *(uint128_t *)((void *)v18 + 96);
            v21 = *(uint128_t *)((void *)v18 + 112);
            v22 = a2->f0x40_f32;
            v23 = *(ptr_u *)(v18->f0x8_64 + 32);
            v24 = *(uint128_t *)(v23 + 32);
            local_22bc = as_u32(v22);
            v25 = v_fmul32x4(v_fadd32x4(v24, *(uint128_u *)(v23 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = *(uint128_t *)((void *)v18 + 128);
            v27 = v_fsub32x4(v24, v25);
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = (uint32_t)v25;
            v30 = *(uint128_t *)a2;
            v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26))))), *(uint128_u *)((void *)a2 + 48));
            v32 = v_shuffle32x4(v_fmul32x4(v19, v30), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v30, v21), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v20, v30), 0, 0, 1, 2, 7);
            *(uint128_t *)local_2288 = v32;
            v35 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v32, v34, 0, 2, 4, 6), v_shuffle32x4(v32, v34, 1, 3, 5, 7));
            *(uint128_t *)local_22a8 = v33;
            *(uint128_t *)local_2298 = v34;
            v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
            v38 = v_shuffle32x4(v_fmul32x4(v19, v31), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v20, v31), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v31, v21), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
            v43 = v37 & local_2258;
            v44 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
            v45 = v_shuffle32x4(v_fmul32x4(v43, v27), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v44, v37), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
            if (f32_max_x86(v49, as_f32(as_u32(v49) ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) + v22) goto continue_b29;
            v50 = *(uint128_t *)((void *)a2 + 16);
            v51 = a2->f0x44_f32;
            local_22c0 = as_u32(v51);
            v52 = v_shuffle32x4(v_fmul32x4(v19, v50), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v20, v50), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v50, v21), 0, 0, 1, 2, 7);
            *(uint128_t *)local_2268 = v54;
            v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
            v58 = v57 & local_2258;
            v59 = v_shuffle32x4(v_fmul32x4(v44, v57), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v58, v27), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            *(uint128_t *)local_22b8 = v63;
            v64 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v63)), v63, v64)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) + v51) goto continue_b29;
            v65 = *(uint128_t *)v3;
            v66 = a2->f0x48_f32;
            v67 = v_shuffle32x4(v_fmul32x4(v65, v21), 0, 0, 1, 2, 7);
            v68 = v_shuffle32x4(v_fmul32x4(v65, v19), 0, 0, 1, 2, 7);
            v69 = v_shuffle32x4(v_fmul32x4(v65, v20), 0, 0, 1, 2, 7);
            local_2278 = v67;
            v70 = v_fadd32x4(v_shuffle32x4(v67, v69, 0, 2, 4, 6), v_shuffle32x4(v67, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
            v73 = v72 & local_2258;
            v74 = v_shuffle32x4(v_fmul32x4(v44, v72), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_shuffle32x4(v_fmul32x4(v73, v27), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v76)), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000))) > v66 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))) goto continue_b29;
            v79 = *(uint128_t *)local_2288;
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            *(uint128_t *)local_21f8 = v81;
            v85 = as_f32(local_22bc);
            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            *(uint128_t *)local_2208 = v83;
            v87 = f32_fma(as_f32((uint32_t)v58), as_f32(local_22c0), f32_fma(as_f32((uint32_t)v43), v85, as_f32((uint32_t)v27)));
            local_21e8 = v86;
            v88 = f32_fma(as_f32((uint32_t)v83), as_f32((uint32_t)v64), -f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v86), v49 * as_f32((uint32_t)v81)));
            if (f32_max_x86(as_f32(as_u32(v88) ^ 0x80000000), v88) > f32_fma(as_f32((uint32_t)v73), v66, v87)) goto continue_b29;
            v89 = *(uint128_t *)local_2298;
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            *(uint128_t *)local_2218 = v91;
            *(uint128_t *)local_2228 = v93;
            v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
            v96 = f32_fma(as_f32((uint32_t)v93), as_f32((uint32_t)v64), -f32_fma(as_f32((uint32_t)v76), v95, v49 * as_f32((uint32_t)v91)));
            v97 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
            if (f32_max_x86(as_f32(as_u32(v96) ^ 0x80000000), v96) > f32_fma(v66, as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3)), as_f32(local_22c0), f32_fma(as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)), as_f32(local_22bc), v97)))) goto continue_b29;
            v98 = *(uint128_t *)local_22a8;
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = *(uint128_t *)local_2268;
            v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v103 = local_2278;
            *(uint128_t *)local_2248 = v101;
            v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            *(uint128_t *)local_2268 = v104;
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            local_2278 = v106;
            v107 = f32_fma(as_f32((uint32_t)v104), as_f32((uint32_t)v64), -f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v106), v49 * as_f32((uint32_t)v101)));
            v108 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
            if (f32_max_x86(as_f32(as_u32(v107) ^ 0x80000000), v107) > f32_fma(v66, as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)), as_f32(local_22c0), f32_fma(as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)), as_f32(local_22bc), v108)))) goto continue_b29;
            v109 = v_fadd32x4(v43, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v110 = v_fadd32x4(v58, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v111 = v_fadd32x4(v73, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v112 = as_f32((uint32_t)local_21e8) * *(float_u *)local_22b8;
            v113 = v_shuffle32x4(v109, v109, 1, 1, 3, 3);
            v114 = v_shuffle64x2(v109, v109, 1, 2);
            *(uint128_t *)local_2288 = v113;
            v115 = -as_f32((uint32_t)v76);
            v116 = f32_fma(v115, *(float_u *)local_2208, v112);
            *(uint128_t *)local_22a8 = v114;
            if (f32_max_x86(as_f32(as_u32(v116) ^ 0x80000000), v116) >= f32_fma(as_f32((uint32_t)v111), as_f32(local_22c0), f32_fma(as_f32((uint32_t)v110), v66, f32_fma(as_f32((uint32_t)v114), v97, v108 * as_f32((uint32_t)v113))))) goto continue_b29;
            v117 = f32_fma(as_f32((uint32_t)v27), *(float_u *)local_22a8, as_f32((uint32_t)v109) * v108);
            v118 = v95 * *(float_u *)local_22b8;
            v119 = v_shuffle32x4(v110, v110, 1, 1, 3, 3);
            v120 = v_shuffle32x4(v111, v111, 1, 1, 3, 3);
            *(uint128_t *)&local_21d0[24] = v120;
            v121 = f32_fma(v115, *(float_u *)local_2228, v118);
            if (f32_max_x86(as_f32(as_u32(v121) ^ 0x80000000), v121) >= f32_fma(as_f32((uint32_t)v120), as_f32(local_22c0), f32_fma(as_f32((uint32_t)v119), v66, v117))) goto continue_b29;
            v122 = v_shuffle64x2(v110, v110, 1, 2);
            v123 = as_f32((uint32_t)local_2278) * *(float_u *)local_22b8;
            *(uint128_t *)local_2298 = v122;
            v124 = f32_fma(v115, *(float_u *)local_2268, v123);
            v125 = as_f32((uint32_t)v_shuffle64x2(v111, v111, 1, 2));
            if (f32_max_x86(as_f32(as_u32(v124) ^ 0x80000000), v124) >= f32_fma(v125, as_f32(local_22c0), f32_fma(as_f32((uint32_t)v122), v66, f32_fma(as_f32((uint32_t)v27), *(float_u *)local_2288, as_f32((uint32_t)v109) * v97)))) goto continue_b29;
            v126 = as_f32((uint32_t)v76) * *(float_u *)local_21f8;
            *(uint128_t *)local_2238 = v119;
            v127 = -v49;
            v128 = f32_fma(v127, as_f32((uint32_t)local_21e8), v126);
            v129 = as_f32((uint32_t)*(uint128_t *)&local_21d0[24]);
            if (f32_max_x86(as_f32(as_u32(v128) ^ 0x80000000), v128) >= f32_fma(as_f32((uint32_t)v111), as_f32(local_22bc), f32_fma(v97, *(float_u *)local_2298, f32_fma(v108, *(float_u *)local_2238, as_f32((uint32_t)v109) * v66)))) goto continue_b29;
            v130 = f32_fma(v127, v95, as_f32((uint32_t)v76) * *(float_u *)local_2218);
            if (f32_max_x86(as_f32(as_u32(v130) ^ 0x80000000), v130) >= f32_fma(v129, as_f32(local_22bc), f32_fma(as_f32((uint32_t)v27), *(float_u *)local_2298, f32_fma(as_f32((uint32_t)v110), v108, v66 * *(float_u *)local_2288)))) goto continue_b29;
            v131 = f32_fma(v127, as_f32((uint32_t)local_2278), as_f32((uint32_t)v76) * *(float_u *)local_2248);
            v132 = as_f32((uint32_t)*(uint128_t *)local_2238);
            if (f32_max_x86(as_f32(as_u32(v131) ^ 0x80000000), v131) >= f32_fma(v125, as_f32(local_22bc), f32_fma(v132, as_f32((uint32_t)v27), f32_fma(as_f32((uint32_t)v110), v97, v66 * *(float_u *)local_22a8))) || (v133 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_21f8), *(float_u *)local_22b8, v49 * *(float_u *)local_2208), f32_max_x86(as_f32(as_u32(v133) ^ 0x80000000), v133) >= f32_fma(v125, v97, f32_fma(v129, v108, f32_fma(as_f32((uint32_t)v110), as_f32(local_22bc), as_f32((uint32_t)v109) * as_f32(local_22c0))))) || (v134 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_2218), *(float_u *)local_22b8, v49 * *(float_u *)local_2228), f32_max_x86(as_f32(as_u32(v134) ^ 0x80000000), v134) >= f32_fma(as_f32((uint32_t)v27), v125, f32_fma(as_f32((uint32_t)v111), v108, f32_fma(v132, as_f32(local_22bc), as_f32((uint32_t)*(uint128_t *)local_2288) * as_f32(local_22c0))))) || (v135 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_2248), *(float_u *)local_22b8, v49 * *(float_u *)local_2268), f32_max_x86(as_f32(as_u32(v135) ^ 0x80000000), v135) >= f32_fma(v129, as_f32((uint32_t)v27), f32_fma(as_f32((uint32_t)v111), v97, f32_fma(as_f32(local_22bc), *(float_u *)local_2298, as_f32((uint32_t)*(uint128_t *)local_22a8) * as_f32(local_22c0)))))) goto continue_b29;
            v136 = v18->f0x10_32;
            v137 = a1->f0x8_64 + ((uint64_t)(uint16_t)v136 << 1);
            v138 = *(uint16_u *)v137;
            if (v138 < (uint16_t)a1->f0x14_32) {
                if (*(uint32_u *)(a1->f0x18_64 + ((uint64_t)v138 << 2)) == v136) goto continue_b29;
            }
            v139 = a1->f0x10_32;
            if ((uint16_t)a1->f0x14_32 >= (uint16_t)v139) goto continue_b29;
            *(uint16_u *)v137 = a1->f0x14_32;
            v140 = a1->f0x14_32;
            for (;;) {
                if ((uint32_t)v140 == v139) break;
                v141 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v140, (uint32_t)(v140 + 1));
                v142 = (uint32_t)v140 == v141;
                v143 = v142 ? v140 : (uint64_t)v141;
                if ((uint32_t)v140 == v141) {
                    *(uint32_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v143 << 2)) = v136;
                    break;
                }
                v140 = v143;
            }
        continue_b29:
            v18 = (struct s_1420f1670_35 *)sub_140740520(local_21a8);
        } while (v18 != NULL);
    }
    sub_140740bc0(local_21d0);
    *(uint32_u *)&local_21a8[196] = 0;
    v144 = *(uint64_u *)&local_21a8[200];
    if ((uint64_t)local_20d8 != v144 && v144 != 0) {
        sub_144d9c130(v144);
    }
    return;
}
