#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_1430a5360.h"
#include "americas/src/sub_story/game/task/ai_1436259d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/task/ai_1452503d0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140610990(struct class_1463d67a0 *a1, void *a2, struct s_140610990_2 *a3, struct s_140610990_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v3, v5, v7, v8, v9, v31, v37, v45, v56, v61, v65, v70, v143, v166, v173;
    void *v2, *v27, *v28, *v44, *v157;
    uint64_t v4, v10, v11, v12, v26, v59, v164, v167;
    struct s_140610990_32 *v6;
    bool v13, v16, v66;
    struct s_144fb8210_0 *v14;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v25, v32, v33, v35, v40, v43, v46, v50, v52, v53, v54,
        v58, v60, v62, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v106, v107, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v144, v145, v147, v150, v151, v153, v162, v165, v168, v169, v170, v174;
    struct s_140610990_33 *v23, *v24;
    float v29, v34, v36, v38, v39, v41, v47, v48, v49, v51, v55, v57, v63, v64, v67, v68, v69, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v105, v108, v110,
        v125, v126, v128, v129, v146, v148, v149, v152, v154, v156, v158, v159, v160, v171, v172, v175,
        v176, v177, v178, v179;
    struct s_140610990_34 *v30;
    struct s_140610990_35 *v42;
    struct s_140610990_36 *v155;
    struct s_140610990_37 *v161;
    struct s_140610990_38 *v163;
    uint64_t local_2f0;
    uint8_t local_2e4[28];
    uint8_t local_2c8[24];
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint8_t local_298[25];
    uint8_t local_278[96];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[25];

    v1 = a4->f0x9c_32;
    *(ptr_u *)&local_2e4[20] = a2;
    v2 = (void *)sub_144d9f7c0(v1);
    v3 = a1->f0x1c_32;
    if ((uint8_t)sub_140611b10(v2) == 0) {
        v3 = a1->f0x90_32;
    }
    v4 = ((uint64_t)(sub_145243f40(((void *)(a1->f0x10_64)), v3)));
    v5 = a4->f0x9c_32;
    *(uint64_u *)&local_2c8[16] = v4;
    v6 = (struct s_140610990_32 *)sub_1452503a0(v5);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = v6->f0xd0_32;
    if ((v7 & 0x7ff) != 280) {
        if (__builtin_expect(!!((int32_t)(v7 << 21) >> 21 != 277), 1)) {
            return (uint64_t)v6;
        }
        if (v6->f0x807_8 != 1) {
            return (uint64_t)v6;
        }
    }
    local_2f0 = (uint64_t)v6;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f00000000000000;
    *(uint8_t *)&local_108[24] = 2;
    local_2b0 = 0;
    local_29c = 0;
    sub_140612080(a4, &local_218, ((struct s_140030e90_1 *)(local_108)), &local_2b0, ((uint64_t)(&local_29c)));
    v8 = local_29c;
    v9 = a4->f0x9c_32;
    v10 = ((uint64_t)(sub_144d9f7c0(v9)));
    if (v3 == 1) {
        v11 = ((uint64_t)(sub_144ecfea0(((void *)(v10)))));
    } else {
        v11 = (uint64_t)local_108;
    }
    *(uint128_t *)local_278 = *(uint128_t *)v11;
    v12 = *(uint64_u *)(v11 + 16);
    *(uint64_u *)&local_278[16] = v12;
    *(uint8_t *)&local_278[24] = *(uint8_t *)(v11 + 24);
    v13 = v8 != 1;
    if (v13) {
        if (__builtin_expect(!!((uint8_t)sub_140611c00(v9) == 0), 0)) {
            v14 = (struct s_144fb8210_0 *)sub_144edcb10(((void *)(v10)));
        } else {
            v14 = (struct s_144fb8210_0 *)sub_144ecfea0(((void *)(v10)));
        }
        sub_144fb81a0(v14, local_2c8, 1);
    } else {
        local_188 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_188, &local_138);
        *(uint128_t *)local_2c8 = v_fsub32x4(local_218, local_138);
    }
    v15 = a5;
    v16 = (uint8_t)sub_144ead850(a4) != 0;
    if (!v16) {
        *(uint32_u *)&local_2c8[8] = 0;
    }
    v17 = *(uint128_t *)local_2c8;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    sub_1403cd450(a1, ((struct s_140030e90_1 *)(local_298)), v15, a3, v10);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_298)), &local_148, 1);
    v21 = rsqrtps(v20);
    v22 = local_148;
    v23 = (struct s_140610990_33 *)a1->f0x48_64;
    v24 = (struct s_140610990_33 *)local_2f0;
    a1->f0x48_64 = (uint64_t)v24;
    *(ptr_u *)&local_2e4[12] = v23;
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), v22);
    if (__builtin_expect(!!(v23 != v24), 0)) {
        v26 = local_2b0;
        v27 = ((char *)((void *)a1)) + 80;
        *(uint64_u *)&local_298[16] = 0x3f00000000000000;
        *(uint128_t *)local_298 = 0;
        *(uint8_t *)&local_298[24] = 2;
        *(uint64_u *)&local_2e4[4] = v26;
        local_198 = v25;
        sub_1452444e0(local_298, &local_198);
        v24 = (struct s_140610990_33 *)local_2f0;
        sub_140030e90(((struct s_140030e40_0 *)(v27)), ((struct s_140030e90_1 *)(local_298)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2e4[4])));
    }
    if (!v13 && as_f32((uint32_t)v20) > 0.09f) {
        v28 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)local_298 = 0;
        *(uint64_u *)&local_298[16] = 0x3f00000000000000;
        *(uint8_t *)&local_298[24] = 2;
        local_1a8 = v25;
        sub_1452444e0(local_298, &local_1a8);
        v24 = (struct s_140610990_33 *)local_2f0;
        sub_140611e80(((struct s_140030e40_0 *)(v28)), ((struct s_140030e90_1 *)(local_298)));
    }
    v29 = as_f32(a6);
    v30 = (struct s_140610990_34 *)sub_144ecfea0(((void *)(v10)));
    local_1b8 = *(uint128_t *)v30;
    v31 = v30->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v31, 1,   &v32);
    local_1c8 = *(uint128_t *)local_278;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, (uint32_t)v12, 1,   &v33);
    v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33)), 0x40490fdb, 0xc0490fdb));
    v35 = fmodf(v34 + as_f32((uint32_t)v33), 6.2831855f);
    v36 = as_f32((uint32_t)v35) - v34;
    v37 = a3->f0x2d8_32;
    v38 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32))) - as_f32((uint32_t)v32);
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, 0xc0490fdb));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = as_f32((uint32_t)v40) - v39;
    v42 = ((struct s_140610990_35 *)(*(ptr_u *)&local_2c8[16]));
    v43 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
    if (__builtin_expect(!!(v37 == 3), 0)) {
        v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), v43, insert128(v43, as_u32(as_f32((uint32_t)v43) + 6.2831855f), 0, 32));
    } else if (v37 == 2) {
        v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), insert128(v43, as_u32(as_f32((uint32_t)v43) + -6.2831855f), 0, 32), v43);
    } else if (v37 == 1) {
        v43 = insert128(v43, as_u32(as_f32((uint32_t)v43) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v44 = ((char *)((void *)a1)) + 80;
    sub_1402653d0(((struct s_140030e40_0 *)(v44)));
    local_1d8 = *(uint128_t *)v44;
    v45 = a1->f0x60_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d8, v45, 1,   &v46);
    v47 = as_f32((uint32_t)sub_1403cdc30(v32, v15, a3, a4->f0x9c_32));
    v48 = as_f32((uint32_t)v46) - v47;
    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v50 = fmodf(v49 + v48, 6.2831855f);
    v51 = as_f32((uint32_t)v50) - v49;
    v52 = insert128(v50, as_u32(v51), 0, 32);
    v53 = insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32);
    *(uint32_u *)local_2e4 = 0x3f800000;
    v54 = sub_14088a1c0(a4, v15, local_2e4);
    v55 = *(float_u *)local_2e4;
    *(uint32_u *)&local_2e4[4] = v54;
    v56 = a4->f0x9c_32;
    v57 = v55 * v29;
    v58 = (uint128_t)as_u32(v55 * v42->f0x2c_f32);
    v59 = sub_140611ba0(v56, 0);
    *(uint128_t *)&local_278[80] = v58;
    if ((uint8_t)v59 != 0) {
        v60 = 0x3f800000;
    } else {
        v61 = a1->f0x1c_32 - 1;
        v60 = sub_1453454b0(((struct s_140030e40_0 *)(local_278)), v56, 2, v61 < 5 ? v61 : 5);
        v55 = *(float_u *)local_2e4;
    }
    v62 = v_select32x4(v53, 0x40490fdb, v52);
    v63 = as_f32((uint32_t)sub_1453453d0(v60, v42->f0x44_32, v42->f0x40_32, v42->f0x48_32)) / v55;
    v64 = f32_max_x86(*(float_u *)&local_2e4[4], 0.0f);
    v65 = f32_to_i64_trunc(f32_round_floor(v64 / v57));
    v66 = v65 == 0;
    if (__builtin_expect(!!(v66), 0)) {
        v67 = 0.0f;
        v68 = 0.0f;
    } else {
        v67 = 0.0f;
        v69 = 0.0f;
        v70 = v65;
        do {
            v71 = v57 / (v63 - v67);
            if (v71 > 1.0f) {
                v69 = as_f32((uint32_t)v43);
                goto continue_b22;
            }
            if (f32_max_x86(0.0f, v71) > 0.0f) {
                v72 = 1.0f / f32_fma(v71 * v71, 0.5f, v71 + 1.0f);
                v69 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72))), v69 - as_f32((uint32_t)v43), as_f32((uint32_t)v43));
            }
        continue_b22:
            v67 = v57 + v67;
            v70 = v70 - 1;
        } while (v70 != 0);
        v68 = v69;
    }
    v73 = v64 - v67;
    v74 = v63 - v64;
    if (__builtin_expect(!!(v73 > 0.0f), 0)) {
        v75 = v73 / v74;
        if (__builtin_expect(!!(v75 > 1.0f), 1)) {
            v68 = as_f32((uint32_t)v43);
        } else if (f32_max_x86(0.0f, v75) > 0.0f) {
            v76 = 1.0f / f32_fma(v75 * v75, 0.5f, v75 + 1.0f);
            v68 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76))), v68 - as_f32((uint32_t)v43), as_f32((uint32_t)v43));
        }
    }
    if (v66) {
        v77 = 0.0f;
        v78 = 0.0f;
    } else {
        v77 = 0.0f;
        v79 = 0.0f;
        do {
            v80 = v57 / (v63 - v77);
            if (v80 > 1.0f) {
                v79 = as_f32((uint32_t)v62);
                goto continue_b32;
            }
            if (f32_max_x86(0.0f, v80) > 0.0f) {
                v81 = 1.0f / f32_fma(v80 * v80, 0.5f, v80 + 1.0f);
                v79 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81))), v79 - as_f32((uint32_t)v62), as_f32((uint32_t)v62));
            }
        continue_b32:
            v77 = v57 + v77;
            v65 = v65 - 1;
        } while (v65 != 0);
        v78 = v79;
    }
    v82 = v64 - v77;
    if (v82 > 0.0f) {
        v83 = v82 / v74;
        if (v83 > 1.0f) {
            v78 = as_f32((uint32_t)v62);
        } else if (f32_max_x86(0.0f, v83) > 0.0f) {
            v84 = 1.0f / f32_fma(v83 * v83, 0.5f, v83 + 1.0f);
            v78 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(1.0f, v84))), v78 - as_f32((uint32_t)v62), as_f32((uint32_t)v62));
        }
    }
    a3->f0x24_f32 = v68;
    if (*(uint64_u *)&local_2e4[12] != (uint64_t)v24) {
        v85 = as_f32((uint32_t)v46);
    } else {
        v86 = v47 + v78;
        v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v88 = fmodf(v87 + v86, 6.2831855f);
        v89 = as_f32((uint32_t)v88) - v87;
        v85 = as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v89 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v88, as_u32(v89), 0, 32)));
    }
    *(uint64_u *)&local_278[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_278[72] = 0x3f0000003f000000;
    v90 = (uint128_t)as_u32(v85 * 0.63661975f);
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v93 = v_sitof32x4(v92);
    v94 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93, v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0)));
    v95 = v_fmul32x4(v94, v94);
    v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
    v97 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_278[48] = 0x100000001;
    *(uint64_u *)&local_278[56] = 0x100000001;
    v98 = v92 & u128(0x100000001, 0x100000001);
    v99 = v_select32x4(v_eq32x4(v98, 0), v96, v97);
    v100 = v_select32x4(v_sub32x4(0, v98), v96, v97);
    v101 = v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v99, v99)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
    v102 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v103 = v_fmul32x4(v_shuffle32x4(v101, v101, 1, 0, 7, 7), 0x3f800000);
    *(uint64_u *)&local_278[32] = 0x3f800000;
    *(uint64_u *)&local_278[40] = 0;
    v104 = v_fsub32x4(v103, v102);
    v105 = v68 + as_f32((uint32_t)v32);
    v106 = v_shuffle32x4(v104, v_fadd32x4(v102, v103), 0, 4, 1, 5);
    v107 = v_shuffle32x4(v106, v104, 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v107;
    v108 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v105), 0x40490fdb, 0xc0490fdb));
    v109 = fmodf(v108 + v105, 6.2831855f);
    v110 = as_f32((uint32_t)v109) - v108;
    v111 = v_fmul32x4(v107, v107);
    v112 = (uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v112, v112, 0, 0, 0, 0));
    v114 = rsqrtps(v113);
    v115 = v_fmul32x4(v_shuffle32x4(v106, v106, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
    v116 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), 0x3f800000)));
    v117 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
    v120 = rsqrtps(v119);
    v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
    v122 = v_fmul32x4(v117, v117);
    v123 = v_fmuladd32x4(v_fmul32x4(v122, v122), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v124 = v_select32x4(v117, v_fmuladd32x4(v_fneg32x4(v123), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v123, v121));
    v125 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v116, v116, 1, 3), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v_select32x4(insert128(v109, (uint32_t)-(int32_t)(v110 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v109, as_u32(v110), 0, 32)));
    v126 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v125), 0x40490fdb, 0xc0490fdb));
    v127 = fmodf(v126 + v125, 6.2831855f);
    v128 = as_f32((uint32_t)v127) - v126;
    v129 = as_f32((uint32_t)v_select32x4(insert128(v127, (uint32_t)-(int32_t)(v128 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v127, as_u32(v128), 0, 32)));
    v130 = (uint128_t)as_u32(v129 * 0.63661975f);
    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
    v132 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v131 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_278[64]));
    v133 = v_sitof32x4(v132);
    v134 = v_fmuladd32x4(v133, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v133, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0)));
    v135 = v_fmul32x4(v134, v134);
    v136 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
    v137 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v138 = v132 & *(uint128_u *)&local_278[48];
    v139 = v_select32x4(v_eq32x4(v138, 0), v136, v137);
    v140 = v_select32x4(v_sub32x4(0, v138), v136, v137);
    v141 = v_select32x4(v_eq32x4(v_sub32x4(v132, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
    v142 = v_fmul32x4(v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v143 = a5;
    v144 = v_fmul32x4(v_shuffle32x4(v141, v141, 1, 0, 7, 7), *(uint128_u *)&local_278[32]);
    v145 = v_fadd32x4(v142, v144);
    local_1e8 = v_shuffle32x4(v_shuffle32x4(v145, v145, 0, 0, 6, 5), v_fsub32x4(v144, v142), 5, 1, -1, 3);
    sub_1403cd410(a3, &local_1e8, ((struct s_140060340_1 *)(v42)), v143, 0);
    sub_1402653d0(((struct s_140030e40_0 *)(v44)));
    sub_144fb81a0(((struct s_140030e40_0 *)(v44)), &local_158, 1);
    v146 = *(float_u *)&local_2e4[4];
    v147 = *(uint128_t *)&local_278[80];
    *(uint128_t *)(((char *)((void *)a3)) + 256) = local_158;
    v148 = a3->f0x24_f32;
    v149 = a3->f0x78_f32;
    v150 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v146), (uint128_t)as_u32(v148 / v146), (uint128_t)as_u32(v148 * 1000000.0f));
    v151 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
    v152 = *(float_u *)local_2e4 * v42->f0x30_f32;
    v153 = v_select32x4(insert128(v150, (uint32_t)-(int32_t)(as_f32((uint32_t)v150) < as_f32((uint32_t)v151)), 0, 32), v151, insert128(v147, as_u32(f32_min_x86(as_f32((uint32_t)v147), as_f32((uint32_t)v150))), 0, 32));
    if (as_f32((uint32_t)v153) > v149) {
        v154 = f32_fma(v146, v152, v149);
        v155 = ((struct s_14057eb70_47 *)(*(ptr_u *)&local_2e4[20]));
        if (!(v154 > as_f32((uint32_t)v153))) {
            v153 = (uint128_t)as_u32(v154);
        }
    } else {
        v155 = ((struct s_14057eb70_47 *)(*(ptr_u *)&local_2e4[20]));
        if (!(v149 > as_f32((uint32_t)v153))) {
            v153 = (uint128_t)as_u32(v149);
        } else {
            v156 = f32_fma(-v146, v152, v149);
            if (!(as_f32((uint32_t)v153) > v156)) {
                v153 = (uint128_t)as_u32(v156);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_shuffle32x4(v153, v153, -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = 0;
    v157 = ((char *)((void *)a3)) + 160;
    v158 = v146 / (v155->f0x7c_f32 - v146);
    if (!(v158 > 1.0f)) {
        v159 = a3->f0xa8_f32;
        if (__builtin_expect(!!(!(f32_max_x86(0.0f, v158) > 0.0f)), 0)) {
            v153 = (uint128_t)as_u32(v159);
        } else {
            v160 = 1.0f / f32_fma(v158 * v158, 0.5f, v158 + 1.0f);
            v153 = insert128(v153, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v160 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v160)), 0, 32))), v159 - as_f32((uint32_t)v153), as_f32((uint32_t)v153))), 0, 32);
        }
    }
    local_168 = v_shuffle32x4(v153, v153, -1, -1, 4, -1);
    *(uint128_t *)local_298 = *(uint128_t *)v157;
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_178)), &local_168, ((struct s_140105560_49 *)(local_298)), ((struct s_1406e8cd0_34 *)(v42)), v146, ((uint64_t)(a3)));
    *(uint128_t *)v157 = local_178;
    a3->f0x11c_64 = 0;
    a3->f0x128_64 = 0;
    v161 = (struct s_140610990_37 *)sub_144e63d10(a4->f0x9c_32);
    if (v161 == NULL) {
        v162 = 0;
    } else {
        v163 = (struct s_140610990_38 *)v161->f0x860_64;
        if (v163 == NULL) {
            sub_144e40a00(v161, local_298);
            v162 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)(((char *)((void *)v161)) + 2096));
        } else if ((v163->f0x1d_8 & 2) != 0) {
            v164 = v161->f0x688_64;
            *(uint64_u *)local_298 = v164;
            local_2a8 = 0xffffffff00000000;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v165);
            v166 = (uint32_t)(uint16_t)v165 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v161))->vf47(local_298, &local_2a8, v166) == 0) {
                v24 = (struct s_140610990_33 *)local_2f0;
                sub_144e40a00(v161, local_298);
                v162 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)(((char *)((void *)v161)) + 2096));
            } else {
                sub_144e40a00(v161, local_298);
                local_1f8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                sub_144dc3790(&local_1f8, &local_128);
                v167 = local_2a8;
                local_208 = local_128;
                sub_14551dd20(v167, &local_118, &local_208, v166);
                v162 = v_fsub32x4(*(uint128_t *)local_298, local_118);
                v24 = (struct s_140610990_33 *)local_2f0;
            }
        } else {
            sub_144e40a00(v161, local_298);
            v162 = v_fsub32x4(*(uint128_t *)local_298, *(uint128_u *)(((char *)((void *)v161)) + 2096));
        }
    }
    v168 = v_fmul32x4(v162, v162);
    if (v16) {
        v169 = v_shuffle32x4(v168, 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)));
    } else {
        v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)));
    }
    v172 = as_f32(rsqrtss(as_u32(v171)));
    v173 = v24->f0xd0_32 & 0x7ff;
    v174 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v171), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v172 * v172 * v171, -0.5f, 0.5f), v172, v172) * v171), 0, 32);
    if (v173 != 280) {
        v175 = as_f32((uint32_t)v174);
        v6 = (struct s_140610990_32 *)(uint64_t)v173;
    } else {
        v6 = (struct s_140610990_32 *)v24->f0x290_64;
        if (v6 == NULL || *(uint32_u *)(((char *)((void *)v6)) + 48) != 8192 || v24->f0x904_8 != 1) {
            v175 = as_f32((uint32_t)v174);
        } else {
            if (*(uint64_u *)&local_2e4[12] != (uint64_t)v24) {
                a1->f0x98_32 = v174;
                v176 = as_f32((uint32_t)sub_1436259d0(v174));
                a1->f0x94_f32 = v176;
                v177 = as_f32((uint32_t)v174);
            } else {
                v176 = a1->f0x94_f32;
                v177 = a1->f0x98_f32;
            }
            v6 = (struct s_140610990_32 *)local_2f0;
            v178 = (as_f32(a5) + *(float_u *)(((char *)((void *)v6)) + 216)) / v176;
            v179 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v178 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v178)), 0, 32)));
            v175 = f32_fma(v177, f32_fma(v179, v179, -1.0f), v177);
        }
    }
    a3->f0xb0_f32 = v175;
    a3->f0x374_8 = a3->f0x374_8 | 0x10;
    a3->f0xec_f32 = v175;
    a3->f0xf0_32 = 0;
    a3->f0x17c_64 = 0;
    return (uint64_t)v6;
}

