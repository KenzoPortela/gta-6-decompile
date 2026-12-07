#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9a670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/network/network_1411ca730.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/task/ai_144838b90.h"
#include "americas/src/sub_story/game/physics/physics_144db7960.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"
#include "americas/src/sub_story/game/audio/audio_144eddd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f9a670(struct s_144f9a670_0 *a1, struct s_144f9a670_1 *a2)
{
    void *v1, *v8;
    int32_t v2, v102;
    uint64_t v3, v27;
    float v4, v5, v26, v28, v32, v39, v40, v67, v69, v73, v85, v86, v87, v107, v124, v126, v128, v131,
        v133, v134, v138, v140, v141, v145, v147, v148, v152, v154, v155, v159, v161, v162, v166, v168,
        v169, v173;
    uint128_t v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v42, v49, v52,
        v55, v62, v64, v65, v68, v71, v72, v74, v75, v88, v89, v91, v93, v100, v101, v105, v106, v113,
        v119, v120, v123, v127, v129, v130, v132, v135, v136, v137, v139, v142, v143, v144, v146, v149,
        v150, v151, v153, v156, v157, v158, v160, v163, v164, v165, v167, v170, v171, v172, v176;
    uint8_t v7, v9, v10, v174, v175;
    bool v11;
    struct s_144f9a670_35 *v29;
    v256_t v30, v31, v33, v34, v35, v36, v37, v38, v41, v44, v45, v46, v47, v48, v50, v51, v53, v54, v56,
        v57, v58, v59, v60, v61, v63, v66, v70, v76, v77, v78, v79, v80, v81, v82, v83, v84, v90, v92,
        v95, v96, v97, v98, v99, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118, v121, v122;
    struct s_144f9a670_36 *v43;
    struct s_144f9a670_37 *v94;
    struct s_144f9bea0_2 *v103;
    struct s_144f9a670_38 *v104;
    struct s_144f9a670_39 *v125;
    uint8_t local_278[32];
    uint8_t local_258[384];
    uint8_t local_d8[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0), 0)) {
        v1 = *(ptr_u *)&g_14abce2a8;
    } else {
        v1 = (void *)&g_14abce29c;
    }
    v2 = *(uint32_u *)v1;
    v3 = sub_144eddfa0((uint8_t)(a2->f0x30_32 >> 14) & 3);
    if (__builtin_expect(!!(v2 - a1->f0x1fc_32 <= (uint8_t)v3), 1)) {
        return;
    }
    a1->f0x1fc_32 = v2;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    sub_144f9bb60(a1, local_d8, a2);
    v4 = *(float_u *)&local_d8[12];
    v5 = *(float_u *)&local_d8[24];
    sub_144f9b870(a1, f32_max_x86(*(float_u *)local_d8, v4 * 0.65f) - v5);
    v6 = sub_144f9b850(local_d8);
    if (__builtin_expect(!!(v4 > 0.0001f || as_f32((uint32_t)v6) > 0.0001f || *(float_u *)&local_d8[16] > 0.0001f || v5 > 0.0001f), 0)) {
        v7 = a1->f0x213_8;
        v8 = (void *)a1 + 531;
        v9 = 64;
    } else {
        v10 = a1->f0x213_8;
        v7 = v10;
        v11 = *(float_u *)&local_d8[28] > 0.0001f;
        if (__builtin_expect(!!(!v11 && (v10 & 0x40) == 0), 1)) {
            return;
        }
        if (v11) {
            v8 = (void *)a1 + 531;
            v9 = 64;
        } else {
            v9 = 0;
            v8 = (void *)a1 + 531;
        }
    }
    *(uint8_t *)v8 = (v7 & 0xbf) | v9;
    *(ptr_u *)local_258 = (void *)&g_1465c38b0;
    *(v256_u *)&local_258[8] = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(v256_u *)&local_258[40] = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(v256_u *)&local_258[72] = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(v256_u *)&local_258[104] = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(v256_u *)&local_258[136] = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(v256_u *)&local_258[168] = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(uint64_u *)&local_258[200] = 0x3f800000;
    *(uint64_u *)&local_258[208] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[216] = 0x3f800000;
    if (!(as_f32((uint32_t)v6) > 0.0001f)) {
        v12 = u128(0x3f800000, 0x3f800000);
        v13 = u128(0x3f800000, 0x3f800000);
        v14 = u128(0x3f800000, 0x3f800000);
        v15 = u128(0x3f800000, 0x3f800000);
        v16 = u128(0x3f800000, 0x3f800000);
        v17 = u128(0x3f800000, 0x3f800000);
        v18 = u128(0x3f8000003f800000, 0x3f800000);
        v19 = u128(0x3f800000, 0x3f800000);
        v20 = u128(0x3f800000, 0x3f800000);
        v21 = 0x3f800000;
        v22 = u128(0x3f800000, 0x3f800000);
        v23 = u128(0x3f800000, 0x3f800000);
        v24 = u128(0x3f800000, 0x3f800000);
        v25 = u128(0x3f800000, 0x3f800000);
    } else {
        v26 = 1.0f / as_f32((uint32_t)v6);
        v27 = 0;
        v19 = u128(0x3f800000, 0x3f800000);
        v20 = u128(0x3f800000, 0x3f800000);
        v16 = u128(0x3f800000, 0x3f800000);
        v17 = u128(0x3f800000, 0x3f800000);
        v22 = u128(0x3f800000, 0x3f800000);
        v23 = u128(0x3f800000, 0x3f800000);
        v24 = u128(0x3f800000, 0x3f800000);
        v25 = u128(0x3f800000, 0x3f800000);
        v12 = u128(0x3f800000, 0x3f800000);
        v13 = u128(0x3f800000, 0x3f800000);
        v28 = 0.0f;
        v14 = u128(0x3f800000, 0x3f800000);
        v15 = u128(0x3f800000, 0x3f800000);
        v18 = u128(0x3f8000003f800000, 0x3f800000);
        do {
            if ((uint32_t)(v27 - 5) <= 0xfffffffd) {
                v29 = *(ptr_u *)((void *)a1 + (v27 << 3) + 392);
                v30 = zext256_32(*(uint32_u *)(local_278 + (v27 << 2) + 416));
                v31 = v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0);
                v32 = as_f32(trunc32_256(v31)) * v26;
                v33 = v_shuffle32x8(zext256_32(as_u32(v32)), zext256_32(as_u32(v32)), 0, 0, 0, 0, 0, 0, 0, 0);
                v34 = v_fmuladd32x8(v33, v_fmul32x8(v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v29 + 40)), v31), concat256_128(v20, v19));
                v35 = v_fmuladd32x8(v33, v_fmul32x8(v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v29 + 8)), v31), concat256_128(v17, v16));
                v36 = v_fmuladd32x8(v33, v_fmul32x8(v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v29 + 72)), v31), concat256_128(v23, v22));
                v37 = v_fmuladd32x8(v33, v_fmul32x8(v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v29 + 104)), v31), concat256_128(v25, v24));
                v38 = v_fmuladd32x8(v33, v_fmul32x8(v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v29 + 136)), v31), concat256_128(v13, v12));
                v39 = v32 * as_f32(trunc32_256(v31));
                v40 = f32_fma(v39, v29->f0xdc_f32, v28);
                v41 = v_fmuladd32x8(v33, v_fmul32x8(v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v29 + 168)), v31), concat256_128(v15, v14));
                v42 = v_fadd32x4(u128(0xbf800000bf800000, 0x80000000bf800000), *(uint128_u *)((void *)v29 + 200));
                *(v256_u *)&local_258[40] = v34;
                *(v256_u *)&local_258[8] = v35;
                *(v256_u *)&local_258[72] = v36;
                *(v256_u *)&local_258[104] = v37;
                *(v256_u *)&local_258[136] = v38;
                *(v256_u *)&local_258[168] = v41;
                v18 = v_fmuladd32x4(v42, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), v18);
                *(uint128_u *)&local_258[200] = v18;
                *(float_u *)&local_258[220] = v40;
                v19 = trunc128_256(v34);
                v20 = extract128_256(v34, 128);
                v16 = trunc128_256(v35);
                v17 = extract128_256(v35, 128);
                v22 = trunc128_256(v36);
                v23 = extract128_256(v36, 128);
                v24 = trunc128_256(v37);
                v25 = extract128_256(v37, 128);
                v12 = trunc128_256(v38);
                v13 = extract128_256(v38, 128);
                v28 = v40;
                v14 = trunc128_256(v41);
                v15 = extract128_256(v41, 128);
            }
            v27 = v27 + 1;
        } while (v27 != 6);
        v21 = *(uint64_u *)&local_258[216];
    }
    v43 = (struct s_144f9a670_36 *)a1->f0x1a0_64;
    v44 = v_shuffle32x8(zext256_32(as_u32(v4)), zext256_32(as_u32(v4)), 0, 0, 0, 0, 0, 0, 0, 0);
    v45 = v_fmuladd32x8(v44, v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v43 + 8)), v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000));
    v46 = v_fmuladd32x8(v44, v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v43 + 40)), v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000));
    v47 = v_fmuladd32x8(v44, v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v43 + 72)), v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000));
    v48 = v_fmuladd32x8(v44, v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v43 + 104)), v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000));
    *(v256_u *)&local_258[304] = v_fmuladd32x8(v44, v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v43 + 136)), v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000));
    *(v256_u *)&local_258[336] = v_fmuladd32x8(v44, v_fadd32x8(v256(0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000, 0x80000000bf800000), *(v256_u *)((void *)v43 + 168)), v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000));
    *(uint128_u *)&local_258[368] = v_fmuladd32x4(trunc128_256(v44), v_fadd32x4(u128(0xbf800000bf800000, 0x80000000bf800000), *(uint128_u *)((void *)v43 + 200)), u128(0x3f8000003f800000, 0x3f800000));
    v49 = v43->f0xd8_64;
    *(v256_u *)&local_258[224] = concat256_128(v13, v12);
    *(v256_u *)&local_258[256] = concat256_128(v15, v14);
    v50 = concat256_128(v17, v16);
    *(uint128_u *)&local_258[288] = v18;
    v51 = zext256_32((uint32_t)v_fmul32x4(extract128_256(v45, 128), extract128_256(v_shuffle32x8(v50, v50, 1, 1, 3, 3, 5, 5, 7, 7), 128)));
    v52 = v_fmuladd32x4(trunc128_256(v44), v_fadd32x4(u128(0x80000000bf800000, 0x80000000bf800000), v49), u128(0x3f800000, 0x3f800000));
    v53 = v_shuffle32x8(v_fmul32x8(v45, v50), v_fadd32x8(v45, v_shuffle32x8(v_shuffle32x8(zext256_128(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 6, 7), v_shuffle32x4(trunc128_256(v45), trunc128_256(v45), 0, 0, 2, 2))), v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_fmul32x8(v50, v_shuffle32x8(v45, v45, 0, 0, 2, 2, 4, 4, 6, 6)), 0, 1, 2, 3, 4, 5, 14, 15)), 0, 9, 2, 11, 4, 13, 6, 15);
    v54 = concat256_128(v20, v19);
    v55 = v_fadd32x4(v52, v21);
    v56 = zext256_32((uint32_t)v_fmul32x4(extract128_256(v46, 128), extract128_256(v_shuffle32x8(v54, v54, 1, 1, 3, 3, 5, 5, 7, 7), 128)));
    v57 = concat256_128(v23, v22);
    v58 = v_shuffle32x8(v_fmul32x8(v46, v54), v_fadd32x8(v46, v_shuffle32x8(v_shuffle32x8(zext256_128(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 6, 7), v_shuffle32x4(trunc128_256(v46), trunc128_256(v46), 0, 0, 2, 2))), v_shuffle32x8(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_fmul32x8(v_shuffle32x8(v46, v46, 0, 0, 2, 2, 4, 4, 6, 6), v54), 0, 1, 2, 3, 4, 5, 14, 15)), 0, 9, 2, 11, 4, 13, 6, 15);
    v59 = zext256_32((uint32_t)v_fmul32x4(extract128_256(v47, 128), extract128_256(v_shuffle32x8(v57, v57, 1, 1, 3, 3, 5, 5, 7, 7), 128)));
    v60 = concat256_128(v25, v24);
    v61 = v_shuffle32x8(v_fmul32x8(v47, v57), v_fadd32x8(v47, v_shuffle32x8(v_shuffle32x8(zext256_128(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 6, 7), v_shuffle32x4(trunc128_256(v47), trunc128_256(v47), 0, 0, 2, 2))), v_shuffle32x8(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_fmul32x8(v_shuffle32x8(v47, v47, 0, 0, 2, 2, 4, 4, 6, 6), v57), 0, 1, 2, 3, 4, 5, 14, 15)), 0, 9, 2, 11, 4, 13, 6, 15);
    v62 = *(uint128_u *)&local_258[308];
    v63 = zext256_32((uint32_t)v_fmul32x4(extract128_256(v48, 128), extract128_256(v_shuffle32x8(v60, v60, 1, 1, 3, 3, 5, 5, 7, 7), 128)));
    v64 = *(uint32_u *)&local_258[316];
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_shuffle32x8(v_fmul32x8(v48, v60), v_fadd32x8(v48, v_shuffle32x8(v_shuffle32x8(zext256_128(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 6, 7), v_shuffle32x4(trunc128_256(v48), trunc128_256(v48), 0, 0, 2, 2))), v_shuffle32x8(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_fmul32x8(v_shuffle32x8(v48, v48, 0, 0, 2, 2, 4, 4, 6, 6), v60), 0, 1, 2, 3, 4, 5, 14, 15)), 0, 9, 2, 11, 4, 13, 6, 15);
    v67 = *(float_u *)&local_258[304];
    v68 = (uint128_t)as_u32(v67 * *(float_u *)&local_258[228]);
    *(float_u *)&local_258[224] = v67 * *(float_u *)&local_258[224];
    v69 = *(float_u *)&local_258[312];
    v70 = zext256_32(*(uint32_u *)&local_258[256]);
    v71 = *(uint128_u *)&local_258[324];
    v72 = insert128(v_shuffle32x4(v62, (uint128_t)as_u32(v69 * v69), 0, 4, 2, 3), (uint64_t)v65, 64, 64);
    v73 = *(float_u *)&local_258[320];
    v74 = (uint128_t)as_u32(*(float_u *)&local_258[260] * *(float_u *)&local_258[336]);
    v75 = (uint128_t)as_u32(*(float_u *)&local_258[268] * *(float_u *)&local_258[344]);
    v76 = zext256_32(as_u32(v73 * f32_fma(v73, *(float_u *)&local_258[244], as_f32((uint32_t)v71))));
    v77 = zext256_32(*(uint32_u *)&local_258[248]);
    v78 = zext256_32(as_u32(*(float_u *)&local_258[252] * *(float_u *)&local_258[328]));
    v79 = concat256_128(v71, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v68, (uint128_t)*(uint32_u *)&local_258[232], 0, 4, 2, 3), insert128(v65, as_u32(f32_fma(v69, *(float_u *)&local_258[236], as_f32((uint32_t)v65)) * v69), 0, 32), 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_258[240], 0, 1, 2, 4));
    *(v256_u *)&local_258[228] = v_shuffle32x8(v_fadd32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v72), v_shuffle32x8(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v79), v_fmul32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v72, (uint128_t)as_u32(v73 * v73), 0, 1, 2, 4)), v_shuffle32x8(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), v79), 0, 9, 2, 11, 4, 13, 6, 15);
    v80 = zext256_32(*(uint32_u *)&local_d8[24]);
    v81 = v_shuffle32x8(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0);
    v82 = *(v256_u *)&local_258[340];
    v83 = zext256_32(*(uint32_u *)&local_258[288]);
    v84 = concat256_128(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(*(float_u *)&local_258[276] * *(float_u *)&local_258[352]), (uint128_t)*(uint32_u *)&local_258[280], 0, 4, 2, 3), (uint128_t)as_u32(*(float_u *)&local_258[284] * *(float_u *)&local_258[360]), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v74, (uint128_t)*(uint32_u *)&local_258[264], 0, 4, 2, 3), v75, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_258[272], 0, 1, 2, 4));
    v85 = f32_fma(*(float_u *)&local_258[292], *(float_u *)&local_258[368], *(float_u *)&local_258[372]);
    *(v256_u *)&local_258[260] = v_shuffle32x8(v_fadd32x8(v82, v84), v_fmul32x8(v82, v_shuffle32x8(v84, v_shuffle32x8(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)), 0, 9, 2, 11, 4, 13, 6, 15);
    v86 = *(float_u *)&local_258[376];
    *(float_u *)&local_258[292] = v85;
    v87 = f32_fma(v86, *(float_u *)&local_258[300], *(float_u *)&local_258[380]);
    *(float_u *)&local_258[296] = v86 * *(float_u *)&local_258[296];
    *(float_u *)&local_258[300] = v87;
    v88 = *(uint32_u *)&local_258[216];
    *(v256_u *)&local_258[8] = v53;
    *(v256_u *)&local_258[40] = v58;
    *(v256_u *)&local_258[72] = v61;
    *(v256_u *)&local_258[104] = v66;
    v89 = v_shuffle32x4(v55, v88, 4, 1, 2, 3);
    v90 = *(v256_u *)&local_258[256];
    v91 = v_select32x4(v_fcmp_olt32x4(v89, v_shuffle32x4(v52, 0xbf800000, 0, 4, 2, 3)), v_shuffle32x4(v89, 0xbf800000, 0, 4, 2, 3), v_shuffle32x4(v52, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3));
    v92 = *(v256_u *)&local_258[224];
    v93 = *(uint128_u *)&local_258[288];
    *(v256_u *)&local_258[136] = v92;
    *(v256_u *)&local_258[168] = v90;
    *(uint128_u *)&local_258[200] = v93;
    *(uint64_u *)&local_258[216] = v91;
    v94 = (struct s_144f9a670_37 *)a1->f0x190_64;
    v95 = v_fmuladd32x8(v81, v_fsub32x8(*(v256_u *)((void *)v94 + 40), v58), v58);
    v96 = v_fmuladd32x8(v81, v_fsub32x8(*(v256_u *)((void *)v94 + 72), v61), v61);
    v97 = v_fmuladd32x8(v81, v_fsub32x8(*(v256_u *)((void *)v94 + 104), v66), v66);
    v98 = v_fmuladd32x8(v81, v_fsub32x8(*(v256_u *)((void *)v94 + 136), v92), v92);
    v99 = v_fmuladd32x8(v81, v_fsub32x8(*(v256_u *)((void *)v94 + 168), v90), v90);
    v100 = v_fmuladd32x4(trunc128_256(v81), v_fsub32x4(*(uint128_u *)((void *)v94 + 200), v93), v93);
    v101 = v94->f0xd8_64;
    *(v256_u *)&local_258[8] = v_fmuladd32x8(v81, v_fsub32x8(*(v256_u *)((void *)v94 + 8), v53), v53);
    *(v256_u *)&local_258[40] = v95;
    *(v256_u *)&local_258[72] = v96;
    *(v256_u *)&local_258[104] = v97;
    *(v256_u *)&local_258[136] = v98;
    *(v256_u *)&local_258[168] = v99;
    *(uint128_u *)&local_258[200] = v100;
    v102 = *(uint32_u *)&local_d8[16];
    *(uint64_u *)&local_258[216] = v_fmuladd32x4(trunc128_256(v81), v_fsub32x4(v101, v91), v91);
    v103 = (struct s_144f9bea0_2 *)a1->f0x1a8_64;
    sub_144f9bea0(v102, local_258, v103);
    v104 = (struct s_144f9a670_38 *)a2->f0x250_64;
    if (v104 == NULL) {
        v105 = *(uint32_u *)&local_258[220];
        v106 = __clobbered_xmm4;
    } else {
        v107 = *(float_u *)&local_d8[28];
        if (__builtin_expect(!!(v107 > 0.0001f), 0)) {
            v108 = *(v256_u *)&local_258[8];
            v109 = *(v256_u *)&local_258[40];
            v110 = v_shuffle32x8(zext256_32(as_u32(v107)), zext256_32(as_u32(v107)), 0, 0, 0, 0, 0, 0, 0, 0);
            v111 = *(v256_u *)&local_258[72];
            v112 = *(v256_u *)&local_258[104];
            v113 = *(uint64_u *)&local_258[216];
            v114 = v_fmuladd32x8(v110, v_fsub32x8(*(v256_u *)((void *)v104 + 40), v109), v109);
            v115 = *(v256_u *)&local_258[136];
            v116 = v_fmuladd32x8(v110, v_fsub32x8(*(v256_u *)((void *)v104 + 72), v111), v111);
            v117 = *(v256_u *)&local_258[168];
            v118 = v_fmuladd32x8(v110, v_fsub32x8(*(v256_u *)((void *)v104 + 104), v112), v112);
            v119 = *(uint128_u *)&local_258[200];
            v120 = v_fmuladd32x4(trunc128_256(v110), v_fsub32x4((uint128_t)v104->f0xd8_64, v113), v113);
            v121 = v_fmuladd32x8(v110, v_fsub32x8(*(v256_u *)((void *)v104 + 136), v115), v115);
            v122 = v_fmuladd32x8(v110, v_fsub32x8(*(v256_u *)((void *)v104 + 168), v117), v117);
            v123 = *(uint128_u *)((void *)v104 + 200);
            *(v256_u *)&local_258[8] = v_fmuladd32x8(v110, v_fsub32x8(*(v256_u *)((void *)v104 + 8), v108), v108);
            *(v256_u *)&local_258[40] = v114;
            *(v256_u *)&local_258[72] = v116;
            *(v256_u *)&local_258[104] = v118;
            *(v256_u *)&local_258[136] = v121;
            *(v256_u *)&local_258[168] = v122;
            *(uint128_u *)&local_258[200] = v_fmuladd32x4(trunc128_256(v110), v_fsub32x4(v123, v119), v119);
            *(uint64_u *)&local_258[216] = v120;
            v105 = v_shuffle32x4(v120, v120, 1, 1, 3, 3);
            v106 = trunc128_256(v118);
        } else {
            v105 = *(uint32_u *)&local_258[220];
            v106 = __clobbered_xmm4;
        }
    }
    if (as_f32((uint32_t)v105) > 1.0f || -1.0f > as_f32((uint32_t)v105)) {
        v124 = as_f32((uint32_t)v_select32x4(insert128(v105, (uint32_t)-(int32_t)!(as_f32((uint32_t)v105) < -1.0f), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v105))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    } else {
        v124 = as_f32((uint32_t)v105);
    }
    a1->f0x200_f32 = v124;
    v125 = (struct s_144f9a670_39 *)sub_144db7960(a1);
    if (__builtin_expect(!!((a1->f0x20d_8 & 1) != 0), 0)) {
        v126 = *(float_u *)&local_258[48];
        __unknown("unlifted vcvtph2ps",   v125->f0xf4_32,   &v127);
        sub_144f9b8c0(a1, f32_fma(as_f32((uint32_t)v127), v126, *(float_u *)&local_258[52]));
        v128 = *(float_u *)&local_258[40];
        __unknown("unlifted vcvtph2ps",   v125->f0xf6_16,   &v129);
        __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)v129), v128, *(float_u *)&local_258[44]),   &v130);
        a1->f0x150_16 = v130;
        v131 = (float)(int32_t)(uint32_t)v125->f0x124_8 * 0.003921569f;
        sub_144f9bc70(a1, f32_min_x86(f32_fma(v131, *(float_u *)&local_258[32], *(float_u *)&local_258[36]), f32_max_x86(v131, 0.95f)));
        sub_144f9bd50(a1, f32_fma((float)(int32_t)(uint32_t)v125->f0x127_8 * 0.011764706f, *(float_u *)&local_258[56], *(float_u *)&local_258[60]));
        sub_144f9bdc0(a1, f32_fma((float)(int32_t)(uint32_t)v125->f0x128_8 * 0.011764706f, *(float_u *)&local_258[64], *(float_u *)&local_258[68]));
        sub_144f9be30(a1, f32_fma((float)(int32_t)(uint32_t)v125->f0x129_8 * 0.011764706f, *(float_u *)&local_258[72], *(float_u *)&local_258[76]));
        sub_144f9b8e0(a1, *(uint32_u *)&local_258[8]);
        sub_144f9b900(a1, *(uint32_u *)&local_258[12]);
        sub_144f9b920(a1, *(uint32_u *)&local_258[80]);
        sub_144f9b940(a1, *(uint32_u *)&local_258[84]);
        sub_144f9b960(a1, *(uint32_u *)&local_258[88]);
        sub_144f9b980(a1, *(uint32_u *)&local_258[92]);
        sub_144f9bce0(a1, f32_fma((float)(int32_t)(uint32_t)v125->f0x125_8 * 0.003921569f, *(float_u *)&local_258[16], *(float_u *)&local_258[20]));
    }
    sub_144f9baf0(a1, f32_fma((float)(int32_t)(uint32_t)v125->f0x126_8 * 0.00039215686f, *(float_u *)&local_258[24], *(float_u *)&local_258[28]));
    v132 = v125->f0xf8_32;
    v133 = *(float_u *)&local_258[96];
    v134 = *(float_u *)&local_258[112];
    __unknown("unlifted vcvtph2ps",   v125->f0xfa_16,   &v135);
    __unknown("unlifted vcvtph2ps",   v132,   &v136);
    v137 = insert128(v135, as_u32(f32_fma(v134, as_f32((uint32_t)v135), *(float_u *)&local_258[116])), 0, 32);
    v138 = f32_fma(as_f32((uint32_t)v136), v133, *(float_u *)&local_258[100]);
    sub_144f9b6d0(a1, v138);
    sub_144f9b6f0(a1, v137);
    v139 = v125->f0xfc_32;
    v140 = *(float_u *)&local_258[120];
    v141 = *(float_u *)&local_258[136];
    __unknown("unlifted vcvtph2ps",   v125->f0xfe_16,   &v142);
    __unknown("unlifted vcvtph2ps",   v139,   &v143);
    v144 = insert128(v142, as_u32(f32_fma(v141, as_f32((uint32_t)v142), *(float_u *)&local_258[140])), 0, 32);
    v145 = f32_fma(as_f32((uint32_t)v143), v140, *(float_u *)&local_258[124]);
    sub_144f9b710(a1, v145);
    sub_144f9b730(a1, v144);
    v146 = v125->f0x100_32;
    v147 = *(float_u *)&local_258[128];
    v148 = *(float_u *)&local_258[144];
    __unknown("unlifted vcvtph2ps",   v125->f0x102_16,   &v149);
    __unknown("unlifted vcvtph2ps",   v146,   &v150);
    v151 = insert128(v149, as_u32(f32_fma(v148, as_f32((uint32_t)v149), *(float_u *)&local_258[148])), 0, 32);
    v152 = f32_fma(as_f32((uint32_t)v150), v147, *(float_u *)&local_258[132]);
    sub_144f9b750(a1, v152);
    sub_144f9b770(a1, v151);
    v153 = v125->f0x104_32;
    v154 = *(float_u *)&local_258[104];
    v155 = *(float_u *)&local_258[152];
    __unknown("unlifted vcvtph2ps",   v125->f0x106_16,   &v156);
    __unknown("unlifted vcvtph2ps",   v153,   &v157);
    v158 = insert128(v156, as_u32(f32_fma(v155, as_f32((uint32_t)v156), *(float_u *)&local_258[156])), 0, 32);
    v159 = f32_fma(as_f32((uint32_t)v157), v154, *(float_u *)&local_258[108]);
    sub_144f9b790(a1, v159);
    sub_144f9b7b0(a1, v158);
    v160 = v125->f0x108_32;
    v161 = *(float_u *)&local_258[160];
    v162 = *(float_u *)&local_258[176];
    __unknown("unlifted vcvtph2ps",   v125->f0x10a_16,   &v163);
    __unknown("unlifted vcvtph2ps",   v160,   &v164);
    v165 = insert128(v163, as_u32(f32_fma(v162, as_f32((uint32_t)v163), *(float_u *)&local_258[180])), 0, 32);
    v166 = f32_fma(as_f32((uint32_t)v164), v161, *(float_u *)&local_258[164]);
    sub_144f9b7d0(a1, v166);
    sub_144f9b7f0(a1, v165);
    v167 = v125->f0x10c_32;
    v168 = *(float_u *)&local_258[168];
    v169 = *(float_u *)&local_258[184];
    __unknown("unlifted vcvtph2ps",   v125->f0x10e_16,   &v170);
    __unknown("unlifted vcvtph2ps",   v167,   &v171);
    v172 = insert128(v170, as_u32(f32_fma(v169, as_f32((uint32_t)v170), *(float_u *)&local_258[188])), 0, 32);
    v173 = f32_fma(as_f32((uint32_t)v171), v168, *(float_u *)&local_258[172]);
    sub_144f9b810(a1, v173);
    sub_144f9b830(a1, v172);
    if (!(v145 > 0.0001f)) {
        v174 = (uint32_t)v_fcmp_olt32x4(0x38d1b717, v144) & (uint32_t)v_fcmp_olt32x4(0x38d1b717, v151);
    } else if (v152 > 0.0001f) {
        v174 = 1;
    } else {
        v174 = (uint32_t)v_fcmp_olt32x4(0x38d1b717, v144) & (uint32_t)v_fcmp_olt32x4(0x38d1b717, v151);
    }
    sub_144f9b690(a1, 8, v174 & 1);
    if (!(v166 > 0.0001f)) {
        v175 = (uint32_t)v_fcmp_olt32x4(0x38d1b717, v165) & (uint32_t)v_fcmp_olt32x4(0x38d1b717, v172);
    } else if (v173 > 0.0001f) {
        v175 = 1;
    } else {
        v175 = (uint32_t)v_fcmp_olt32x4(0x38d1b717, v165) & (uint32_t)v_fcmp_olt32x4(0x38d1b717, v172);
    }
    sub_144f9b690(a1, 16, v175 & 1);
    sub_144f9b690(a1, 32, v138 > 0.0001f);
    sub_144f9b690(a1, 64, v159 > 0.0001f);
    v176 = insert128(v106, as_u32(f32_fma(*(float_u *)&local_258[200], (float)(int32_t)(uint32_t)v125->f0x12b_8 * 0.003921569f, *(float_u *)&local_258[204])), 0, 32);
    sub_144f9b9a0(a1, f32_fma((float)(int32_t)(uint32_t)v125->f0x12a_8 * 0.003921569f, *(float_u *)&local_258[192], *(float_u *)&local_258[196]));
    sub_144f9ba10(a1, v176);
    sub_144f9b6b0(a1, *(uint32_u *)&local_258[208]);
    sub_144f9b890(a1, *(uint32_u *)&local_258[212]);
    sub_144f9ba80(a1, *(uint32_u *)&local_258[216]);
    return;
}

