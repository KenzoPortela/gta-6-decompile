#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034860.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/animation/animation_1403719f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/audio/audio_1440a9ac0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_144e73460.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/system/system_1451048f0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140250850(struct s_140250850_0 *a1)
{
    struct s_140250850_32 *v1;
    uint64_t local_10;

    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_1477aee78)));
    v1 = (struct s_140250850_32 *)a1->f0x450_64;
    while (v1 != NULL) {
        sub_140250970(v1);
        v1 = (struct s_140250850_32 *)v1->f0x438_64;
    }
    return sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
}

void sub_1402508a0(struct s_1402525a0_0 *a1, struct s_1402508a0_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint16_t v3;
    uint16_t local_1a;

    if (__builtin_expect(!!(a2->f0x1b4_32 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x2a_8 & 8) != 0), 0)) {
        v1 = (void *)a2->f0x108_64;
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 32), *(uint128_u *)(((char *)(v1)) + 48));
        if (as_f32((uint32_t)v2) > 0.75f) {
            return;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) > 0.75f) {
            return;
        }
        if (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > 0.75f) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a96750(a1, a2, 0, 1, 0) == 0), 1)) {
        return;
    }
    v3 = a2->f0x448_16;
    local_1a = v3;
    if (v3 > 2047) {
        sub_1402525a0(a1, ((struct s_140251240_0 *)(a2)), &local_1a);
        a2->f0x448_16 = local_1a;
    } else if ((uint8_t)sub_140251240(((struct s_140251240_0 *)(a2)), v3) != 0) {
        sub_1451040e0(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return;
}

uint64_t sub_140250970(struct s_140250970_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140250970_32 *v1;
    struct s_140250970_0 *v2;
    uint16_t v3, v94;
    uint64_t v4, v5, v6, v8, v96, v97, v109, v132;
    void *v7, *v11, *v23;
    struct s_140250970_34 *v9;
    struct s_140250970_35 *v10;
    uint128_t v12, v14, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151;
    uint32_t v13, v16, v95, v130, v131, v152;
    int32_t v128, v129;
    uint8_t local_1e8[48];
    uint8_t local_1b8[48];
    uint8_t local_188[96];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140250970_32 *)a1->f0x468_64;
    v2 = (struct s_140250970_0 *)a1->f0x4a0_64;
    v3 = *(uint16_u *)((v2 == NULL ? (uint64_t)a1 : (uint64_t)v2) + 468);
    if (v3 == 0) {
        v4 = 0;
        v5 = (uint64_t)local_1e8;
    } else {
        v6 = (uint32_t)v3 * 48;
        __chkstk();
        v4 = (uint64_t)local_1e8 - v6;
        v5 = v4;
    }
    v7 = (void *)(v1->f0x100_64 + 376);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        *(uint64_u *)local_188 = v4;
        *(uint32_u *)&local_188[8] = v3;
        v8 = v5 - 48;
    } else {
        *(uint64_u *)local_188 = v4;
        *(uint32_u *)&local_188[8] = v3;
        v8 = v5 - 48;
        v2 = a1;
    }
    *(uint64_u *)(v8 + 32) = 0;
    sub_140034860(v2, 0, ((struct s_140004ce0_1 *)(local_188)), a1, 0);
    v9 = ((struct class_146699e40 *)(*(ptr_u *)v7));
    v10 = (struct s_140250970_35 *)a1->f0x100_64;
    v11 = (void *)v9->f0x8_64;
    v12 = *(uint128_t *)(((char *)((void *)v10)) + 128);
    v13 = v9->f0x1d4_32;
    v14 = *(uint128_t *)(((char *)(v11)) + 48);
    *(uint128_t *)&local_188[48] = v_sub16x8(v12, v14);
    v15 = v_shuffle32x4(v_fsub32x4(v12, v14), *(uint128_u *)&local_188[48], 0, 1, 2, 7);
    v16 = a1->f0x154_32;
    if (v16 == 0) {
        return v16;
    }
    v17 = *(uint128_t *)v11;
    v18 = *(uint128_t *)(((char *)(v11)) + 16);
    v19 = *(uint128_t *)(((char *)(v11)) + 32);
    v20 = v10->f0x58_32;
    v21 = v10->f0x68_32;
    v22 = v10->f0x78_32;
    v23 = (void *)a1->f0x158_64;
    *(uint32_u *)&local_128[60] = v13;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v15);
    *(ptr_u *)&local_128[48] = ((char *)(v23)) + (uint64_t)v16 * 24;
    v26 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v_fmul32x4(v19, v25), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v17, v19, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v_fmul32x4(v25, v17), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v25, v18), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_shuffle32x4(v17, v19, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v32 = v_shuffle32x4(v28, v26, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v28, v26, 2, 6, 3, 7);
    v34 = v10->f0x50_32;
    v35 = v10->f0x54_32;
    v36 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v37 = v10->f0x60_32;
    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32)));
    v39 = v10->f0x64_32;
    v40 = v10->f0x70_32;
    v41 = v_fmuladd32x4(v31, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32)));
    v42 = v10->f0x74_32;
    v43 = v_fmuladd32x4(v31, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v32)));
    v44 = v_fadd32x4(v_shuffle32x4(v27, v30, 0, 2, 4, 6), v_shuffle32x4(v27, v30, 1, 3, 5, 7));
    v45 = *(uint128_u *)&v10->f0x60_32;
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = rcpps(v46);
    v48 = v_shuffle32x4(v_shuffle32x4(v38, v43, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v49 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    *(uint128_t *)&local_188[64] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v_fadd32x4(v_shuffle32x4(v36, v44, 0, 2, 4, 6), v_shuffle32x4(v36, v44, 1, 3, 5, 7)));
    v50 = v_shuffle32x4(v38, v43, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v50, v49, 2, 6, 3, 7);
    v53 = v_fmuladd32x4(v48, v48, v_fmuladd32x4(v52, v52, v_fmul32x4(v51, v51)));
    v54 = rsqrtps(v53);
    v55 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54);
    v56 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rcpps(v55);
    v59 = (uint32_t)v55;
    v60 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), 0);
    v61 = v60 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
    v62 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v38);
    v63 = v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v41);
    v64 = v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v43);
    v65 = v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
    v66 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v64, 0, 5, 2, 3);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 4);
    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 6), v_shuffle32x4(v65, v65, 1, 2, 4, 5));
    v69 = v_fadd32x4(v68, v_shuffle32x4(v65, v65, 0, 1, 6, 4));
    v70 = (uint32_t)v_fcmp_olt32x4(0, v69);
    v71 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v65, v68), v69, 0, 1, 2, 7));
    v72 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
    v73 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
    v74 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v62, 2, 0, 5, 4);
    v75 = (uint32_t)v62;
    v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
    v77 = v_fsub32x4(v74, v67);
    v78 = v_fadd32x4(v74, v67);
    v79 = rsqrtps(v71);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v81 = (uint32_t)v80;
    v82 = v_shuffle32x4(v78, v77, 0, 5, 2, 3);
    v83 = v_shuffle32x4(v78, v77, 4, 1, 2, 3);
    v84 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v_shuffle32x4(v77, v71, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v76, v72) & v_fcmp_olt32x4(v73, v72), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v78, v77, 1, 0, 6, 6), v71, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v73), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v82, v82, 1, 2), v71, 0, 5, 2, 3), v_shuffle32x4(v80, v80, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 2, 5, 4), v71, 4, 1, 2, 3)))));
    v85 = v_fmul32x4(v84, v84);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = v_select32x4(v60, v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88)), u128(0x3f80000000000000, 0x0));
    v90 = (uint32_t)v89;
    v91 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
    v92 = v_shuffle32x4(v89, v89, 3, 3, 7, 7);
    v93 = v_shuffle32x4(v89, v89, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_188[80] = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    do {
        v94 = *(uint16_u *)(((char *)(v23)) + 18);
        v95 = *(int16_u *)(((char *)(v23)) + 14);
        v96 = sub_144e2c200(((struct class_146699e40 *)(*(uint64_u *)v7)), v95);
        v97 = v4 + ((uint32_t)((uint64_t)v94 * 3) << 4);
        v98 = v_fmul32x4(v61, *(uint128_u *)(v97 + 16));
        v99 = v_fmul32x4(v61, *(uint128_u *)(v97 + 32));
        v100 = *(uint128_t *)v97;
        v101 = v_fmuladd32x4(v93, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v91, v_shuffle32x4(v98, v98, 2, 0, 5, 7)));
        v102 = v_fadd32x4(v101, v101);
        v103 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
        v104 = v_fmuladd32x4(v93, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmuladd32x4(v91, v_shuffle32x4(v102, v102, 2, 0, 5, 7), v_fmuladd32x4(v92, v102, v_fadd32x4(v98, *(uint128_u *)&local_188[64]))));
        v105 = v_shuffle32x4(v103, v100, 0, 5, 2, 7);
        v106 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 3, 2, 5, 4), *(uint128_u *)&local_188[80], v_fmul32x4(v92, v100));
        v107 = v_shuffle32x4(v103, v100, 4, 1, 2, 7);
        v108 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_shuffle64x2(v100, v103, 1, 2), v106));
        *(uint128_t *)local_188 = v108;
        *(uint128_t *)&local_188[16] = v104;
        *(uint128_t *)&local_188[32] = v99;
        v109 = sub_140251170(((struct s_14002e3c0_40 *)(v7)), v95, local_188, v106);
        if ((uint32_t)v96 != -1) {
            sub_144f48620(((struct s_14002e3c0_40 *)(v7)), (uint32_t)v96, local_128, __noarg);
            v110 = *(uint128_t *)local_128;
            v111 = *(uint128_t *)&local_128[32];
            v112 = v_shuffle32x4(v110 ^ u128(0x8000000080000000, 0x8000000080000000), v110, 0, 1, 2, 7);
            v113 = rcpps(v111);
            v114 = v_fsub32x4(v104, *(uint128_u *)&local_128[16]);
            v115 = v_fcmp_une32x4(v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113);
            v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
            v117 = v_fneg32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7));
            v118 = v_fmuladd32x4(v117, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v116));
            v119 = v_fadd32x4(v118, v118);
            v120 = *(uint32_u *)&local_128[8];
            v121 = *(uint32_u *)&local_128[12];
            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v123 = *(uint32_u *)local_128;
            v124 = *(uint32_u *)&local_128[4];
            v125 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
            v126 = v_shuffle32x4(v125, v108, 0, 5, 2, 7);
            v127 = v_shuffle32x4(v125, v108, 4, 1, 2, 7);
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0)), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle64x2(v108, v125, 1, 2), v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v108, v122))))));
            *(uint128_t *)&local_1b8[16] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v122, v119, v114), v_fmuladd32x4(v117, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v116))), v115);
            *(uint128_t *)&local_1b8[32] = v_fmul32x4(v115, v99);
            v109 = sub_144e72ff0(((struct s_14002e3c0_40 *)(v7)), v95, local_1b8);
        }
        v128 = *(uint32_u *)&local_128[60];
        v129 = v95 + 1;
        if (v129 >= v128) goto continue_b11;
        v130 = v129;
        v131 = v128;
        do {
            v109 = a1->f0x1c8_64;
            if (*(uint16_u *)(v109 + (uint64_t)v130 * 6) == v94) {
                sub_144e73460(((struct s_14002e3c0_40 *)(v7)), v130, local_128, __noarg);
                v132 = sub_144e2c200(((struct class_146699e40 *)(*(uint64_u *)v7)), v130);
                sub_144f48620(((struct s_14002e3c0_40 *)(v7)), (uint32_t)v132, local_1b8, __noarg);
                v133 = *(uint128_t *)&local_1b8[32];
                v134 = *(uint128_t *)local_1b8;
                v135 = *(uint32_u *)&local_1b8[8];
                v136 = v_fmul32x4(v133, *(uint128_u *)&local_128[32]);
                v137 = v_fmul32x4(v133, *(uint128_u *)&local_128[16]);
                v138 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
                v139 = v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7));
                v140 = v_fmuladd32x4(v139, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v138, v_shuffle32x4(v137, v137, 2, 0, 5, 7)));
                v141 = v_fadd32x4(v140, v140);
                v142 = *(uint32_u *)local_1b8;
                v143 = *(uint32_u *)&local_1b8[12];
                v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                v145 = *(uint32_u *)&local_1b8[4];
                v146 = v_fadd32x4(v_fmuladd32x4(v144, v141, v_fadd32x4(v137, *(uint128_u *)&local_1b8[16])), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138)));
                v147 = *(uint128_t *)local_128;
                v148 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
                v149 = v_shuffle32x4(v148, v147, 0, 5, 2, 7);
                v150 = v_shuffle32x4(v148, v147, 4, 1, 2, 7);
                v151 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v150, v150, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle64x2(v147, v148, 1, 2), v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v149, v149, 3, 2, 5, 4), v_fmul32x4(v147, v144))));
                *(uint128_t *)local_1e8 = v151;
                *(uint128_t *)&local_1e8[16] = v146;
                *(uint128_t *)&local_1e8[32] = v136;
                v109 = sub_140251170(((struct s_14002e3c0_40 *)(v7)), v130, local_1e8, v151);
                v131 = *(uint32_u *)&local_128[60];
            }
            v152 = v130 + 1;
            v130 = v152;
        } while (v131 != v130);
    continue_b11:
        v23 = ((char *)(v23)) + 24;
    } while ((uint64_t)v23 != *(uint64_u *)&local_128[48]);
    return v109;
}