int32_t sub_140611b10(void *a1)
{
    return sub_140611b30(a1, 0.01f, 0.017453f);
}

int32_t sub_140611b30(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 8144;
    if (__builtin_expect(!!((uint8_t)sub_140611c50(((struct s_140030170_0 *)(v1)), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), 0.0f)), 0, 32)) != 0), 0)) {
        return sub_140611f00(((struct s_140030170_0 *)(v1)), insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 0.0f)), 0, 32));
    }
    return 0;
}

int8_t sub_140611ba0(uint32_t a1, uint8_t a2)
{
    struct s_140611ba0_32 *v1;
    struct s_140611ba0_33 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    v1 = (struct s_140611ba0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140611ba0_33 *)v1->f0x1eb0_64;
    if (v2 != NULL) {
        v3 = v2->f0xf0_32;
        v4 = (v3 != 0xae2016c6) & (v3 != 0x981f195b);
        if (((a2 ^ 1) | v4) != 0) {
            return v4;
        }
        v5 = v2->f0xf4_32;
        if (__builtin_expect(!!(v5 != 0x981f195b), 0)) {
            return v5 != 0xae2016c6;
        }
    }
    return 0;
}

int32_t sub_140611c00(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140611c30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))));
}

int8_t sub_140611c30(struct s_140066b50_0 *a1)
{
    bool v1;

    v1 = (uint8_t)sub_140066b50(a1, 0xd74d43bf) == 0;
    return v1;
}

