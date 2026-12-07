#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453edf20.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140824820.h"
#include "americas/src/sub_story/game/peds/peds_140824930.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/task/ai_140cf8030.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

void sub_1453edf20(struct s_1453edf20_0 *a1, struct s_1453edf20_1 *a2)
{
    float v1, v69;
    uint64_t v2, v4, v7, v9, v10, v11, v12, v13, v14, v20, v25, v36, v41, v47, v57, v62, v70, v75, v86,
        v91, v98, v105, v110, v111, v112, v113, v114, v115, v116, v118, v120, v123, v125, v127, v128,
        v129, v158, v163, v165, v166, v168, v170, v171;
    void *v3, *v18, *v21, *v22, *v28, *v43, *v108, *v121, *v122, *v124, *v126, *v138, *v139, *v140, *v144,
        *v159, *v164, *v169, *v172;
    struct s_1453edf20_32 *v5;
    uint128_t v6, v26, v27, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v42, v44, v45, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v63, v64, v65, v66, v67, v72, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97,
        v99, v100, v101, v102, v103, v104, v106, v107, v130, v131, v132, v133, v134, v135, v136, v137,
        v149, v150, v151, v152;
    uint32_t v8;
    struct class_14655f2f0 *v15;
    v256_t v16, v17, v24, v46, v68, v74, v117, v141, v142, v143, v145, v146, v147, v148, v153, v154, v155,
        v156, v157;
    struct s_1453edf20_33 *v19;
    struct s_1453edf20_34 *v23;
    struct s_1453edf20_40 *v71;
    struct s_1453edf20_35 *v73;
    struct s_1453edf20_36 *v109;
    struct s_1453edf20_37 *v119;
    uint8_t v160, v161;
    struct s_1453edf20_39 *v162;
    struct s_1453edf20_42 *v167;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_38c[4];
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[64];
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[64];
    uint8_t local_2a8[64];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a1->f0x180_8 != 1) {
        return;
    }
    v1 = a2->f0x58_f32;
    local_3a0 = (uint64_t)a1;
    local_3a8 = (uint64_t)a2;
    v2 = sub_14528f110(a2, 0);
    v3 = (void *)local_3a8;
    *(uint64_u *)local_338 = v2;
    v4 = sub_14528f110(v3, 1);
    v5 = (struct s_1453edf20_32 *)local_3a8;
    local_380 = v4;
    v6 = (uint32_t)-(int32_t)(0.0f <= v1);
    v7 = (uint64_t)local_338;
    v8 = (v4 & 0xffffffffffffff00) | 1;
    v9 = 0;
    v10 = (uint64_t)local_1e8;
    v11 = (uint64_t)local_268;
    v12 = (uint64_t)local_2e8;
    v13 = (uint64_t)local_168;
    do {
        v14 = v5->f0x5c_32;
        v15 = *(ptr_u *)v7;
        *(uint32_u *)local_38c = v8;
        local_388 = v7;
        sub_140824c60(local_378, v15, v14, __noarg);
        v16 = *(v256_u *)local_378;
        v17 = *(v256_u *)&local_378[32];
        v18 = (void *)local_3a0;
        v19 = (struct s_1453edf20_33 *)local_3a8;
        v20 = v9 << 6;
        *(uint64_u *)&local_338[8] = v20;
        v21 = v18 + v20;
        v22 = v21 + 32;
        *(v256_u *)v22 = v17;
        *(v256_u *)v21 = v16;
        if (v19->f0x344_8 == 1 && v15 != NULL) {
            sub_141b94330(local_378, v15, __noarg, 1);
            v19 = (struct s_1453edf20_33 *)local_3a8;
            *(uint32_u *)(v21 + 56) = *(uint32_u *)&local_378[8] ^ 0x80000000;
        }
        if (sub_14528f110(v19, (uint32_t)v9) == 0) goto continue_1453ee60b;
        v23 = (struct s_1453edf20_34 *)local_3a8;
        local_398 = v9;
        sub_140824820(v23->f0x60_32, v23->f0x64_8, local_378, v15, *(uint32_u *)((void *)v23 + (v9 << 2) + 820), 0);
        v24 = *(v256_u *)&local_378[32];
        *(v256_u *)v10 = *(v256_u *)local_378;
        v25 = v10 + 32;
        *(v256_u *)v25 = v24;
        v26 = *(uint128_t *)v21;
        v27 = *(uint32_u *)v10;
        v28 = v21 + 16;
        v29 = *(uint128_t *)v28;
        v30 = *(uint32_u *)(v10 + 4);
        v31 = *(uint128_t *)v22;
        v32 = *(uint32_u *)(v10 + 8);
        v33 = *(uint32_u *)(v10 + 24);
        v34 = *(uint32_u *)(v10 + 40);
        v35 = *(uint32_u *)(v10 + 56);
        v36 = v10 + 16;
        v37 = *(uint32_u *)v36;
        v38 = *(uint32_u *)(v10 + 20);
        v39 = *(uint32_u *)v25;
        v40 = *(uint32_u *)(v10 + 36);
        v41 = v10 + 48;
        v42 = *(uint32_u *)v41;
        v43 = v21 + 48;
        v44 = v_fmuladd32x4(v26, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v43);
        v45 = *(uint32_u *)(v10 + 52);
        *(uint128_t *)v10 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
        *(uint128_t *)v36 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        *(uint128_t *)v25 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)v41 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v44));
        sub_140824820(v23->f0x60_32, v23->f0x64_8, local_378, v15, (uint32_t)v_select32x4(v6, (uint128_t)as_u32(v1), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
        v46 = *(v256_u *)&local_378[32];
        *(v256_u *)v11 = *(v256_u *)local_378;
        v47 = v11 + 32;
        *(v256_u *)v47 = v46;
        v48 = *(uint128_t *)v21;
        v49 = *(uint32_u *)v11;
        v50 = *(uint128_t *)v28;
        v51 = *(uint32_u *)(v11 + 4);
        v52 = *(uint128_t *)v22;
        v53 = *(uint32_u *)(v11 + 8);
        v54 = *(uint32_u *)(v11 + 24);
        v55 = *(uint32_u *)(v11 + 40);
        v56 = *(uint32_u *)(v11 + 56);
        v57 = v11 + 16;
        v58 = *(uint32_u *)v57;
        v59 = *(uint32_u *)(v11 + 20);
        v60 = *(uint32_u *)v47;
        v61 = *(uint32_u *)(v11 + 36);
        v62 = v11 + 48;
        v63 = *(uint32_u *)v62;
        v64 = v_fmuladd32x4(v48, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v43);
        v65 = *(uint32_u *)(v11 + 52);
        *(uint128_t *)v11 = v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        *(uint128_t *)v57 = v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
        *(uint128_t *)v47 = v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
        *(uint128_t *)v62 = v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v64));
        v66 = sub_140824930(v23);
        v67 = sub_140c7d8c0(v23);
        sub_140824820(v23->f0x60_32, v23->f0x64_8, local_378, v15, (uint32_t)v66, 0);
        v68 = *(v256_u *)&local_378[32];
        *(v256_u *)v12 = *(v256_u *)local_378;
        v69 = as_f32((uint32_t)v66) - as_f32((uint32_t)v67);
        v70 = v12 + 32;
        *(v256_u *)v70 = v68;
        if (f32_max_x86(as_f32((uint32_t)(insert128(v66, as_u32(v69), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v69) > 1e-6f) {
            v71 = (struct s_1453edf20_40 *)local_3a8;
            sub_140824820(v71->f0x60_32, v71->f0x64_8, local_378, v15, (uint32_t)v67, 0);
            v72 = *(uint128_t *)&local_378[32];
            *(v256_u *)v12 = *(v256_u *)local_378;
            *(uint128_t *)v70 = v72;
        }
        v73 = (struct s_1453edf20_35 *)local_3a8;
        sub_140824820(v73->f0x60_32, v73->f0x64_8, local_378, v15, f32_min_x86(v73->f0x30_f32, f32_min_x86(v73->f0x18_f32, f32_min_x86(v73->f0x14_f32, f32_min_x86(v73->f0x10_f32, 1.0f)))), 0);
        v74 = *(v256_u *)&local_378[32];
        *(v256_u *)v13 = *(v256_u *)local_378;
        v75 = v13 + 32;
        *(v256_u *)v75 = v74;
        v76 = *(uint128_t *)v21;
        v77 = *(uint32_u *)v13;
        v78 = *(uint128_t *)v28;
        v79 = *(uint32_u *)(v13 + 4);
        v80 = *(uint128_t *)v22;
        v81 = *(uint32_u *)(v13 + 8);
        v82 = *(uint32_u *)(v13 + 24);
        v83 = *(uint32_u *)(v13 + 40);
        v84 = *(uint128_t *)v43;
        v85 = *(uint32_u *)(v13 + 56);
        v86 = v13 + 16;
        v87 = *(uint32_u *)v86;
        v88 = *(uint32_u *)(v13 + 20);
        v89 = *(uint32_u *)v75;
        v90 = *(uint32_u *)(v13 + 36);
        v91 = v13 + 48;
        v92 = *(uint32_u *)v91;
        v93 = *(uint32_u *)(v13 + 52);
        *(uint128_t *)v13 = v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
        v94 = *(uint32_u *)v12;
        *(uint128_t *)v86 = v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        v95 = *(uint32_u *)(v12 + 4);
        *(uint128_t *)v75 = v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        v96 = *(uint32_u *)(v12 + 8);
        v97 = *(uint32_u *)(v12 + 40);
        v98 = v12 + 16;
        v99 = *(uint32_u *)v98;
        v100 = *(uint32_u *)(v12 + 56);
        v101 = *(uint32_u *)(v12 + 20);
        *(uint128_t *)v91 = v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v84)));
        v102 = *(uint32_u *)(v12 + 24);
        v103 = *(uint32_u *)v70;
        v104 = *(uint32_u *)(v12 + 36);
        v105 = v12 + 48;
        v106 = *(uint32_u *)v105;
        v107 = *(uint32_u *)(v12 + 52);
        *(uint128_t *)v12 = v_fmuladd32x4(v80, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v76)));
        *(uint128_t *)v98 = v_fmuladd32x4(v80, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v76)));
        *(uint128_t *)v70 = v_fmuladd32x4(v80, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v76)));
        *(uint128_t *)v105 = v_fmuladd32x4(v80, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v84)));
        if ((v73->f0x50_8 & 8) == 0) {
            v108 = (void *)local_388;
            *(uint8_t *)(local_3a0 + local_398 + 528) = 0;
        } else {
            v109 = (struct s_1453edf20_36 *)v15->f0x48_64;
            v108 = (void *)local_388;
            v110 = v109->f0x20_64;
            v111 = v110 != 1 ? v110 + (uint64_t)v109 + 32 : 0;
            v112 = local_3a0;
            v113 = (uint64_t)v109->f0x1c_32 & 0x7fffffff;
            if (v113 == 0) {
                *(uint8_t *)(v112 + local_398 + 528) = 0;
            } else {
                v114 = (v113 << 3) + (v113 << 6);
                v115 = 0;
                do {
                    if (*(uint32_u *)(v111 + v115 + 64) == 0xabec72af) {
                        v116 = local_398;
                        *(uint8_t *)(v112 + v116 + 528) = 1;
                        sub_140824820(v73->f0x60_32, v73->f0x64_8, local_378, v15, *(uint32_u *)((void *)v73 + (v116 << 2) + 820), 0);
                        v117 = *(v256_u *)local_378;
                        v118 = v112 + *(uint64_u *)&local_338[8];
                        *(v256_u *)(v118 + 432) = *(v256_u *)&local_378[32];
                        *(v256_u *)(v118 + 400) = v117;
                        goto L_b13;
                    }
                    v115 = v115 + 72;
                } while (v114 != v115);
                *(uint8_t *)(v112 + local_398 + 528) = 0;
            }
        }
    L_b13:
        v119 = *(ptr_u *)v108;
        v120 = sub_1408257c0(v119);
        v121 = (void *)local_3a0;
        v122 = v121 + 386;
        *(uint8_t *)v122 = *(uint8_t *)v122 | (uint8_t)v120;
        v123 = sub_140825a90(v119->f0x40_64);
        v124 = v121 + 387;
        *(uint8_t *)v124 = *(uint8_t *)v124 | (uint8_t)v123;
        v125 = sub_140825100(v119->f0x40_64);
        v126 = v121 + 388;
        *(uint8_t *)v126 = *(uint8_t *)v126 | (uint8_t)v125;
    continue_1453ee60b:
        v5 = (struct s_1453edf20_32 *)local_3a8;
        v7 = (uint64_t)&local_380;
        v8 = 0;
        v9 = 1;
        v10 = (uint64_t)local_1a8;
        v11 = (uint64_t)local_228;
        v12 = (uint64_t)local_2a8;
        v13 = (uint64_t)local_128;
    } while ((*(uint8_t *)local_38c & 1) != 0);
    if (sub_14528f110(v5, 0) != 0) {
        if (sub_14528f110(local_3a8, 1) != 0) {
            v127 = local_3a8;
            v128 = local_3a0;
            v129 = v127 + 828;
            v130 = *(uint32_u *)v129;
            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            local_2f8 = v131;
            sub_140cf8030(v128 + 128, local_1e8, local_1a8, &local_2f8, (uint32_t)v131);
            v132 = *(uint32_u *)v129;
            v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            local_308 = v133;
            sub_140cf8030(v128 + 192, local_268, local_228, &local_308, (uint32_t)v133);
            v134 = *(uint32_u *)v129;
            v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
            local_318 = v135;
            sub_140cf8030(v128 + 256, local_2e8, local_2a8, &local_318, (uint32_t)v135);
            v136 = *(uint32_u *)v129;
            v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            local_328 = v137;
            sub_140cf8030(v128 + 320, local_168, local_128, &local_328, (uint32_t)v137);
            goto L_b21;
        }
    }
    if (*(uint64_u *)local_338 == 0) {
        if (local_380 == 0) {
            v138 = (void *)local_3a0;
            v139 = v138 + 320;
            *(uint64_u *)v139 = 0x3f800000;
            *(uint64_u *)(v139 + 8) = 0;
            *(uint64_u *)(v138 + 336) = 0x3f80000000000000;
            *(uint64_u *)(v138 + 344) = 0;
            v140 = v138 + 352;
            *(uint64_u *)v140 = 0;
            *(uint64_u *)(v140 + 8) = 0x3f800000;
            *(uint128_t *)(v138 + 368) = 0;
            v141 = *(v256_u *)v139;
            *(v256_u *)(v138 + 192) = v141;
            v142 = *(v256_u *)v140;
            *(v256_u *)(v138 + 224) = v142;
            *(v256_u *)(v138 + 128) = v141;
            *(v256_u *)(v138 + 160) = v142;
            *(v256_u *)(v138 + 256) = v141;
            *(v256_u *)(v138 + 288) = v142;
            v127 = local_3a8;
            v128 = (uint64_t)local_128;
            goto L_b21;
        }
        v143 = *(v256_u *)local_1a8;
        v144 = (void *)local_3a0;
        *(v256_u *)(v144 + 160) = *(v256_u *)&local_1a8[32];
        *(v256_u *)(v144 + 128) = v143;
        v145 = *(v256_u *)local_228;
        *(v256_u *)(v144 + 224) = *(v256_u *)&local_228[32];
        *(v256_u *)(v144 + 192) = v145;
        v146 = *(v256_u *)&local_2a8[32];
        *(v256_u *)(v144 + 256) = *(v256_u *)local_2a8;
        *(v256_u *)(v144 + 288) = v146;
        v147 = *(v256_u *)local_128;
        v148 = *(v256_u *)&local_128[32];
        v149 = trunc128_256(v147);
        v150 = extract128_256(v147, 128);
        v151 = trunc128_256(v148);
        v152 = extract128_256(v148, 128);
    } else {
        v153 = *(v256_u *)local_1e8;
        v144 = (void *)local_3a0;
        *(v256_u *)(v144 + 160) = *(v256_u *)&local_1e8[32];
        *(v256_u *)(v144 + 128) = v153;
        v154 = *(v256_u *)local_268;
        *(v256_u *)(v144 + 224) = *(v256_u *)&local_268[32];
        *(v256_u *)(v144 + 192) = v154;
        v155 = *(v256_u *)&local_2e8[32];
        *(v256_u *)(v144 + 256) = *(v256_u *)local_2e8;
        *(v256_u *)(v144 + 288) = v155;
        v156 = *(v256_u *)local_168;
        v157 = *(v256_u *)&local_168[32];
        v149 = trunc128_256(v156);
        v150 = extract128_256(v156, 128);
        v151 = trunc128_256(v157);
        v152 = extract128_256(v157, 128);
    }
    *(v256_u *)(v144 + 320) = concat256_128(v150, v149);
    *(v256_u *)(v144 + 352) = concat256_128(v152, v151);
    v127 = local_3a8;
    v128 = (uint64_t)local_128;