uint64_t sub_140251170(struct s_140251170_0 *a1, int32_t a2, void *a3, uint128_t a4)
{
    struct s_1440a9ac0_0 *v1;
    void *v2;
    struct s_144e2ab30_2 *v3;
    struct s_140251170_32 *v4;
    int32_t v5;
    int16_t v6;
    v256_t v7;
    uint64_t v8;
    uint8_t local_50[40];

    v1 = (struct s_1440a9ac0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1440a9ac0(v1, (uint32_t)a2, a3, a4);
        v2 = (void *)a1->f0x18_64;
        *(uint8_t *)v2 = 1;
    } else {
        v3 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_144e2aae0(v3) != 0), 0)) {
            sub_144e2ab00(((struct s_1405668f0_0 *)(local_50)), ((struct class_146699e40 *)(a1->f0x0_64)), v3);
            sub_1440a9ac0(((struct s_1405668f0_0 *)(local_50)), (uint32_t)a2, a3, __noarg);
            a1->f0x20_8 = 1;
            v2 = (void *)sub_144e2aa90(local_50);
        } else {
            v4 = (struct s_140251170_32 *)a1->f0x0_64;
            v5 = v4->f0x1d8_32;
            v2 = (void *)v4->f0x0_64;
            v6 = *(uint16_u *)(((char *)(v2)) + (int64_t)v5 * 96 + ((int64_t)a2 << 1) + 48);
            if (v6 != -1) {
                v7 = *(v256_u *)a3;
                v2 = ((char *)(v2)) + (uint64_t)(uint32_t)v5 * 48;
                v8 = (int64_t)v6 * 48 + (uint64_t)v2;
                *(v256_u *)(v8 + 64) = *(v256_u *)(((char *)(a3)) + 16);
                *(v256_u *)(v8 + 48) = v7;
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_140251240(struct s_140251240_0 *a1, uint16_t a2)
{
    struct s_140251240_32 *v1, *v10;
    uint32_t v2, v3, v8, v23, v48, v49;
    void *v4, *v9, *v11, *v12, *v13, *v41, *v54;
    uint128_t v5, v6, v14, v16, v17, v18, v19, v21, v22, v26, v28, v32, v34, v35, v38, v40, v44, v45,
        v47, v50, v51, v52, v53;
    float v7, v24, v25, v27, v29, v30, v31, v33, v36, v37, v39, v46;
    uint64_t v15, v20, v43, v55;
    uint8_t v42;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140251240_32 *)a1->f0x100_64;
    v2 = v1->f0x64_32;
    v3 = v1->f0x70_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14924f9a0 + 32);
    v5 = v1->f0x50_32;
    v6 = v1->f0x58_32;
    v7 = v1->f0x68_f32;
    v8 = v1->f0x78_32;
    local_f8 = v1->f0x60_32;
    local_100 = v2;
    local_fc = v3;
    v9 = ((char *)(v4)) + (uint64_t)a2 * 1696;
    if ((*(uint8_t *)(((char *)(v9)) + 1681) & 1) != 0) {
        return 0;
    }
    v10 = (struct s_140251240_32 *)a1->f0x100_64;
    v11 = ((char *)(v9)) + 1665;
    v12 = ((char *)(v9)) + 672;
    v13 = ((char *)(v9)) + 32;
    v14 = *(uint128_t *)(((char *)((void *)v10)) + 128);
    v15 = (*(uint8_t *)v11 & 2) == 0 ? (uint64_t)v13 : (uint64_t)v12;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14), *(uint128_u *)v15);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
        v20 = *(uint64_u *)atan2f;
        v21 = ((fn_t)v20)(v10, local_100, v2);
        v22 = ((fn_t)v20)(local_fc, v5);
        v23 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f);
        v24 = *(float_u *)(v15 + 608) - as_f32((uint32_t)v_select32x4((uint128_t)v23, v22, v21));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
        if (0.034906585f > f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28))) {
            if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
                v29 = -1.5707964f;
            } else if (!(1.0f > v7)) {
                v29 = 1.5707964f;
            } else {
                v29 = as_f32((uint32_t)as_u128(asinf(v7)));
            }
            v30 = *(float_u *)(v15 + 616) - v29;
            v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v32 = fmodf(v31 + v30, 6.2831855f);
            v33 = as_f32((uint32_t)v32) - v31;
            v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
            if (0.034906585f > f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34))) {
                v35 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
                v36 = *(float_u *)(v15 + 612) - as_f32(~v23 & (uint32_t)v35);
                v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v38 = fmodf(v37 + v36, 6.2831855f);
                v39 = as_f32((uint32_t)v38) - v37;
                v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
                if (__builtin_expect(!!(0.034906585f > f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40))), 0)) {
                    return 0;
                }
            }
        }
    }
    sub_145361c50();
    v41 = ((char *)(v9)) + 1682;
    v42 = atomic_xchg8((uint64_t)v41, 1);
    if (__builtin_expect(!!(v42 != 0), 0)) {
        return 0;
    }
    sub_140251fc0(((struct s_140251fc0_0 *)(v12)), a1);
    v43 = *(uint64_u *)atan2f;
    v44 = ((fn_t)v43)(local_f8 ^ u128(0x8000000080000000, 0x8000000080000000), local_100);
    v45 = ((fn_t)v43)(local_fc, v5);
    v46 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f;
    *(uint32_u *)(((char *)(v9)) + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), v45, v44);
    v47 = ((fn_t)v43)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    if (__builtin_expect(!!(v46 >= 0.0f), 1)) {
        v48 = 0;
    } else {
        v48 = v47;
    }
    *(uint32_u *)(((char *)(v9)) + 1284) = v48;
    if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
        v49 = 0xbfc90fdb;
    } else if (!(1.0f > v7)) {
        v49 = 0x3fc90fdb;
    } else {
        v49 = (uint32_t)as_u128(asinf(v7));
    }
    *(uint32_u *)(((char *)(v9)) + 1288) = v49;
    *(uint32_u *)(((char *)(v9)) + 1292) = v8;
    sub_1452f1170(v13, v12);
    *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v50);
    sub_14026db50(&local_e8, ((struct s_14002cd70_0 *)(v1)), (uint32_t)(uint16_t)v50 | 0x10000);
    v51 = local_e8;
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = ((char *)(v9)) + 1664;
    v55 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 1.0f) << 29;
    *(uint64_u *)v54 = (*(uint64_u *)v54 & 0xffffffffdfffffff) | v55;
    *(uint8_t *)v41 = 0;
    return 1;
}

