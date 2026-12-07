#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420919d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1420919d0(uint64_t a1)
{
    void *v1, *v2, *v12, *v16, *v26, *v30, *v46, *v51, *v52;
    uint32_t v3, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v25, v129;
    struct s_1420919d0_32 *v4;
    struct s_1420919d0_33 *v5;
    uint128_t v13, v17, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v127, v128;
    struct s_1420919d0_35 *v22;
    float v23, v67, v87, v107, v126;
    bool v24;
    struct s_1420919d0_36 *v45;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[296];
    uint8_t local_5e8[1312];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1420919d0_32 *)sub_1450bb780(v3);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return;
    }
    v5 = (struct s_1420919d0_33 *)sub_144fe37f0(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = v6 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v5->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_142091af2;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == NULL) {
                    return;
                }
                v23 = v22->f0x1d4_f32;
                v24 = f32_unordered(v23, 0.0f);
                if (!f32_lessgreater(v23, 0.0f) && !v24) {
                    return;
                }
                sub_144ee9d60(local_5e8, v1);
                sub_140acc3f0(local_5e8, local_718, 1);
                if (*(uint32_u *)&local_718[272] == 0 || *(uint32_u *)&local_718[276] == 0) {
                    return;
                }
                v25 = *(uint32_u *)&local_718[292];
                local_738 = *(uint128_t *)&local_718[64];
                sub_140aa8120(&local_738, v25, &local_728);
                v26 = v1 + 96;
                v27 = *(uint128_t *)v26;
                v28 = v_shuffle32x4(v_fmul32x4(v27, local_728), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                    return;
                }
                v30 = *(ptr_u *)(v1 + 32);
                v31 = *(uint128_t *)(v30 + 48);
                v32 = *(uint128_t *)(v30 + 64);
                v33 = v_fmul32x4(v_fadd32x4(v31, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v34 = v_fmul32x4(v_fsub32x4(v32, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v35 = v_shuffle64x2(v34, v34, 1, 2);
                v36 = v_shuffle32x4(v_shuffle32x4(v33, insert128(v35, as_u32(f32_fma(as_f32((uint32_t)v35), -0.8f, as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)))), 0, 32), 0, 1, 4, 3), v33, 0, 1, 2, 4);
                v37 = (uint128_t)as_u32(as_f32((uint32_t)v34) * 0.5f);
                v38 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)) * 0.5f);
                v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0x3f80000000000000);
                v40 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0x3f800000);
                v41 = v_fadd32x4(v36, v40);
                v42 = v_fsub32x4(v36, v40);
                v43 = v_fadd32x4(v41, v39);
                v44 = v_fadd32x4(v42, v39);
                v45 = (struct s_1420919d0_36 *)sub_1450bb780(*(uint32_u *)v2);
                v46 = v1 + 112;
                v47 = *(uint128_t *)v46;
                v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v49 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48);
                v50 = (uint32_t)v43;
                v51 = v1 + 64;
                v52 = v1 + 80;
                v53 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v27, v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v51, v47)));
                v54 = v_shuffle32x4(v53, v47, 0, 1, 2, 7);
                v55 = v_fround_rtz32x4(v_fmul32x4(v49, v54));
                v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                v57 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v47), 0, 1, 2, 7);
                v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
                local_758 = v59;
                sub_1400e2180(v45->f0x8_64, &local_748, &local_758);
                v60 = *(uint128_t *)v26;
                v61 = local_748;
                v62 = v_shuffle32x4(v_fmul32x4(v61, v60), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fmuladd32x4(v_fneg32x4(v60), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v61);
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) {
                    v67 = v22->f0x1d4_f32;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v45->f0x8_64,   &v68);
                    local_778 = v59;
                    v69 = (uint128_t)as_u32(v67 * as_f32((uint32_t)v68) * -0.25f);
                    local_768 = v_fmul32x4(v61, v_shuffle32x4(v69, v69, 0, 0, 0, 0));
                    sub_1417cb5f0(v45->f0x8_64, &local_778, &local_768);
                    v60 = *(uint128_t *)v26;
                }
                v70 = *(uint128_t *)v46;
                v71 = (uint32_t)v44;
                v72 = v_fsub32x4(v42, v39);
                v73 = v_fmuladd32x4(v60, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)v51, v70)));
                v74 = v_shuffle32x4(v73, v70, 0, 1, 2, 7);
                v75 = v_fround_rtz32x4(v_fmul32x4(v49, v74));
                v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
                v77 = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v75, u128(0xc2000000c2000000, 0xc2000000c2000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v70), 0, 1, 2, 7);
                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v79 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77);
                local_758 = v79;
                sub_1400e2180(v45->f0x8_64, &local_748, &local_758);
                v80 = *(uint128_t *)v26;
                v81 = local_748;
                v82 = v_shuffle32x4(v_fmul32x4(v81, v80), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fmuladd32x4(v_fneg32x4(v80), v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v81);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))))) {
                    v87 = v22->f0x1d4_f32;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v45->f0x8_64,   &v88);
                    local_778 = v79;
                    v89 = (uint128_t)as_u32(v87 * as_f32((uint32_t)v88) * -0.25f);
                    local_768 = v_fmul32x4(v81, v_shuffle32x4(v89, v89, 0, 0, 0, 0));
                    sub_1417cb5f0(v45->f0x8_64, &local_778, &local_768);
                    v80 = *(uint128_t *)v26;
                }
                v90 = *(uint128_t *)v46;
                v91 = (uint32_t)v72;
                v92 = v_fsub32x4(v41, v39);
                v93 = v_fmuladd32x4(v80, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)v51, v90)));
                v94 = v_shuffle32x4(v93, v90, 0, 1, 2, 7);
                v95 = v_fround_rtz32x4(v_fmul32x4(v49, v94));
                v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
                v97 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v95, u128(0xc2000000c2000000, 0xc2000000c2000000), v94), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v90), 0, 1, 2, 7);
                v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v99 = v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97);
                local_758 = v99;
                sub_1400e2180(v45->f0x8_64, &local_748, &local_758);
                v100 = *(uint128_t *)v26;
                v101 = local_748;
                v102 = v_shuffle32x4(v_fmul32x4(v101, v100), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fmuladd32x4(v_fneg32x4(v100), v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), v101);
                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))))) {
                    v107 = v22->f0x1d4_f32;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v45->f0x8_64,   &v108);
                    local_778 = v99;
                    v109 = (uint128_t)as_u32(v107 * as_f32((uint32_t)v108) * -0.25f);
                    local_768 = v_fmul32x4(v101, v_shuffle32x4(v109, v109, 0, 0, 0, 0));
                    sub_1417cb5f0(v45->f0x8_64, &local_778, &local_768);
                    v100 = *(uint128_t *)v26;
                }
                v110 = *(uint128_t *)v46;
                v111 = (uint32_t)v92;
                v112 = v_fmuladd32x4(v100, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)v51, v110)));
                v113 = v_shuffle32x4(v112, v110, 0, 1, 2, 7);
                v114 = v_fround_rtz32x4(v_fmul32x4(v49, v113));
                v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
                v116 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v114, u128(0xc2000000c2000000, 0xc2000000c2000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v110), 0, 1, 2, 7);
                v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v118 = v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v116);
                local_758 = v118;
                sub_1400e2180(v45->f0x8_64, &local_748, &local_758);
                v119 = *(uint128_t *)v26;
                v120 = local_748;
                v121 = v_shuffle32x4(v_fmul32x4(v120, v119), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v123 = v_fmuladd32x4(v_fneg32x4(v119), v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v120);
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                    return;
                }
                v126 = v22->f0x1d4_f32;
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v45->f0x8_64,   &v127);
                local_778 = v118;
                v128 = (uint128_t)as_u32(as_f32((uint32_t)v127) * v126 * -0.25f);
                local_768 = v_fmul32x4(v120, v_shuffle32x4(v128, v128, 0, 0, 0, 0));
                sub_1417cb5f0(v45->f0x8_64, &local_778, &local_768);
                return;
            continue_142091af2:
                v129 = (v19 - 1) & v19;
                v19 = v129;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}
