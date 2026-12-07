#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14203a770.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a8600.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8dc80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

int8_t class_1463c6900::vf21()
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144eada80_0 *v4;
    struct s_1411b3c40_0 *v5;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf21();
    if (this->f0x280_64 == 0) {
        return 1;
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 1;
    }
    v1 = this->f0x10_64 + 156;
    v2 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v1)));
    if ((*(uint8_t *)(v2 + 99) & 2) == 0) {
        sub_1413eb900(this);
        if (this->f0x83b_8 == 1 && this->f0x434_8 == 1) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    v3 = *(uint32_u *)v1;
    v4 = (struct s_144eada80_0 *)sub_144d9f7c0(v3);
    if ((uint8_t)sub_144eada80(v4, 4) != 0 && (this->f0x424_8 & 2) == 0) {
        v5 = (struct s_1411b3c40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v3, 4);
        if (v5 != NULL) {
            sub_1411b3c40(v5, 1);
        }
    }
    return 1;
}

void sub_1413eb900(struct class_1463c6900 *a1)
{
    struct s_1413eb900_32 *v1;
    uint32_t v2, v23, v24, v25, v28, v29, v30, v31, v36, v113, v124, v128, v136, v156;
    struct s_1413eb900_33 *v3;
    struct s_1413eb900_34 *v4;
    struct s_140066b50_0 *v5;
    uint64_t v6, v7, v9, v38, v59, v108, v114, v120, v134, v141, v149, v151, v158;
    uint128_t v8, v14, v16, v17, v20, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v57, v61, v64,
        v65, v66, v68, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v91, v93, v96, v101, v104, v117, v119, v125;
    float v10, v11, v12, v13, v15, v18, v19, v21, v27, v39, v49, v53, v56, v60, v63, v67, v69, v73, v89,
        v90, v92, v94, v95, v97, v98, v100, v102, v105, v106, v109, v115, v116, v118, v122, v123, v126,
        v127, v143;
    void *v22, *v32, *v33, *v40;
    uint8_t v26, v37, v52, v54, v70, v99, v103, v107, v110, v111, v112, v132, v137, v138, v139, v140,
        v142, v144, v146, v147, v148, v152, v153, v154, v155, v157, v159;
    struct s_144fb8210_0 *v34;
    struct s_1413eb900_35 *v35;
    bool v55, v62, v145;
    struct s_140066b50_0 *v58;
    struct s_1413eb900_37 *v121;
    struct s_14027f120_0 *v129;
    struct s_1413eb900_36 *v130, *v135;
    struct s_1413eb900_38 *v131;
    struct s_140066b50_0 *v133;
    struct s_1413eb900_40 *v150;
    uint8_t local_290;
    uint8_t local_28f;
    uint8_t local_28e;
    uint8_t local_28d;
    uint8_t local_28c[4];
    uint8_t local_288[4];
    uint8_t local_284[4];
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[12];
    uint8_t local_238[16];
    uint8_t local_228[32];
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_108[25];

    if (a1->f0x290_64 == 0) {
        return;
    }
    v1 = (struct s_1413eb900_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1413eb900_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_1413eb900_34 *)v3->f0x28d8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    v6 = sub_140066b50(v5, 0xd74d43bf);
    local_278 = (uint64_t)v5;
    v7 = sub_140066b50(v5, 0x7e4a226);
    local_290 = v6;
    if ((uint8_t)v6 == 0) {
        v8 = *(uint128_t *)(((char *)((void *)v3)) + 0x29e0);
        *(uint128_t *)local_198 = 0;
        *(uint64_u *)local_188 = 0x3f00000000000000;
        *(uint8_t *)&local_188[8] = 2;
        local_1b8 = v8;
        sub_1452444e0(local_198, &local_1b8);
        v9 = (uint64_t)local_198;
    } else {
        v9 = ((uint64_t)(sub_145033e90(v3)));
    }
    sub_1452448d0(((struct s_140030e40_0 *)(v9)), local_208);
    v10 = v4->f0x3c_f32 * 0.017453292f;
    if (v10 >= 0.0f) {
        v11 = a1->f0x7a8_f32;
        v12 = *(float_u *)&local_208[8] - v11;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
        v14 = fmodf(v13 + v12, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        v17 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v11 + as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < as_f32((uint32_t)v17)), 0, 32), v17, (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v16)))));
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, 0xc0490fdb));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        a1->f0x828_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    } else {
        *(uint128_t *)&a1->f0x820_32 = *(uint128_t *)local_208;
    }
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), local_228);
    v22 = ((char *)((void *)a1)) + 2016;
    *(uint128_t *)v22 = 0;
    *(uint128_t *)local_238 = 0;
    v23 = v3->f0x2980_32;
    v24 = v3->f0x2984_32;
    v25 = v3->f0x2988_32;
    v26 = (uint8_t)sub_144ead850(v1);
    *(uint8_t *)local_284 = v26;
    if (v26 != 0) {
        sub_1430a8600((uint32_t)(int8_t)a1->f0x3d8_8, a1->f0x820_32, *(uint32_u *)local_228, a1->f0x790_32, a1->f0x7d0_32, v23, ((uint64_t)(((char *)((void *)a1)) + 2032)), ((uint64_t)(v22)), ((uint64_t)(local_238)));
        sub_1430a8600((uint32_t)(int8_t)a1->f0x3d9_8, a1->f0x824_32, *(uint32_u *)&local_228[4], a1->f0x794_32, a1->f0x7d4_32, v24, ((uint64_t)(((char *)((void *)a1)) + 2036)), ((uint64_t)(((char *)((void *)a1)) + 2020)), ((uint64_t)(&local_238[4])));
    }
    v27 = *(float_u *)&local_228[8];
    v28 = a1->f0x798_32;
    v29 = a1->f0x7d8_32;
    v30 = a1->f0x828_32;
    v31 = (int8_t)a1->f0x3da_8;
    v32 = ((char *)((void *)a1)) + 2024;
    v33 = ((char *)((void *)a1)) + 2040;
    local_270 = (uint64_t)v22;
    *(ptr_u *)local_268 = v32;
    *(ptr_u *)&local_228[24] = v33;
    sub_1430a8600(v31, v30, v27, v28, v29, v25, ((uint64_t)(v33)), ((uint64_t)(v32)), ((uint64_t)(&local_238[8])));
    v34 = (struct s_144fb8210_0 *)sub_145033e90(v3);
    sub_1452448d0(v34, local_248);
    v35 = (struct s_1413eb900_35 *)sub_144edcaf0(v3);
    v36 = v35->f0xc_32;
    if (v36 == 0) {
        v37 = 1;
    } else {
        if (v36 != 5) {
            v38 = 0x8ac8df38;
            goto L_b18;
        }
        v39 = v35->f0x0_f32;
        v37 = 1e-6f >= f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39);
    }
    if (local_290 != 0 || v37 == 0) {
        v38 = 0x8ac8df38;
    } else {
        v40 = ((char *)((void *)v3)) + 0x28e0;
        sub_145127700(((struct s_140b3f0b0_0 *)(local_198)));
        if ((uint8_t)sub_140b3f1e0(((struct s_1400f5540_0 *)(v40)), ((struct s_140b3f0b0_0 *)(local_198))) == 0) {
            v38 = (uint64_t)local_198;
        } else {
            sub_144fb81a0(v34, &local_1a8, 1);
            v41 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_140066dc0(((struct s_140066dc0_0 *)(local_188)));
            v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v42, v42, 1, 3)), 0x4200000042000000, v_fneg32x4(v41)), *(uint128_u *)local_188);
            v44 = local_1a8;
            *(uint128_t *)local_108 = 0;
            *(uint64_u *)&local_108[16] = 0x3f00000000000000;
            *(uint8_t *)&local_108[24] = 2;
            v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            local_1c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v43), v44);
            sub_1452444e0(local_108, &local_1c8);
            sub_1452448d0(((struct s_140030e40_0 *)(local_108)), local_248);
            v38 = (uint64_t)local_188;
        }
    }