uint64_t class_146528770::vf6()
{
    return ((uint64_t)(this->vf5()));
}

int32_t sub_140251770(struct s_140251770_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v56, v57, v58,
        v59, v69, v73, v76, v87, v92, v95, v96, v97, v98, v99;
    int8_t v2, v4, v12, v55, v81, v82, v88, v89;
    struct s_140251770_35 *v3;
    uint16_t v5, v7, v10, v13, v26, v29, v85, v90, v93, v94;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v60, v61, v62, v63, v65, v66, v74, v83, v84;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v64, v71, v75, v77, v80, v86, v91, v100;
    void *v32, *v67, *v72;
    int64_t v40, v42, v44, v45, v46, v68, v70, v78, v79;
    uint128_t v49, v50, v51, v52, v53, v54;
    uint8_t local_78[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_140251770_35 *)sub_1450bb780(a1->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL || v2 == 0), 0)) {
            v1 = (rdi & 0xffffffffffffff00) | 1;
            if (v3 == NULL) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v4 = 1;
        } else {
            v5 = v3->f0x214_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                    v4 = 1;
                    goto L_b43;
                }
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x214_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_140251877:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v12 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                    v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                    v18 = v14 == v17;
                    if (!v18) {
                        v19 = v18 ? v14 : v17;
                        for (;;) {
                            v12 = v19 >> 32;
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_140251877;
                            v20 = v19 >> 48;
                            v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                            v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                            v23 = v19 == v22;
                            if (v19 != v22) {
                                v19 = v23 ? v19 : v22;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v24 = v12;
                v25 = v9 | 0x100;
                v26 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = ((char *)((void *)g_14a9b3710)) + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
                if (__builtin_expect(!!((v33 & 0x1ff0000) == 0), 1)) {
                    v34 = atomic_cas32(v31, v33, v33 + 1);
                    v35 = v33 == v34;
                    if (v33 == v34) break;
                    v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                } else {
                    v36 = v33;
                    v37 = atomic_cas32(v31, v33, v33 + 256);
                    v38 = v33 == v37;
                    if (v33 != v37) {
                        v33 = v38 ? v36 : (uint64_t)v37;
                        continue;
                    }
                    v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                    if (v39 != 0) {
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        for (;;) {
                            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b42;
                                v40 = v44;
                            }
                            if (v41 == 1) break;
                            v41 = v41 - 1;
                        }
                    }
                    v45 = *(uint64_u *)v32;
                    do {
                        *(uint64_u *)local_78 = v45;
                        for (; v45 <= 4294967295; v45 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v32, 1, local_78) != 0) goto L_b42;
                        }
                        v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v47 = v45 == v46;
                        v45 = v47 ? v45 : v46;
                    } while (*(uint64_u *)local_78 != (uint64_t)v45);
                L_b42:
                    v33 = v36;
                }
            }
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
            v4 = 0;
        }
    L_b43:
        sub_144fe4920(((struct class_14653e240 *)(v3)), local_78);
        v49 = *(uint128_t *)local_78;
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        sub_144e40a00(((struct class_14653e240 *)(v3)), local_78);
        v52 = *(uint128_t *)local_78;
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v1 = (uint32_t)(v_fcmp_uge32x4(0x3effec36, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) & v_fcmp_uge32x4(0x3c2a758a, v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v55 = v3->f0x214_16;
        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v55 >> 6) << 3) + 5016;
        *(uint64_u *)v56 = *(uint64_u *)v56 & rol64(0xfffffffffffffffe, v55 & 0x3f);
        v57 = (uint8_t)v3->f0x214_16;
        v58 = v57 * 24;
        v59 = v58 + (uint64_t)g_14a9b3708;
        v60 = atomic_add32(v59, 0xffffffff);
        v61 = v60 - 1;
        if ((uint8_t)v61 == 0) {
            if ((v61 & 0xff0000) == 0) {
                if ((v61 & 0xff00) != 0) {
                    v62 = *(uint32_u *)v59;
                    for (;;) {
                        v63 = atomic_cas32(v59, v62, v62 & 0xffff00ff);
                        v64 = v62 == v63;
                        v65 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                        if (v62 != v63) {
                            v62 = v65;
                        } else {
                            break;
                        }
                    }
                    v66 = (v65 >> 8) & 0xff;
                    if (v66 != 0) {
                        v67 = ((char *)((void *)g_14a9b3710)) + v58;
                        v68 = *(uint64_u *)v67;
                        v69 = (uint64_t)v66 << 32;
                        *(uint64_u *)local_78 = v68;
                        for (;;) {
                            if (v68 < 0) {
                                if ((uint8_t)sub_1400062d0(v67, v66, local_78) != 0) break;
                                v68 = *(uint64_u *)local_78;
                            } else {
                                v70 = atomic_cas64((uint64_t)v67, (uint64_t)v68, v68 + v69);
                                v71 = v68 == v70;
                                v68 = v71 ? v68 : v70;
                                if (*(uint64_u *)local_78 == (uint64_t)v68) break;
                                *(uint64_u *)local_78 = v68;
                            }
                        }
                    }
                }
            } else {
                v72 = ((char *)((void *)g_14a9b3718)) + v58;
                v73 = v61;
                for (;;) {
                    if (((uint32_t)v73 & 0xff0000) == 0) break;
                    v74 = atomic_cas32(v59, (uint32_t)v73, (uint32_t)(v73 - 0x10000));
                    v75 = (uint32_t)v73 == v74;
                    v76 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                    v77 = (uint32_t)v73 != v74;
                    if (__builtin_expect(!!(v77), 0)) {
                        v73 = v76;
                    } else {
                        v78 = *(uint64_u *)v72;
                        for (;;) {
                            *(uint64_u *)local_78 = v78;
                            for (;;) {
                                if (v78 > -1) {
                                    v79 = atomic_cas64((uint64_t)v72, (uint64_t)v78, (uint64_t)(v78 + 4294967296));
                                    v80 = v78 == v79;
                                    v78 = v80 ? v78 : v79;
                                    if (*(uint64_u *)local_78 == (uint64_t)v78) goto break_b64;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v72, 1, local_78) != 0) goto break_b64;
                                v78 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b64:
                    if (!v77) break;
                }
            }
        }
        v81 = v3->f0x215_8;
        v82 = v3->f0x214_8;
        v83 = (uint64_t)v81 - 1;
        v84 = ((uint32_t)v81 << 8) | v82;
        v85 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v84, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v83 == 0) | v82) | ((uint32_t)(uint8_t)v83 << 8)));
        v86 = (uint16_t)v84 == v85;
        v87 = v86 ? (uint64_t)v84 : ((uint64_t)v84 & 0xffffffffffff0000) | v85;
        if (__builtin_expect(!!(v86), 0)) {
            v88 = v83;
        } else {
            for (;;) {
                v89 = (uint8_t)(v87 >> 8) - 1;
                v90 = atomic_cas16((uint64_t)&v3->f0x214_8, (uint16_t)v87, (uint16_t)(((uint8_t)(v87 >> 8) == 1 ? 255 : (uint32_t)v87 & 0xff) | ((uint32_t)v89 << 8)));
                v91 = (uint16_t)v87 == v90;
                if ((uint16_t)v87 != v90) {
                    v87 = v91 ? v87 : (v87 & 0xffffffffffff0000) | v90;
                } else {
                    v88 = v89;
                    break;
                }
            }
        }
        if (v88 == 0) {
            v92 = v57 << 32;
            v93 = *(uint16_u *)&g_14a9b3dac;
            v94 = *(uint16_u *)&g_14a9b3dae;
            v95 = *(uint32_u *)&g_14a9b3da8;
            do {
                v96 = v93;
                *(uint16_u *)(g_14a9b3d20 + (v57 << 1)) = v93;
                v97 = (uint32_t)v95;
                v98 = (v96 << 32) | ((uint64_t)v94 << 48) | v97;
                v99 = atomic_cas64((uint64_t)&g_14a9b3da8, v98, (v96 << 48) | v92 | v97);
                v100 = v98 == v99;
                v95 = v100 ? v98 : v99;
                v93 = v95 >> 32;
                v94 = v95 >> 48;
            } while (v98 != v99);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t class_146528770::vf12()
{
    void *v1;
    struct s_140251d30_32 *v2;
    struct s_140251d30_33 *v3;
    uint128_t v4;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140251d30_32 *)sub_144fbbe70(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return sub_140251db0(((struct s_1400016d0_33 *)(v1)));
    }
    v3 = (struct s_140251d30_33 *)v2->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v3->f0xe4_16,   &v4);
    if (0.0f > as_f32((uint32_t)v4)) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (as_f32((uint32_t)v4) > 0.05f) {
        if (0.9f > as_f32((uint32_t)v4) && v3->f0x20_16 == 1) {
            return 0;
        }
    }
    return sub_140251db0(((struct s_1400016d0_33 *)(v1)));
}