int32_t sub_144f9b690(struct s_144f9b690_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = ~a2 & a1->f0x50_32;
    a1->f0x50_32 = (a3 != 0 ? a2 : 0) | v1;
    return v1;
}

void sub_144f9b6b0(struct s_144f9b6b0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0x118_16 = v1;
    return;
}

void sub_144f9b6d0(struct s_144f9b6d0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc8_16 = v1;
    return;
}

void sub_144f9b6f0(struct s_144f9b6f0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xca_16 = v1;
    return;
}

void sub_144f9b710(struct s_144f9b710_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xcc_16 = v1;
    return;
}

void sub_144f9b730(struct s_144f9b730_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xce_16 = v1;
    return;
}

void sub_144f9b750(struct s_144f9b750_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xd0_16 = v1;
    return;
}

void sub_144f9b770(struct s_144f9b770_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xd2_16 = v1;
    return;
}

void sub_144f9b790(struct s_144f9b790_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xd4_16 = v1;
    return;
}

void sub_144f9b7b0(struct s_144f9b7b0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xd6_16 = v1;
    return;
}

void sub_144f9b7d0(struct s_144f9b7d0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xd8_16 = v1;
    return;
}

void sub_144f9b7f0(struct s_144f9b7f0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xda_16 = v1;
    return;
}