L_b21:
    v158 = sub_14528f110(v127, 0);
    v159 = (void *)local_3a8;
    v160 = 1;
    if (v158 == 0) {
        v161 = 1;
    } else {
        v162 = *(ptr_u *)(sub_14528f110(v159, 0) + 72);
        v163 = v162->f0x20_64;
        v164 = (void *)(v163 != 1 ? v163 + (uint64_t)v162 + 32 : 0);
        v165 = (uint64_t)v162->f0x1c_32 & 0x7fffffff;
        if (v165 == 0) {
            v159 = (void *)local_3a8;
            v161 = 0;
        } else {
            v159 = (void *)local_3a8;
            v166 = (v165 << 3) + (v165 << 6);
            while (*(uint32_u *)(v164 + 64) != 0xabec72af) {
                if (v166 == 72) {
                    v164 = NULL;
                    break;
                }
                v164 = v164 + 72;
                v166 = v166 - 72;
            }
            v161 = v164 != NULL;
        }
    }
    if (sub_14528f110(v159, 1) != 0) {
        v167 = *(ptr_u *)(sub_14528f110(local_3a8, 1) + 72);
        v168 = v167->f0x20_64;
        v169 = (void *)(v168 != 1 ? v168 + (uint64_t)v167 + 32 : 0);
        v170 = (uint64_t)v167->f0x1c_32 & 0x7fffffff;
        if (v170 == 0) {
            v160 = 0;
        } else {
            v171 = (v170 << 3) + (v170 << 6);
            while (*(uint32_u *)(v169 + 64) != 0xabec72af) {
                if (v171 == 72) {
                    v169 = NULL;
                    break;
                }
                v169 = v169 + 72;
                v171 = v171 - 72;
            }
            v160 = v169 != NULL;
        }
    }
    v172 = (void *)local_3a0;
    *(uint8_t *)(v172 + 385) = v161 & v160;
    *(uint8_t *)(v172 + 384) = 0;
    return;
}