int8_t sub_140251db0(struct s_140251db0_0 *a1)
{
    uint32_t v1;
    struct s_140251db0_32 *v2;
    uint64_t v3;
    struct s_144e40a00_0 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        v2 = (struct s_140251db0_32 *)sub_144de6230(v1);
        if (v2 != NULL) {
            if (__builtin_expect(!!(v2->f0x30_8 < 2), 0)) {
                return 0;
            }
            v3 = sub_140251e60(a1);
            return (uint8_t)v3 ^ 1;
        }
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v4 == NULL) {
        v5 = __clobbered_rcx;
    } else {
        sub_144e40a00(v4, &local_28);
        v6 = local_28;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v5 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    return (v4 != NULL) & v5;
}

int8_t class_146528770::vf11()
{
    return sub_1402523c0(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)), ((struct class_14650f7a0 *)(this)));
}

int8_t sub_140251e60(struct s_140251e60_0 *a1)
{
    struct s_140251e60_32 *v1;
    uint32_t v2;
    struct s_140251e60_33 *v3;
    uint64_t v4, v5, v12;
    void *v6, *v8;
    uint8_t v7;
    struct s_140251e60_34 *v9;
    struct s_140251e60_35 *v10;
    uint64_t v11;
    uint64_t local_10;

    if (a1->f0x30_8 == 2) {
        return 0;
    }
    v1 = (struct s_140251e60_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_145326580(v1->f0x8_64, &local_10);
    v2 = local_10;
    if (v2 != 0) {
        v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v4 = v2 >> 16;
        v5 = v3->f0x28_64;
        v6 = (void *)(v5 + ((uint32_t)(uint16_t)v2 << 4));
        if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v2 >> 16)) {
            v2 = v5;
            v7 = 0;
        } else {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) {
                v2 = (uint32_t)(uint64_t)v6;
                v7 = 0;
            } else {
                v9 = (struct s_140251e60_34 *)VCALL(v8, 6)(v8, v3, v4);
                if (v9 == NULL) {
                    v2 = 0;
                    v7 = 0;
                } else {
                    v10 = (struct s_140251e60_35 *)v9->f0x20_64;
                    if (v10 == NULL) {
                        v7 = __clobbered_rdx;
                        if (v9->f0x30_8 == 2) {
                            v2 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                            v7 = 1;
                            return (uint8_t)v2 & v7;
                        }
                        v2 = 0;
                        v7 = 0;
                        return (uint8_t)v2 & v7;
                    }
                    v11 = v10->f0x60_64;
                    v7 = 1;
                    if (v11 > 2128909582387636040) {
                        if (v11 == 2128909582387636041 || v11 == 5930928719208527440) {
                            v2 = 0;
                            return (uint8_t)v2 & v7;
                        }
                        v12 = 0x786497c08fd081f8;
                    } else {
                        if (v11 == -132478857316129363 || v11 == -8543110160055605412) {
                            v2 = 0;
                            return (uint8_t)v2 & v7;
                        }
                        v12 = 0x14b868d41cbf2b96;
                    }
                    if ((uint64_t)v11 == v12) {
                        v2 = 0;
                        return (uint8_t)v2 & v7;
                    }
                    v10 = NULL;
                    if (v9->f0x30_8 == 2) {
                        v2 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        v7 = 1;
                    } else {
                        v2 = 0;
                        v7 = 0;
                    }
                }
            }
        }
    } else {
        v7 = 0;
    }
    return (uint8_t)v2 & v7;
}