int32_t sub_140611c50(struct s_140611c50_0 *a1, float a2)
{
    struct s_140611c50_33 *v1;
    struct s_140611c50_34 *v2;
    struct s_140611c50_36 *v3;
    struct s_140611c50_37 *v4;
    int32_t v5;
    uint32_t v6;
    uint64_t v7;
    void *v8;
    uint128_t v9, v10;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140611c50_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_140611c50_34 *)a1->f0x6b8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140611c50_36 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x68_32 == 0) {
        return 0;
    }
    v4 = (struct s_140611c50_37 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x342fb499)   == 0) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if (v5 != 8192) {
        if (__builtin_expect(!!(v5 < 4096), 0)) {
            if (__builtin_expect(!!(v5 <= 255), 1)) {
                v6 = v5 - 1;
                if (v6 <= 63) {
                    v7 = (uint64_t)v6 & 0x3f;
                    if (lshr64(139, v7) & 1) {
                        return 1;
                    }
                    if (lshr64(0x8000000080008000, v7) & 1) {
                        return 0;
                    }
                }
                if (v5 == 128) {
                    return 0;
                }
                return 1;
            }
            if (v5 <= 511) {
                if (v5 == 256) {
                    return 0;
                }
                return 1;
            }
            if (v5 == 512 || v5 == 1024 || v5 == 2048) {
                return 0;
            }
            return 1;
        }
        if (__builtin_expect(!!(v5 != 16384), 1)) {
            if (__builtin_expect(!!(v5 == 4096), 1)) {
                return 0;
            }
            if (v5 != 32768) {
                return 1;
            }
        }
    }
    if (sub_1452503d0(((struct s_1452503d0_0 *)(v4))) == 0) {
        return 1;
    }
    v8 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)))) + 4944);
    if ((uint8_t)sub_140611de0(((struct s_140611de0_0 *)(v8)), 0) == 0) {
        return 0;
    }
    v9 = *(uint128_t *)v8;
    v10 = v_fmul32x4(v9, v9);
    return (uint32_t)(a2 * a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
}