L_b18:
    v49 = *(float_u *)&local_248[8];
    v50 = a1->f0x790_64;
    v51 = *(uint64_u *)local_248;
    v52 = v3->f0x1d14_8;
    v53 = v49 - a1->f0x798_f32;
    v54 = (1 << ((uint8_t)v7 & 7)) & *(uint8_t *)(a1->f0x290_64 + ((uint32_t)(uint8_t)v7 >> 3) + 369);
    v55 = v54 != 0;
    local_28d = v54;
    v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, 0xc0490fdb));
    v57 = fmodf(v56 + v53, 6.2831855f);
    v58 = (struct s_140066b50_0 *)local_278;
    *(uint32_u *)local_28c = a1->f0xd8_32;
    a1->f0x836_8 = (uint8_t)sub_140066b50(v58, 0x6f2fa08);
    v59 = sub_140066b50(v58, 0x8ac8df38);
    v60 = as_f32((uint32_t)v57) - v56;
    v61 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v60), 0, 32));
    v62 = local_290 == 0;
    *(uint128_t *)local_258 = v61;
    if (v62) {
        v63 = as_f32((uint32_t)v61) - a1->f0x7d8_f32;
    } else {
        v63 = v49 - v27;
    }
    v64 = v_fsub32x4(v51, v50);
    v65 = v_select32x4(v_fcmp_ole32x4(0, v64), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v66 = v_fadd32x4(v65, v64);
    *(uint128_t *)&local_208[48] = v65;
    *(uint128_t *)&local_208[32] = as_u128(fmodf(v66, 6.2831855f));
    *(uint128_t *)&local_208[16] = as_u128(fmodf(v_shuffle32x4(v66, v66, 1, 1, 3, 3), 6.2831855f));
    a1->f0x837_8 = v59;
    a1->f0x890_16 = 0;
    v67 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, 0xc0490fdb));
    v68 = fmodf(v67 + v63, 6.2831855f);
    v69 = as_f32((uint32_t)v68) - v67;
    v70 = a1->f0x3da_8;
    v71 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v68, as_u32(v69), 0, 32));
    v72 = *(uint128_t *)(((char *)((void *)v3)) + 0x2910);
    v73 = as_f32((uint32_t)(v71 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v74 = v_fmul32x4(v72, v72);
    v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
    v77 = rsqrtps(v76);
    v78 = (uint64_t)v72;
    v79 = v_fmul32x4(v_shuffle64x2(v78, v78, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v80 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), 0x3f800000)));
    v81 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82);
    v84 = rsqrtps(v83);
    v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
    v86 = v_fmul32x4(v81, v81);
    v87 = v_fmuladd32x4(v_fmul32x4(v86, v86), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v88 = v_select32x4(v81, v_fmuladd32x4(v_fneg32x4(v87), v85, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v87, v85));
    v89 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v80, v80, 1, 3), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000))) - a1->f0x798_f32;
    v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89), 0x40490fdb, 0xc0490fdb));
    v91 = fmodf(v90 + v89, 6.2831855f);
    v92 = as_f32((uint32_t)v91) - v90;
    v93 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v91, as_u32(v92), 0, 32));
    if (v70 == 3) {
        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93)), v93, insert128(v93, as_u32(as_f32((uint32_t)v93) + 6.2831855f), 0, 32)));
        v95 = *(float_u *)local_28c;
        v96 = *(uint128_t *)local_258;
    } else {
        v95 = *(float_u *)local_28c;
        if (v70 == 2) {
            v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93)), insert128(v93, as_u32(as_f32((uint32_t)v93) + -6.2831855f), 0, 32), v93));
            v96 = *(uint128_t *)local_258;
        } else {
            v96 = *(uint128_t *)local_258;
            if (v70 == 1) {
                v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v93);
            } else {
                v94 = as_f32((uint32_t)v93);
            }
        }
    }
    v97 = v94 - a1->f0x808_f32;
    v98 = f32_max_x86(v73, as_f32((uint32_t)v71));
    v99 = v55 | v52;
    *(uint8_t *)local_28c = v62 | v52;
    v100 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v97), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v101 = fmodf(v100 + v97, 6.2831855f);
    v102 = as_f32((uint32_t)v101) - v100;
    v103 = v3->f0x13fc_8;
    local_280 = (uint64_t)v3;
    v104 = v_select32x4(insert128(v101, (uint32_t)-(int32_t)(v102 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v101, as_u32(v102), 0, 32));
    v105 = f32_max_x86(as_f32((uint32_t)(v104 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v104));
    if (v103 != 1) {
        *(uint32_u *)local_288 = 0;
    } else {
        v106 = a1->f0x3e8_f32;
        *(uint32_u *)local_288 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v106) ^ u128(0x8000000080000000, 0x8000000080000000))), v106));
    }
    v107 = v62 & v52;
    v108 = sub_14203a770(v1);
    v109 = v4->f0x24_f32;
    v110 = (uint8_t)v108 ^ 1;
    local_28f = v110;
    v111 = v99 & v110 & (v98 > v109);
    v112 = v111;
    local_28e = v105 > v109;
    if (*(uint8_t *)local_28c == 0) {
        v113 = 0;
        a1->f0x818_32 = v96;
    } else {
        v114 = sub_140066b50(((struct s_14004d4a0_0 *)(local_278)), 0x16791bbec);
        v113 = v114;
        if (*(uint8_t *)local_288 == 0) {
            a1->f0x818_32 = v96;
        } else {
            v115 = a1->f0x818_f32 - as_f32((uint32_t)v96);
            v116 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v115), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v117 = fmodf(v116 + v115, 6.2831855f);
            v118 = as_f32((uint32_t)v117) - v116;
            v119 = v_select32x4(insert128(v117, (uint32_t)-(int32_t)(v118 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v117, as_u32(v118), 0, 32));
            v112 = (uint8_t)v114 != 0 ? (uint32_t)v111 : ((uint8_t)v108 != 0 ? (uint32_t)v111 : (!(f32_max_x86(as_f32((uint32_t)(v119 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v119)) > 0.05f) ? (uint32_t)v111 : (v99 == 0 ? (uint32_t)v111 : 1)));
        }
    }
    local_25c = v113;
    if (v107 == 0) {
        v120 = 0;
        v121 = (struct s_1413eb900_37 *)local_280;
    } else {
        v121 = (struct s_1413eb900_37 *)local_280;
        v122 = *(float_u *)*(uint64_u *)local_268;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v122) ^ u128(0x8000000080000000, 0x8000000080000000))), v122)) {
            v120 = 0;
        } else {
            v123 = *(float_u *)*(uint64_u *)&local_228[24];
            if (!(0.3926991f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v123) ^ u128(0x8000000080000000, 0x8000000080000000))), v123))) {
                v120 = 0;
            } else {
                v124 = v_fcmp_olt32x4(v96, 0) ^ v_fcmp_olt32x4((uint128_t)as_u32(v123), 0);
                v120 = ((uint64_t)v124 & 0xffffffffffffff00) | ((uint8_t)v124 & (v98 > 0.17453292f));
            }
        }
        if (*(uint8_t *)local_284 != 0) {
            v125 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)&local_208[32], (uint128_t)*(uint32_u *)&local_208[16], 0, 4, 2, 3), *(uint128_u *)&local_208[48]);
            v126 = *(float_u *)local_270;
            if (!(0.01f >= f32_max_x86(as_f32(as_u32(v126) ^ 0x80000000), v126))) {
                if (((uint8_t)(v_fcmp_ugt32x4(v125, 0xc0490fdb) & v_fcmp_olt32x4(v125, 0)) & 1) == (uint8_t)!(0.0f > a1->f0x7f0_f32)) {
                    v120 = (v120 & 0xffffffffffffff00) | 1;
                    goto L_b44;
                }
            }
            v127 = a1->f0x7e4_f32;
            if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v127) ^ u128(0x8000000080000000, 0x8000000080000000))), v127))) {
                if (((uint8_t)(v_fcmp_olt32x4(v125, 0) >> 32) & !(-3.1415927f >= as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3)))) == (uint8_t)!(0.0f > a1->f0x7f4_f32)) {
                    v120 = (v120 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
L_b44:
    v128 = v4->f0x28_32;
    v129 = (struct s_14027f120_0 *)local_278;
    *(uint32_u *)local_268 = v120;
    local_270 = (uint64_t)v1;
    *(uint32_u *)local_198 = v128;
    sub_14027f120(v129, 0x1ce58be41, local_198);
    v130 = (struct s_1413eb900_36 *)a1->f0x290_64;
    *(uint8_t *)local_258 = ((uint8_t (*)(FD_ANYARGS))VCALL(v130, 11))(v130);
    v131 = (struct s_1413eb900_38 *)v121->f0x27a0_64;
    if (v131 == NULL) {
        v132 = 0;
    } else {
        v132 = v131->f0x30_32 == 4096;
    }
    v133 = (struct s_140066b50_0 *)local_278;
    v134 = sub_1402648b0(v133, 0x8d0239c3);
    v135 = (struct s_1413eb900_36 *)a1->f0x290_64;
    v136 = (uint32_t)sub_141178210(v135->f0x78_32, v135->f0x7c_32, (uint32_t)v134);
    *(uint32_u *)local_284 = v136;
    v137 = v4->f0x30_8;
    v138 = v4->f0x31_8;
    v139 = v132 != 0 ? (uint32_t)(v136 == 0) : (uint32_t)(v136 != 1);
    v140 = a1->f0x83c_8;
    if (v140 != 0) {
        v141 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        v142 = v140;
    } else {
        v141 = sub_140066b50(v133, 0xb63ff4cc);
        v142 = a1->f0x83c_8;
    }
    v143 = *(float_u *)local_198;
    v144 = v137 | *(uint8_t *)(local_280 + 0x2a27);
    v145 = v143 > v95;
    v146 = !(v143 > v95) ? 0 : ((uint32_t)v134 == 1 ? 0 : (uint32_t)v112);
    a1->f0x890_8 = v146;
    v147 = v139 & (v145 & ((uint32_t)v134 != 1));
    a1->f0x891_8 = v147;
    v148 = v147 & v138;
    a1->f0x838_8 = ((((uint8_t)v141 ^ 1) & v148) | (v144 & v146)) & 1;
    a1->f0x83c_8 = (v148 & (uint8_t)v141) | v142;
    a1->f0x839_8 = (v95 > v4->f0x2c_f32) & v4->f0x38_8;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140066b50)(v133, 0x14005a3e0, __noarg, __noarg)   != 0 && (a1->f0x420_8 & 1) == 0) {
        a1->f0x838_8 = 0;
    }
    sub_140264ac0(v133, 0x493a686d, ((char *)((void *)a1)) + 2104, 0x8000);
    sub_140264ac0(v133, 0x10f8e330, ((char *)((void *)a1)) + 2105, 0x8000);
    v149 = sub_140066b50(v133, 0x1cc2bec3c);
    v150 = (struct s_1413eb900_40 *)local_280;
    if ((uint8_t)v149 == 0) {
        v151 = sub_140066b50(v133, 0xcc2bec3c);
        if (((uint8_t)v151 | *(uint8_t *)local_258) == 0) {
            if (*(uint8_t *)local_268 == 0) {
                v152 = local_28e & local_28f;
                if (((v112 | v152) & 1) != 0) {
                    if (a1->f0x83a_8 != 0) {
                        v153 = 1;
                    } else {
                        v154 = a1->f0x421_8 & 0x20;
                        v155 = (uint8_t)*(uint32_u *)local_288 & (v154 == 0);
                        if ((*(uint8_t *)local_28c & v155) != 1) {
                            v153 = v155 == 0 ? (uint32_t)(v154 >> 5) : 0;
                        } else {
                            v156 = local_25c;
                            v153 = (uint8_t)v156 ^ 1;
                        }
                    }
                    v157 = local_290;
                    a1->f0x834_8 = v153;
                    if (v157 == 0) {
                        v158 = 0;
                    } else if (v152 != 1) {
                        v158 = 0;
                    } else if (a1->f0x893_8 != 1) {
                        v158 = 0;
                    } else {
                        v158 = sub_1450a0e20(((struct s_1400016d0_33 *)(local_270)), 0);
                        v153 = a1->f0x834_8;
                    }
                    a1->f0x834_8 = v153 | (uint8_t)v158;
                }
            } else {
                a1->f0x834_8 = 1;
            }
        }
    }
    if (local_28d == 0) {
        if (v150->f0x1d14_8 != 1) {
            a1->f0x83b_8 = a1->f0x83b_8 | (uint8_t)((a1->f0x421_8 & 0x20) == 0 ? (uint32_t)((a1->f0x420_8 >> 3) & 1) : 1);
        } else {
            a1->f0x83b_8 = 1;
        }
    }
    if (*(uint32_u *)local_284 == 1 || v145) {
        return;
    }
    if (*(uint8_t *)local_258 != 0 && v150->f0x40_8 == 1) {
        if (!(as_f32((uint32_t)sub_143c8dc80(v150->f0x18_32, v150->f0x50_32)) >= 0.65f)) {
            v159 = 0;
            a1->f0x835_8 = v159;
            return;
        }
    }
    v159 = *(uint8_t *)(a1->f0x290_64 + 365) != 0 ? 1 : (((a1->f0x422_8 & 2) | (a1->f0x421_8 & 0x40)) != 0 ? 1 : ((v4->f0x32_8 & 1) != 0 ? 1 : (uint32_t)a1->f0x83a_8));
    a1->f0x835_8 = v159;
    return;
}