uint64_t class_146208640::vf6()
{
    uint64_t v1;
    struct s_142696b70_0 *v2;

    if ((this->f0x154_8 & 1) != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            return v1;
        }
    }
    v2 = (struct s_142696b70_0 *)this->f0x170_64;
    if (v2 != NULL) {
        return sub_142696b70(v2);
    }
    return 0;
}

void sub_140251fc0(struct s_140251fc0_0 *a1, struct s_140251fc0_1 *a2)
{
    void *v1, *v2;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25,
        v26, v30, v31, v32, v33, v34, v35;
    float v16, v17, v18, v27, v28, v29;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[104];
    uint8_t local_d8[64];

    local_1ac = 0x3e800000;
    v1 = (void *)a2->f0x108_64;
    v2 = (void *)a2->f0x100_64;
    v3 = *(v256_u *)(((char *)(v2)) + 80);
    v4 = *(uint128_t *)(((char *)(v1)) + 32);
    v5 = *(uint128_t *)(((char *)(v1)) + 48);
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)(v2)) + 96);
    *(v256_u *)local_d8 = v3;
    v6 = *(uint128_t *)(((char *)(v2)) + 128);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)&local_d8[48] = v8;
    a1->f0x0_64 = v8;
    a1->f0x8_32 = (uint32_t)(v8 >> 64);
    local_158 = v4;
    local_168 = v5;
    sub_140252350(((struct s_14521eb60_0 *)(local_148)), &local_168, &local_158, ((struct s_142adf5c0_3 *)(local_d8)), ((uint64_t)(((char *)((void *)a1)) + 8)), ((uint64_t)(&local_1ac)), 1);
    sub_14521e210(local_148, local_1a8);
    v9 = *(uint128_t *)local_1a8;
    v10 = *(uint128_t *)&local_1a8[16];
    v11 = *(uint128_t *)&local_1a8[32];
    v12 = *(uint128_t *)&local_1a8[48];
    v13 = v_fsub32x4(v9, v10);
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v9, v10), v_fadd32x4(v11, v12)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    a1->f0x10_64 = v15;
    a1->f0x18_32 = (uint32_t)(v15 >> 64);
    v18 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16) & (uint32_t)-(int32_t)(1.1754944e-38f <= v16));
    if (__builtin_expect(!!(0.25f > v18), 0)) {
        v19 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = (uint128_t)as_u32(f32_fma(-0.5f, v18, 0.125f));
        v23 = rsqrtps(v21);
        v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v13));
        v9 = v_fadd32x4(v24, v9);
        v12 = v_fadd32x4(v24, v12);
        v10 = v_fsub32x4(v10, v24);
        v11 = v_fsub32x4(v11, v24);
        *(uint128_t *)local_1a8 = v9;
        *(uint128_t *)&local_1a8[48] = v12;
        *(uint128_t *)&local_1a8[16] = v10;
        *(uint128_t *)&local_1a8[32] = v11;
    }
    v25 = v_fsub32x4(v12, v9);
    v26 = v_fmul32x4(v25, v25);
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27) & (uint32_t)-(int32_t)(1.1754944e-38f <= v27));
    if (__builtin_expect(!!(0.25f > v29), 0)) {
        v30 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = (uint128_t)as_u32(f32_fma(v29, -0.5f, 0.125f));
        v34 = rsqrtps(v32);
        v35 = v_fmul32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        *(uint128_t *)&local_1a8[48] = v_fadd32x4(v35, v12);
        *(uint128_t *)&local_1a8[32] = v_fadd32x4(v35, v11);
        *(uint128_t *)local_1a8 = v_fsub32x4(v9, v35);
        *(uint128_t *)&local_1a8[16] = v_fsub32x4(v10, v35);
    }
    a1->f0xc_32 = *(uint32_u *)&local_148[96];
    a1->f0x1c_32 = *(uint32_u *)&local_148[100];
    sub_14521e1e0(((struct s_14033a450_0 *)(a1)), local_1a8, 4);
    sub_14521e900(((struct s_14033a450_0 *)(a1)), 0.25f);
    return;
}