void sub_144f9b810(struct s_144f9b810_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xdc_16 = v1;
    return;
}

void sub_144f9b830(struct s_144f9b830_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xde_16 = v1;
    return;
}

float sub_144f9b850(struct s_144f9b850_0 *a1)
{
    return a1->f0x4_f32 + a1->f0x0_f32 + a1->f0x8_f32 + a1->f0x14_f32;
}

void sub_144f9b870(struct s_144f9b870_0 *a1, float a2)
{
    a1->f0x116_8 = f32_to_i32_trunc(f32_fma(a2, 255.0f, 0.5f));
    return;
}

void sub_144f9b890(struct s_144f9b890_0 *a1, float a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / f32_max_x86(a2, 1.5266243e-5f)), 0, 32),   &v1);
    a1->f0x11a_16 = v1;
    return;
}

void sub_144f9b8c0(struct s_144f9b8c0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xa4_16 = v1;
    return;
}

void sub_144f9b8e0(struct s_144f9b8e0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xac_16 = v1;
    return;
}

void sub_144f9b900(struct s_144f9b900_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xae_16 = v1;
    return;
}

void sub_144f9b920(struct s_144f9b920_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xb0_16 = v1;
    return;
}

void sub_144f9b940(struct s_144f9b940_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xb2_16 = v1;
    return;
}