int8_t sub_140611de0(struct s_140611de0_0 *a1, int32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(a1->f0xa0_64 + 156))));
    return sub_140611e60(a1->f0xa8_32, a1->f0xac_8, *(uint32_u *)&g_14abbef40, (a2 > 0 ? *(uint32_u *)&g_14abbef50 * a2 : 0) + (uint32_t)f32_to_i64_trunc(f32_round_ceil(*(float_u *)(v1 != 0 ? v1 + 84 : (uint64_t)&g_14abbef4c) * 1000.0f)));
}

int8_t sub_140611e60(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a3 - a1;
        if (a3 > a1) {
            v1 = v2 <= a4;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

void sub_140611e80(struct s_140611e80_0 *a1, struct s_140030e90_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140611e80_32 *v3;
    struct s_140030e90_2 *v6;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_140030e90_2 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_140030e90(a1, a2, v6); return;
        }
    }
    v6 = NULL;
    sub_140030e90(a1, a2, v6); return;
}

int32_t sub_140611f00(struct s_140611f00_0 *a1, float a2)
{
    struct s_140611f00_33 *v1;
    struct s_140611f00_34 *v2;
    struct s_140611f00_36 *v3;
    struct s_140611f00_37 *v4;
    int32_t v5;
    uint32_t v6;
    uint64_t v7;
    struct s_140611f00_38 *v8;
    float v9;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140611f00_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_140611f00_34 *)a1->f0x6b8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140611f00_36 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x68_32 == 0) {
        return 0;
    }
    v4 = (struct s_140611f00_37 *)v3->f0x20_64;
    if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 269) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if (__builtin_expect(!!(v5 != 8192), 0)) {
        if (__builtin_expect(!!(v5 < 4096), 0)) {
            if (v5 <= 127) {
                v6 = v5 - 1;
                if (v6 > 63) {
                    return 1;
                }
                v7 = (uint64_t)v6 & 0x3f;
                if (lshr64(139, v7) & 1) {
                    return 1;
                }
                if (lshr64(0x8000000080008000, v7) & 1) {
                    return 0;
                }
                return 1;
            }
            if (v5 > 511) {
                if (v5 == 512 || v5 == 1024) {
                    return 0;
                }
                return 1;
            }
            if (v5 == 128 || v5 == 256) {
                return 0;
            }
            return 1;
        }
        if (__builtin_expect(!!(v5 != 16384), 0)) {
            if (v5 == 4096) {
                return 0;
            }
            if (v5 != 32768) {
                return 1;
            }
        }
    }
    if (__builtin_expect(!!(sub_1452503d0(((struct s_1452503d0_0 *)(v4))) == 0), 0)) {
        return 1;
    }
    v8 = (struct s_140611f00_38 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((uint8_t)sub_140611de0(((struct s_140611de0_0 *)(((char *)((void *)v8)) + 4944)), 0) == 0) {
        return 0;
    }
    v9 = v8->f0x1378_f32;
    return (uint32_t)(a2 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9));
}