struct s_14521eb60_0 *sub_140252350(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_144edb5f0_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    v4 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a3;
    v5 = *(uint32_u *)v1;
    local_18 = v4;
    sub_1403719f0(a1, &local_18, &local_28, a4, v3, v5, v2);
    return a1;
}

int8_t sub_1402523c0(struct s_144e258f0_0 *a1, struct class_14650f7a0 *a2)
{
    struct s_1402523c0_32 *v1;
    uint64_t v2, v7, v15;
    struct s_1402523c0_33 *v3;
    uint16_t v4;
    void *v5;
    uint32_t v6, v14, v19;
    uint128_t v8, v9, v10, v16, v17, v18;
    struct s_1402523c0_34 *v11;
    struct s_1402523c0_35 *v12;
    struct s_1402523c0_36 *v13;
    int32_t v20;

    v1 = (struct s_1402523c0_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x1bb_8 & 0x20) == 0 && (v1->f0x1b9_8 & 0x10) == 0) {
        if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v1->f0x170_64))) == 0) {
            return 0;
        }
    }
    if (a2->f0xed_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a2->f0xec_8 & 8) == 0), 0)) {
        v2 = __clobbered_r8;
    } else {
        v3 = (struct s_1402523c0_33 *)sub_144e258f0(a1);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return 0;
        }
        v4 = a2->f0x58_16;
        v5 = (void *)a2->f0x50_64;
        v6 = v3->f0x10_32;
        v7 = ((uint64_t)(sub_140252580(v5, v4, v6)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v_fsub32x4(*(uint128_t *)(v7 + 48), *(uint128_u *)(((char *)((void *)v3)) + 144));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.040000003f) {
                v2 = v6;
                goto L_b16;
            }
        }
        v11 = (struct s_1402523c0_34 *)v1->f0x170_64;
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_1402523c0_35 *)v11->f0x450_64;
        if (v12 == NULL) {
            return 0;
        }
        for (;;) {
            v13 = (struct s_1402523c0_36 *)v12->f0x100_64;
            v14 = v13->f0x10_32;
            v15 = ((uint64_t)(sub_140252580(v5, v4, v14)));
            if (v15 != 0) {
                v16 = v_fsub32x4(*(uint128_t *)(v15 + 48), *(uint128_u *)(((char *)((void *)v13)) + 144));
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.040000003f) {
                    v2 = v14;
                    break;
                }
            }
            v12 = (struct s_1402523c0_35 *)v12->f0x438_64;
            if (v12 == NULL) {
                return 0;
            }
        }
    }