void sub_144f9b960(struct s_144f9b960_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xb4_16 = v1;
    return;
}

void sub_144f9b980(struct s_144f9b980_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xb6_16 = v1;
    return;
}

void sub_144f9b9a0(struct s_144f9b9a0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = insert128(0x437f0000, as_u32(f32_fma(as_f32((uint32_t)a2), 255.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)), 0)) {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)a2)), 0, 32), v1, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0x114_8 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    return;
}

void sub_144f9ba10(struct s_144f9ba10_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = insert128(0x437f0000, as_u32(f32_fma(as_f32((uint32_t)a2), 255.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)), 0)) {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)a2)), 0, 32), v1, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0x115_8 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    return;
}

void sub_144f9ba80(struct s_144f9ba80_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = insert128(0x437f0000, as_u32(f32_fma(as_f32((uint32_t)a2), 255.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)), 0)) {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)a2)), 0, 32), v1, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0x148_8 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    return;
}

void sub_144f9baf0(struct s_144f9baf0_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a2) * 10.0f;
    v2 = insert128(0x451f6000, as_u32(f32_fma(as_f32((uint32_t)a2), 2550.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), v2, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0xa2_8 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    return;
}

void sub_144f9bb60(struct s_144f9bb60_0 *a1, struct s_144f9bb60_1 *a2, struct s_144f9bb60_2 *a3)
{
    struct s_144f9bb60_32 *v1;
    uint128_t v2;
    float v3, v4;

    v1 = (struct s_144f9bb60_32 *)a1->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v1->f0xb8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_u *)a2 = v2;
    a2->f0x10_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v1->f0xbc_16)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    if (1e-6f > as_f32((uint32_t)v2)) {
        v3 = a3->f0x40_f32;
        v4 = a3->f0x44_f32;
        if ((uint8_t)sub_144e70f70(a1->f0x88_32) == 0) {
            v4 = 0.0f;
        }
        a2->f0x0_f32 = f32_max_x86(v3, (float)(int32_t)(uint32_t)a1->f0x212_8 * 0.003921569f * v4);
    }
    a2->f0x18_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)v1->f0xbf_8, a3->f0x258_8, 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void sub_144f9bc70(struct s_144f9bc70_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = insert128(0x437f0000, as_u32(f32_fma(as_f32((uint32_t)a2), 255.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)), 0)) {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)a2)), 0, 32), v1, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0xa0_8 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    return;
}