void sub_140612080(struct s_140612080_0 *a1, void *a2, struct s_140612080_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v11, *v12, *v15, *v16, *v53;
    bool v2;
    struct s_140612080_33 *v3;
    uint32_t v4, v5, v6, v18, v21, v22, v24, v55, v58, v59;
    v256_t v7, v8, v9;
    uint64_t v10, v14, v19, v23, v25, v56, v60;
    uint128_t v13, v17, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54;
    struct s_140612080_36 *v20;
    struct s_140612080_37 *v52;
    struct s_140612080_35 *v57;
    uint8_t local_128[64];
    uint8_t local_e8[72];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint32_u *)v1 = 0;
    }
    v3 = (struct s_140612080_33 *)sub_1452503a0(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0xd0_32;
        v5 = v4 & 0x1fc0000;
        v6 = v4 << 21;
        if (__builtin_expect(!!(v6 == 0x23000000 && v5 != 0), 1)) {
            v7 = *(v256_u *)(((char *)((void *)v3)) + 2080);
            v8 = *(v256_u *)(((char *)((void *)v3)) + 2112);
            v9 = *(v256_u *)(((char *)((void *)v3)) + 2144);
            *(v256_u *)&local_e8[24] = *(v256_u *)(((char *)((void *)v3)) + 2168);
            *(v256_u *)local_e8 = v9;
            *(v256_u *)&local_128[32] = v8;
            *(v256_u *)local_128 = v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_e8[56] = v3->f0x898_32;
            *(uint64_u *)&local_e8[64] = v3->f0x8a0_64;
            v10 = (uint64_t)&local_128[16];
            goto L_b7;
        }
        if (((v5 == 0x80000) | (v6 != 0x21e00000)) == 0) {
            v11 = ((char *)((void *)v3)) + 1984;
            sub_140066dc0(((struct s_140066dc0_0 *)(v11)));
            v12 = ((char *)((void *)v3)) + 2032;
            *(uint128_t *)a2 = *(uint128_t *)v11;
            sub_1402653d0(((struct s_140030e40_0 *)(v12)));
            sub_144fb81a0(((struct s_140030e40_0 *)(v12)), &local_78, 1);
            v13 = local_78;
            *(uint128_t *)local_128 = 0;
            *(uint64_u *)&local_128[16] = 0x3f00000000000000;
            *(uint8_t *)&local_128[24] = 2;
            local_88 = v13;
            sub_1452444e0(local_128, &local_88);
            *(uint128_t *)a3 = *(uint128_t *)local_128;
            a3->f0x10_64 = *(uint64_u *)&local_128[16];
            a3->f0x18_8 = *(uint8_t *)&local_128[24];
            if (a4 == NULL) {
                return;
            }
            v14 = ((uint64_t)(sub_1430a5360(v3->f0x7e0_32, v3->f0x7e5_8)));
            *(uint64_u *)a4 = v14;
            return;
        }
        if (__builtin_expect(!!(((v6 != 0x22a00000) | (v5 == 0)) == 0), 1)) {
            if (v3->f0x807_8 == 1) {
                v15 = ((char *)((void *)v3)) + 1920;
                sub_140066dc0(((struct s_140066dc0_0 *)(v15)));
                v16 = ((char *)((void *)v3)) + 1968;
                *(uint128_t *)a2 = *(uint128_t *)v15;
                sub_145127250(((struct s_1406046d0_16 *)(v16)));
                v17 = *(uint128_t *)v16;
                a3->f0x10_64 = 0x3f00000000000000;
                a3->f0x18_8 = 2;
                *(uint128_t *)local_128 = v17;
                sub_145244870(a3, local_128);
                if (__builtin_expect(!!(a4 != NULL), 0)) {
                    if (v3->f0x7a5_8 == 1) {
                        v18 = v3->f0x7a0_32;
                        v19 = (uint64_t)v18 & 0x1ffff;
                        if (v19 != 0x1ffff) {
                            v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                            if (v20 != NULL) {
                                v21 = v20->f0x30_32;
                                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                                v23 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                                goto L_b27;
                            }
                        }
                    }
                    v23 = 0;
                L_b27:
                    *(uint64_u *)a4 = v23;
                }
                if (v2) {
                    return;
                }
                v24 = v3->f0x7e4_32;
                *(uint32_u *)v1 = v24;
                return;
            }
        }
    }
    v25 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v25 == 0) {
        v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        v28 = *(uint128_t *)&a1->f0x40_32;
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v30 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
        v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v36, v38);
        v40 = v_fsub32x4(v36, v38);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = a1->f0x68_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
        v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
        v46 = (uint32_t)v41;
        v47 = a1->f0x40_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = a1->f0x54_32;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = (uint32_t)v_fcmp_olt32x4(0, v33);
        a3->f0x10_64 = 0x3f00000000000000;
        a3->f0x18_8 = 2;
        *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
        sub_145244870(a3, local_128);
        v52 = (struct s_140612080_37 *)sub_144e63d10(a1->f0x9c_32);
        if (a4 == NULL) {
            return;
        }
        if (v52 == NULL) {
            v14 = 0;
            *(uint64_u *)a4 = v14;
            return;
        }
        v14 = ((uint64_t)(sub_1450021b0(v52->f0x688_64)));
        *(uint64_u *)a4 = v14;
        return;
    }
    v53 = (void *)(v25 + 0x28e0);
    sub_145127700(((struct s_140b3f0b0_0 *)(local_128)));
    if ((uint8_t)sub_140b3f1e0(((struct s_1400f5540_0 *)(v53)), ((struct s_140b3f0b0_0 *)(local_128))) == 0) {
        return;
    }
    v10 = (uint64_t)&local_128[16];
L_b7:
    sub_140066dc0(((struct s_140066dc0_0 *)(v10)));
    *(uint128_t *)a2 = *(uint128_t *)v10;
    sub_145127250(((struct s_1406046d0_16 *)(local_e8)));
    v54 = *(uint128_t *)local_e8;
    a3->f0x10_64 = 0x3f00000000000000;
    a3->f0x18_8 = 2;
    local_98 = v54;
    sub_145244870(a3, &local_98);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if (*(uint8_t *)&local_128[53] == 1) {
            v55 = *(uint32_u *)&local_128[48];
            v56 = (uint64_t)v55 & 0x1ffff;
            if (v56 != 0x1ffff) {
                v57 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                if (v57 != NULL) {
                    v58 = v57->f0x30_32;
                    v59 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                    v60 = (((v55 >> 22) ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v58) ^ v58)) == 0 ? v57->f0x8_32 * (uint32_t)v56 + v57->f0x0_64 : 0;
                    goto L_b10;
                }
            }
        }
        v60 = 0;
    L_b10:
        *(uint64_u *)a4 = v60;
    }
    if (v2) {
        return;
    }
    v24 = *(uint32_u *)&local_e8[52];
    *(uint32_u *)v1 = v24;
    return;
}