L_b16:
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = v19 - a2->f0x90_32;
    a2->f0x90_32 = v19;
    sub_1451048f0(((struct s_140005030_32 *)(*(uint64_u *)*(uint64_u *)&g_149975a58)), a1, (v2 & 0xffffffffffffff00) | 2, (uint32_t)(v20 < 1000 ? -(v20 - 1000) : 0));
    return 1;
}

void *sub_140252580(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a1)) + (v1 << 3));
            if (*(uint32_u *)v2 == a3) {
                return v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}

void sub_1402525a0(struct s_1402525a0_0 *a1, struct s_1402525a0_1 *a2, void *a3)
{
    struct s_1402525a0_32 *v1;
    struct s_1402525a0_33 *v2;
    uint128_t v3, v4, v5, v6, v8, v18, v19, v21, v25, v26, v27, v28;
    float v7, v20;
    uint32_t v9, v14, v22, v23;
    uint64_t v10, v11, v12, v17, v31;
    uint8_t v13;
    void *v15, *v16, *v24, *v29, *v30;
    uint64_t local_e0;
    uint128_t local_d8;

    v1 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
    if (v1->f0x30_32 == 2048) {
        *(uint16_u *)a3 = 0xfffe;
        return;
    }
    v2 = (struct s_1402525a0_33 *)a2->f0x100_64;
    v3 = v2->f0x50_32;
    v4 = v2->f0x58_32;
    v5 = v2->f0x60_32;
    v6 = v2->f0x64_32;
    v7 = v2->f0x68_f32;
    v8 = v2->f0x70_32;
    v9 = v2->f0x78_32;
    v10 = 0x4fe96;
    v11 = 192;
    for (;;) {
        v12 = v1->f0x20_64 + v10;
        v13 = atomic_cas8(v12, 0, 1);
        if ((uint8_t)-v13 == 0) break;
        if (v11 == 2047) {
            *(uint16_u *)a3 = 0xfffe;
            return;
        }
        v10 = v10 + 1696;
        v11 = v11 + 1;
    }
    local_e0 = (uint64_t)a3;
    v14 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    v15 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v11 * 1696);
    sub_1406815b0(((struct s_1406815b0_0 *)(v15)));
    v16 = ((char *)(v15)) + 672;
    sub_140251fc0(((struct s_140251fc0_0 *)(v16)), a2);
    v17 = *(uint64_u *)atan2f;
    v18 = ((fn_t)v17)(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v19 = ((fn_t)v17)(v8, v3);
    v20 = -1.0f + f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
    *(uint32_u *)(((char *)(v15)) + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), v19, v18);
    v21 = ((fn_t)v17)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
    if (v20 >= 0.0f) {
        v22 = 0;
    } else {
        v22 = v21;
    }
    *(uint32_u *)(((char *)(v15)) + 1284) = v22;
    if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
        v23 = 0xbfc90fdb;
    } else if (!(1.0f > v7)) {
        v23 = 0x3fc90fdb;
    } else {
        v23 = (uint32_t)as_u128(asinf(v7));
    }
    v24 = (void *)local_e0;
    *(uint32_u *)(((char *)(v15)) + 1288) = v23;
    *(uint32_u *)(((char *)(v15)) + 1292) = v9;
    sub_1452f1170(((char *)(v15)) + 32, v16);
    sub_1452f1180(((struct s_1452f1180_0 *)(v15)));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v25);
    sub_14026db50(&local_d8, ((struct s_14002cd70_0 *)(v2)), (uint32_t)(uint16_t)v25 | 0x10000);
    v26 = local_d8;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = ((char *)(v15)) + 1664;
    *(uint64_u *)v29 = (*(uint64_u *)v29 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 1.0f) << 29);
    *(uint16_u *)v24 = v11;
    *(uint64_u *)v29 = (*(uint64_u *)v29 & 0xffffffeaff9b47ff) | 0x500000000;
    v30 = (void *)a1->f0x20_64;
    v31 = VCALL(v30, 16)(v30, &g_149247eb0);
    *(uint64_u *)v29 = (*(uint64_u *)v29 & 0xfffffdffffffffff) | ((uint64_t)(uint8_t)v31 << 41);
    sub_140681530(((struct s_140050480_35 *)(*(uint64_u *)&g_14924f9a0 + 32)), ((struct s_140681530_1 *)(v15))); return;
}