void sub_144f9bce0(struct s_144f9bce0_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a2) * 0.06666667f;
    v2 = insert128(0x41880000, as_u32(f32_fma(as_f32((uint32_t)a2), 17.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), v2, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0xa1_8 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    return;
}

void sub_144f9bd50(struct s_144f9bd50_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a2) * 0.33333334f;
    v2 = insert128(0x42aa0000, as_u32(f32_fma(as_f32((uint32_t)a2), 85.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), v2, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0xa8_8 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    return;
}

void sub_144f9bdc0(struct s_144f9bdc0_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a2) * 0.33333334f;
    v2 = insert128(0x42aa0000, as_u32(f32_fma(as_f32((uint32_t)a2), 85.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), v2, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0xa9_8 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    return;
}

void sub_144f9be30(struct s_144f9be30_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a2) * 0.33333334f;
    v2 = insert128(0x42aa0000, as_u32(f32_fma(as_f32((uint32_t)a2), 85.0f, 0.5f)), 0, 32);
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(v1 < 0.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), v2, u128(0x437f8000437f8000, 0x437f8000437f8000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    a1->f0xaa_8 = f32_to_i32_trunc(as_f32((uint32_t)v2));
    return;
}

void sub_144f9bea0(float a1, struct class_1465c38b0 *a2, struct s_144f9bea0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (__builtin_expect(!!(!(0.003921569f > a1)), 0)) {
        v1 = a2->f0xa0_64;
        v2 = (uint128_t)as_u32(a1);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = a2->f0x68_64;
        v5 = a2->f0x98_64;
        v6 = a2->f0xb0_64;
        a2->f0xa0_64 = v_fmin_x86_32x4(v1, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0xa0_64, v1), v1));
        a2->f0xb0_64 = v_fmin_x86_32x4(v6, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0xb0_64, v6), v6));
        a2->f0x68_64 = v_fmin_x86_32x4(v4, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x68_64, v4), v4));
        a2->f0x98_64 = v_fmax_x86_32x4(v5, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x98_64, v5), v5));
        v7 = a2->f0xc0_64;
        a2->f0xc0_64 = v_fmin_x86_32x4(v7, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0xc0_64, v7), v7));
        v8 = a2->f0xc8_64;
        a2->f0xc8_64 = v_fmin_x86_32x4(v8, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0xc8_64, v8), v8));
        v9 = a2->f0xd0_64;
        a2->f0xd0_64 = v_fmin_x86_32x4(v9, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0xd0_64, v9), v9));
        v10 = a2->f0x78_64;
        a2->f0x78_64 = v_fmin_x86_32x4(v10, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x78_64, v10), v10));
        v11 = a2->f0x88_64;
        a2->f0x88_64 = v_fmin_x86_32x4(v11, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x88_64, v11), v11));
        v12 = a2->f0x60_64;
        a2->f0x60_64 = v_fmin_x86_32x4(v12, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x60_64, v12), v12));
        v13 = a2->f0x70_64;
        a2->f0x70_64 = v_fmax_x86_32x4(v13, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x70_64, v13), v13));
        v14 = a2->f0x50_64;
        a2->f0x50_64 = v_fmax_x86_32x4(v14, v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x50_64, v14), v14));
        return;
    }
    return;
}
