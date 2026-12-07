#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e130.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/audio/audio_140936460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/scene/scene_1410137b0.h"
#include "americas/src/sub_story/game/scene/scene_141014060.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947420.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff77b0.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/task/ai_145312890.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ecc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed050.h"
#include "americas/src/sub_story/game/system/system_1454817e0.h"

uint64_t sub_14081e140(struct class_14670fb80 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v11, v13, v14, v15, v19, v20, v22, v24, v25, v26, v138, v141, v142, v143,
        v148, v152;
    uint8_t v2, v146, v153;
    struct s_14081e140_32 *v3;
    void *v7, *v9, *v21, *v27, *v82, *v84, *v137, *v144, *v145;
    struct s_14081e140_33 *v8;
    uint64_t v10, v58, v75, v81, v83, v131, v139;
    struct s_14081e140_37 *v12;
    struct s_141947420_0 *v16;
    struct s_14081e140_38 *v17, *v18;
    struct s_14081e140_39 *v23;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v132, v133, v134, v135, v136, v149, v150, v151;
    v256_t v52, v110;
    struct s_144fde660_0 *v53;
    struct s_14081e140_36 *v109;
    struct s_14081e140_34 *v140;
    struct s_14081e140_35 *v147;
    uint8_t local_188[64];
    uint8_t local_148[16];
    uint8_t local_138[112];
    uint8_t local_c8[16];

    v1 = a1->f0x18_32;
    v2 = (uint8_t)a3 ^ 1;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0);
    v8 = (struct s_14081e140_33 *)sub_144faf160(*(uint32_u *)(((char *)(v7)) + 156));
    if (((v8 != NULL) | v2) == 0) {
        v8 = (struct s_14081e140_33 *)sub_141ff77b0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)));
    }
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[12] = 0x3f800000;
    *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
    v9 = (void *)a1->f0x1a0_64;
    v10 = VCALL(v9, 1)(v9, local_188);
    if (__builtin_expect(!!((uint8_t)sub_14081ed00(a1) != 0), 0)) {
        v11 = a1->f0x18_32;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        v13 = v11 & 0x1ffff;
        v14 = v12->f0x30_32;
        v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        v16 = (struct s_141947420_0 *)sub_1451b7e20(*(uint32_u *)(((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13 * v12->f0x8_32 + v12->f0x0_64 : 0) + 156));
        if (v16 != NULL) {
            v17 = (struct s_14081e140_38 *)sub_141947420(v16);
            v18 = (struct s_14081e140_38 *)a1->f0x1b0_64;
            if (v18 != v17) {
                if (v17 != NULL) {
                    v19 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v18 = (struct s_14081e140_38 *)a1->f0x1b0_64;
                }
                if (v18 != NULL) {
                    v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 0)(v18, 1);
                    }
                }
                a1->f0x1b0_64 = (uint64_t)v17;
            }
            v21 = (void *)a1->f0x1a0_64;
            VCALL(v21, 5)(v21, local_148);
            v22 = a1->f0x18_32;
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            v24 = v22 & 0x1ffff;
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            sub_14038e180(((void *)(a1->f0x1b0_64)), ((struct s_140072420_39 *)(local_c8)), *(uint32_u *)(((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0 ? 0 : v24 * v23->f0x8_32 + v23->f0x0_64) + 156), 0);
            sub_14038e130(((uint64_t)(local_148)), *(uint32_u *)&local_c8[4], *(uint64_u *)&local_c8[8]);
            v27 = ((char *)((void *)a1)) + 336;
            *(ptr_u *)&local_188[56] = v27;
            sub_144fde390(((struct s_140380920_0 *)(v27)), local_138, 0);
            v28 = *(uint128_t *)&local_138[32];
            v29 = *(uint128_t *)local_138;
            v30 = *(uint128_t *)&local_138[16];
            v31 = *(uint128_t *)&local_188[16];
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v31), v28);
            v34 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v35 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
            v36 = v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v34));
            v37 = v_fadd32x4(v36, v36);
            v38 = *(uint32_u *)&local_138[12];
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            *(uint128_t *)&local_138[96] = v30;
            v40 = *(uint32_u *)local_138;
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = *(uint32_u *)&local_138[4];
            v43 = *(uint32_u *)&local_138[8];
            v44 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v37, v_fadd32x4(v33, v30)), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34))), *(uint128_u *)&local_138[96], 0, 1, 2, 7);
            v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
            v46 = v_fround_rtz32x4(v_fmul32x4(v45, v44));
            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v44), 0, 1, 2, 7);
            v48 = *(uint128_t *)local_188;
            v49 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            v50 = v_shuffle32x4(v49, v48, 0, 5, 2, 7);
            v51 = v_shuffle32x4(v49, v48, 4, 1, 2, 7);
            *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle64x2(v48, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v48, v39))));
            *(uint128_t *)&local_188[32] = v_fmul32x4(v28, *(uint128_u *)&local_188[32]);
            sub_14038e8e0(((struct s_14038e8e0_0 *)(a1->f0x1b0_64)), local_138, a2, ((struct s_140006c10_32 *)(local_188)), ((uint64_t)(local_148)), 0);
            v52 = *(v256_u *)local_138;
            v53 = ((struct s_140380920_0 *)(*(ptr_u *)&local_188[56]));
            *(v256_u *)&local_188[16] = *(v256_u *)&local_138[16];
            *(v256_u *)local_188 = v52;
            sub_144fde390(v53, local_138, 0);
            v54 = *(uint128_t *)&local_188[16];
            v55 = *(uint128_t *)&local_138[16];
            *(uint128_t *)&local_138[80] = v_sub16x8(v54, v55);
            v56 = v_shuffle32x4(v_fsub32x4(v54, v55), *(uint128_u *)&local_138[80], 0, 1, 2, 7);
            v57 = *(uint128_t *)local_138;
            *(uint32_u *)&local_c8[4] = 0;
            v58 = *(uint64_u *)&local_c8[8];
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v60 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v59, v59, 1, 3), v56);
            v61 = *(uint128_t *)&local_138[32];
            v62 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v64 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
            v65 = v_fmuladd32x4(v64, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v63));
            v66 = v_fadd32x4(v65, v65);
            v67 = *(uint32_u *)&local_138[4];
            v68 = *(uint32_u *)&local_138[12];
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = *(uint32_u *)local_138;
            v71 = rcpps(v61);
            v72 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71);
            v73 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v69, v66, v60), v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v63))), v72);
            v74 = v_fround_rtz32x4(v_fmul32x4(v45, v73));
            v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
            v76 = *(uint32_u *)&local_138[8];
            *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
            v77 = *(uint128_t *)local_188;
            v78 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
            v79 = v_shuffle32x4(v78, v77, 0, 5, 2, 7);
            v80 = v_shuffle32x4(v78, v77, 4, 1, 2, 7);
            *(uint128_t *)local_188 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0)), v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle64x2(v77, v78, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v77, v69))))));
            *(uint128_t *)&local_188[32] = v_fmul32x4(v72, *(uint128_u *)&local_188[32]);
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)&local_148[4] = 0;
            v81 = *(uint64_u *)&local_148[8];
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
        }
    }
    if ((a1->f0x140_8 & 1) == 0) {
        v82 = (void *)a1->f0x1a0_64;
        v83 = VCALL(v82, 4)(v82);
        if ((uint8_t)v83 == 0) goto L_b7;
    }
    v83 = sub_14081ec90(a1->f0x18_32, a1->f0x1b8_64);
    if ((uint8_t)v83 != 0) {
        v84 = ((char *)((void *)a1)) + 336;
        sub_144fde390(((struct s_140380920_0 *)(v84)), local_138, 0);
        v85 = *(uint128_t *)&local_188[16];
        v86 = *(uint128_t *)&local_138[32];
        v87 = *(uint128_t *)local_138;
        v88 = *(uint128_t *)&local_138[16];
        v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v90 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v85), v86);
        v91 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
        v92 = v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7));
        v93 = v_fmuladd32x4(v92, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v91));
        v94 = v_fadd32x4(v93, v93);
        v95 = *(uint32_u *)&local_138[12];
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        *(uint128_t *)&local_138[64] = v88;
        v97 = *(uint32_u *)local_138;
        v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v99 = *(uint32_u *)&local_138[4];
        v100 = *(uint32_u *)&local_138[8];
        v101 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v96, v94, v_fadd32x4(v90, v88)), v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v91))), *(uint128_u *)&local_138[64], 0, 1, 2, 7);
        v102 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98);
        v103 = v_fround_rtz32x4(v_fmul32x4(v102, v101));
        v104 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v103));
        *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v101), 0, 1, 2, 7);
        v105 = *(uint128_t *)local_188;
        v106 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
        v107 = v_shuffle32x4(v106, v105, 0, 5, 2, 7);
        v108 = v_shuffle32x4(v106, v105, 4, 1, 2, 7);
        *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle64x2(v105, v106, 1, 2), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 3, 2, 5, 4), v_fmul32x4(v105, v96))));
        *(uint128_t *)&local_188[32] = v_fmul32x4(v86, *(uint128_u *)&local_188[32]);
        if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
            v109 = (struct s_14081e140_36 *)a1->f0x1b8_64;
            if (v109 != NULL && (int32_t)v109->f0x1d4_32 >= 0) {
                sub_1453ed050(local_138, v109, ((struct s_140380920_0 *)(v84)));
                v110 = *(v256_u *)local_138;
                *(v256_u *)&local_188[16] = *(v256_u *)&local_138[16];
                *(v256_u *)local_188 = v110;
            }
        }
        sub_14081f7e0(a1, local_188);
        v83 = sub_144fde390(((struct s_140380920_0 *)(v84)), local_138, 0);
        v111 = *(uint128_t *)&local_188[16];
        v112 = *(uint128_t *)&local_138[16];
        *(uint128_t *)&local_138[48] = v_sub16x8(v111, v112);
        v113 = v_shuffle32x4(v_fsub32x4(v111, v112), *(uint128_u *)&local_138[48], 0, 1, 2, 7);
        v114 = *(uint128_t *)local_138;
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v113);
        v117 = *(uint128_t *)&local_138[32];
        v118 = v_shuffle32x4(v114 ^ u128(0x8000000080000000, 0x8000000080000000), v114, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
        v120 = v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7));
        v121 = v_fmuladd32x4(v120, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v119));
        v122 = v_fadd32x4(v121, v121);
        v123 = *(uint32_u *)&local_138[4];
        v124 = *(uint32_u *)&local_138[12];
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = rcpps(v117);
        v127 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126);
        v128 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v125, v122, v116), v_fmuladd32x4(v120, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119))), v127);
        v129 = *(uint32_u *)&local_138[8];
        v130 = v_fround_rtz32x4(v_fmul32x4(v128, v102));
        v131 = v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
        v132 = *(uint32_u *)local_138;
        *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v130, u128(0xc2000000c2000000, 0xc2000000c2000000), v128), 4, 5, 2, 3), ((uint128_t)v131 << 64) | v131, 0, 1, 2, 4);
        v133 = *(uint128_t *)local_188;
        v134 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
        v135 = v_shuffle32x4(v134, v133, 0, 5, 2, 7);
        v136 = v_shuffle32x4(v134, v133, 4, 1, 2, 7);
        *(uint128_t *)local_188 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0)), v_shuffle32x4(v136, v136, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle64x2(v133, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v135, v135, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v133, v125))))));
        *(uint128_t *)&local_188[32] = v_fmul32x4(v127, *(uint128_u *)&local_188[32]);
        goto L_b8;
    }
L_b7:
    if (a1->f0x1b8_64 != 0) {
        v83 = sub_141148760(a1);
    }
L_b8:
    if (v8 == NULL) {
        a1->f0x140_8 = a1->f0x140_8 & 0xf7;
        return v83;
    }
    v8->f0xbb_8 = 1;
    sub_1453ecc10(((struct s_1402897c0_0 *)(v8)));
    v137 = ((char *)((void *)a1)) + 336;
    v8->f0xca_8 = (a1->f0x140_8 >> 4) & 1;
    v138 = a1->f0x190_32;
    v139 = (uint64_t)v138 & 0x1ffff;
    if (__builtin_expect(!!(v139 != 0x1ffff), 0)) {
        v140 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v138 >> 17) & 0x1f) << 3))));
        if (v140 == NULL) {
            v141 = 0x1ffff;
        } else {
            v142 = *(uint32_u *)(v140->f0x28_64 + (v139 << 2));
            if (((v142 >> 17) & 0x3ff) != v138 >> 22) {
                v141 = 0x1ffff;
            } else {
                v143 = v140->f0x30_32;
                if ((v142 & v143) != v143) {
                    v141 = 0x1ffff;
                } else {
                    v144 = (void *)v140->f0x0_64;
                    if (v144 == NULL) {
                        v141 = 0x1ffff;
                    } else {
                        v145 = ((char *)(v144)) + (uint32_t)v139 * v140->f0x8_32;
                        v146 = *(uint8_t *)(((char *)(v145)) + 48);
                        v147 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v146 << 3))));
                        v148 = (uint32_t)(((uint64_t)v145 - v147->f0x0_64) / v147->f0x8_32) & 0x1ffff;
                        v141 = (((uint32_t)v146 & 0x1f) << 17) | v148 | ((*(uint32_u *)(v147->f0x28_64 + ((uint64_t)v148 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v141 = 0x1ffff;
    }
    sub_144fde390(((struct s_140380920_0 *)(v137)), local_138, 0);
    sub_1453ecc30(((struct s_1453ecc30_0 *)(v8)), local_138, v141);
    sub_1402897c0(((struct s_1402897c0_0 *)(v8)), 300.0f, local_188, (a1->f0x140_8 & 8) >> 3, 1, 1, 1);
    v149 = *(uint128_t *)(((char *)(v7)) + 80);
    v150 = *(uint128_t *)&local_188[32];
    v151 = v_fadd32x4(v_shuffle32x4(v149, v_shuffle32x4(v149, *(uint128_u *)(((char *)(v7)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v152 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v150, u128(0xba83126fba83126f, 0xba83126fba83126f)), v151) & v_fcmp_ole32x4(v151, v_fadd32x4(v150, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
    v153 = ~(uint8_t)v152;
    v8->f0xb5_8 = (v153 & 7) != 0;
    v83 = ((uint64_t)v152 & 0xffffffffffffff00) | v153;
    a1->f0x140_8 = a1->f0x140_8 & 0xf7;
    return v83;
}

int8_t class_1463cc140::vf4()
{
    bool v1;

    v1 = sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(this->f0xb8_64 + 80))), 0x38e3200c) != 0;
    return v1;
}

int8_t sub_14081ec90(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14081ec90_33 *v2;
    struct s_14081ec90_32 *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = a1 & 0x1ffff;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        v3 = v2->f0x30_32;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
        v5 = (struct s_14081ec90_32 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
        if (v5->f0x30_8 == 3) {
            return class_1462e6510__vf107((struct class_1462e6510 *)v5);
        }
    }
    return 1;
}

int32_t sub_14081ed00(struct class_14670fb80 *a1)
{
    void *v1, *v11;
    uint64_t v2, v4, v9, v10;
    uint32_t v3, v6, v7, v8;
    struct s_14081ed00_32 *v5;
    uint8_t v12, v13, v15, v16, v17, v18, v19;
    struct s_14081ed00_33 *v14;

    v1 = (void *)a1->f0x1a0_64;
    v2 = VCALL(v1, 3)(v1);
    v3 = a1->f0x18_32;
    v4 = (uint32_t)v2;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    v6 = v3 & 0x1ffff;
    v7 = v5->f0x30_32;
    v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v9 = sub_144d9fa40(*(uint32_u *)(((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6 * v5->f0x8_32 + v5->f0x0_64 : 0) + 156));
    if (v9 == 0) {
        return v4;
    }
    v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v11 = (void *)(v9 + v10);
    v12 = *(uint8_t *)(((char *)(v11)) + 24);
    if (__builtin_expect(!!(v12 != 30), 1)) {
        v13 = v12;
        v14 = ((struct s_14000b8b0_2 *)(*(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160)));
        if (v14 == NULL) {
            return v4;
        }
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v2 | v14->f0x80_8);
    }
    v15 = *(uint8_t *)(((char *)(v11)) + 25);
    if (v15 != 30) {
        v13 = v15;
        v14 = ((struct s_14000b8b0_2 *)(*(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160)));
        if (v14 == NULL) {
            return v4;
        }
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v2 | v14->f0x80_8);
    }
    v16 = *(uint8_t *)(((char *)(v11)) + 26);
    if (v16 != 30) {
        v13 = v16;
    } else {
        v17 = *(uint8_t *)(((char *)(v11)) + 27);
        if (v17 != 30) {
            v13 = v17;
        } else {
            v18 = *(uint8_t *)(((char *)(v11)) + 28);
            if (v18 != 30) {
                v13 = v18;
            } else {
                v19 = *(uint8_t *)(((char *)(v11)) + 29);
                if (v19 == 30) {
                    return v4;
                }
                v13 = v19;
            }
        }
    }
    v14 = ((struct s_14000b8b0_2 *)(*(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160)));
    if (v14 != NULL) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v2 | v14->f0x80_8);
    }
    return v4;
}

int8_t class_1463cc140::vf3()
{
    return this->f0x74_32 != 0;
}

int32_t class_1463cc140::vf1(struct s_1400e0280_47 *a2)
{
    struct s_14081edf0_32 *v1;
    struct s_14081edf0_33 *v2;
    int32_t v3, v5, v6, v9, v10, v89, v90;
    uint64_t v4, v7, v83, v140;
    struct s_14081edf0_35 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86,
        v87, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142, v143, v144,
        v145;
    struct s_14081edf0_34 *v88;
    void *v91, *v92, *v93, *v94, *v119;
    uint8_t local_12c[52];
    uint8_t local_f8[48];

    *(uint32_u *)local_12c = 0x3f800000;
    v1 = (struct s_14081edf0_32 *)this->f0xb0_64;
    v2 = (struct s_14081edf0_33 *)v1->f0x8_64;
    sub_140005d30(((void *)(v1->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x2deefadd, 0x37fa9cfd, ((uint64_t)(local_12c)));
    v3 = *(uint32_u *)local_12c;
    v4 = sub_14081f6c0(this, a2, v3);
    v5 = this->f0x10_32;
    v6 = v5 & 0x1ffff;
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * v6 + v8->f0x0_64 : 0;
            }
        }
        v11 = *(uint128_t *)(v7 + 96);
        v12 = *(uint128_t *)(v7 + 80);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v11), u128(0x3f800000, 0x0));
        v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_fmuladd32x4(v_fneg32x4(v21), v14, v_fmul32x4(v13, v20));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v26 = v_fmuladd32x4(u128(0x3f800000, 0x0), v21 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v20));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v30 = rsqrtps(v29);
                v31 = v_fmul32x4(v_fmul32x4(v30, v30), v29);
                v32 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v31, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
            } else {
                v33 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v14, v_fmul32x4(v13, 0x3f800000));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0x3f800000);
            }
        } else {
            v38 = rsqrtps(v25);
            v39 = v_fmul32x4(v_fmul32x4(v38, v38), v25);
            v32 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v39, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
        }
        v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7)), v20, v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v21));
        v41 = v_shuffle32x4(v19, v_shuffle32x4(v32, v40, 0, 5, 2, 3), 4, 5, 2, 3);
        v42 = v_shuffle32x4(v_shuffle32x4(v32, v40, 4, 5, 2, 3), v19, 0, 5, 2, 3);
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
        v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
        v45 = v_fadd32x4(v44, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
        v46 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v44), v45, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = rsqrtps(v46);
        v48 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
        v49 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
        v50 = v_shuffle32x4(v_shuffle32x4(v40, v19, 4, 5, 2, 3), v32, 2, 0, 5, 4);
        v51 = (uint32_t)v32;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_fadd32x4(v50, v43);
        v54 = v_fsub32x4(v50, v43);
        v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
        v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
        v58 = (uint32_t)v55;
        v59 = *(uint128_t *)(v7 + 112);
        v60 = (uint32_t)v_fcmp_olt32x4(0, v45);
        v61 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v49) & v_fcmp_olt32x4(v52, v49), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v48), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v46, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v46, 4, 1, 2, 3)))));
        sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 32)), local_f8, 0);
        v62 = *(uint128_t *)&local_f8[16];
        *(uint128_t *)&local_12c[36] = v_sub16x8(v59, v62);
        v63 = v_shuffle32x4(v_fsub32x4(v59, v62), *(uint128_u *)&local_12c[36], 0, 1, 2, 7);
        v64 = *(uint128_t *)local_f8;
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v66 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v63);
        v67 = *(uint128_t *)&local_f8[32];
        v68 = v_shuffle32x4(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v70 = v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v69));
        v72 = v_fadd32x4(v71, v71);
        v73 = *(uint32_u *)&local_f8[8];
        v74 = *(uint32_u *)&local_f8[12];
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = rcpps(v67);
        v77 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76);
        v78 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v75, v72, v66), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69))), v77);
        v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v80 = *(uint32_u *)local_f8;
        v81 = v_fround_rtz32x4(v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79)));
        v82 = *(uint32_u *)&local_f8[4];
        v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
        v84 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
        v85 = v_shuffle32x4(v84, v61, 0, 5, 2, 7);
        v86 = v_shuffle32x4(v84, v61, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v_shuffle32x4(v86, v86, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle64x2(v61, v84, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v61, v75))))));
        v87 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v11, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v77);
    } else {
        if (v6 == 0x1ffff) {
            return v4;
        }
        v88 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v88 == NULL) {
            return v4;
        }
        v89 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v6 << 2));
        if (((v89 >> 17) & 0x3ff) != v5 >> 22 || (v90 = v88->f0x30_32, (v89 & v90) != v90)) {
            return v4;
        }
        v91 = (void *)v88->f0x0_64;
        if (v91 == NULL) {
            return v4;
        }
        v92 = ((char *)(v91)) + v88->f0x8_32 * v6;
        if (*(uint8_t *)(((char *)(v92)) + 48) != 3) {
            return v4;
        }
        v93 = ((char *)((void *)this)) + 32;
        sub_144fde390(((struct s_140380920_0 *)(v93)), local_f8, 0);
        v94 = ((char *)((void *)a2)) + 16;
        v95 = *(uint128_t *)v94;
        v96 = *(uint128_t *)&local_f8[32];
        v97 = *(uint128_t *)local_f8;
        v98 = *(uint128_t *)&local_f8[16];
        v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v100 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v99, v99, 1, 3), v95), v96);
        v101 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
        v102 = v_fneg32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7));
        v103 = v_fmuladd32x4(v102, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v101));
        v104 = v_fadd32x4(v103, v103);
        v105 = *(uint32_u *)&local_f8[12];
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        *(uint128_t *)&local_12c[20] = v98;
        v107 = *(uint32_u *)local_f8;
        v108 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v109 = *(uint32_u *)&local_f8[4];
        v110 = *(uint32_u *)&local_f8[8];
        v111 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v106, v104, v_fadd32x4(v100, v98)), v_fmuladd32x4(v102, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v101))), *(uint128_u *)&local_12c[20], 0, 1, 2, 7);
        v112 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v108, v108);
        v113 = v_fround_rtz32x4(v_fmul32x4(v112, v111));
        v114 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v113));
        *(uint128_t *)v94 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v113), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v111), 0, 1, 2, 7);
        v115 = *(uint128_t *)a2;
        v116 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
        v117 = v_shuffle32x4(v116, v115, 0, 5, 2, 7);
        v118 = v_shuffle32x4(v116, v115, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle64x2(v115, v116, 1, 2), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fmul32x4(v115, v106))));
        v119 = ((char *)((void *)a2)) + 32;
        *(uint128_t *)v119 = v_fmul32x4(v96, *(uint128_u *)v119);
        sub_14522cea0(this->f0x94_32, *(uint32_u *)(((char *)(v92)) + 156), v3, a2);
        sub_144fde390(((struct s_140380920_0 *)(v93)), local_f8, 0);
        v120 = *(uint128_t *)v94;
        v121 = *(uint128_t *)&local_f8[16];
        *(uint128_t *)&local_12c[4] = v_sub16x8(v120, v121);
        v122 = v_shuffle32x4(v_fsub32x4(v120, v121), *(uint128_u *)&local_12c[4], 0, 1, 2, 7);
        v123 = *(uint128_t *)local_f8;
        v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v125 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v124, v124, 1, 3), v122);
        v126 = *(uint128_t *)&local_f8[32];
        v127 = v_shuffle32x4(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v123, 0, 1, 2, 7);
        v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v129 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
        v130 = v_fmuladd32x4(v129, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v128));
        v131 = v_fadd32x4(v130, v130);
        v132 = *(uint32_u *)&local_f8[8];
        v133 = *(uint32_u *)&local_f8[12];
        v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
        v135 = *(uint32_u *)&local_f8[4];
        v136 = rcpps(v126);
        v137 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136);
        v138 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v134, v131, v125), v_fmuladd32x4(v129, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v128))), v137);
        v139 = v_fround_rtz32x4(v_fmul32x4(v112, v138));
        v140 = v_truncsats32to16x4(v_ftosi_rtz32x4(v139));
        v141 = *(uint32_u *)local_f8;
        *(uint128_t *)v94 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), v138), 4, 5, 2, 3), ((uint128_t)v140 << 64) | v140, 0, 1, 2, 4);
        v142 = *(uint128_t *)a2;
        v143 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
        v144 = v_shuffle32x4(v143, v142, 0, 5, 2, 7);
        v145 = v_shuffle32x4(v143, v142, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0)), v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle64x2(v142, v143, 1, 2), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v142, v134))))));
        v87 = v_fmul32x4(v137, *(uint128_u *)v119);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v87;
    return v4;
}

int8_t sub_14081f6c0(struct class_1463cc140 *a1, void *a2, float a3)
{
    struct s_14081f6c0_32 *v1, *v4;
    struct s_14081f6c0_33 *v2, *v5;
    uint64_t v3, v11;
    uint8_t v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = 0;
    local_58 = u128(0x3f80000000000000, 0x0);
    v1 = (struct s_14081f6c0_32 *)a1->f0xb0_64;
    v2 = (struct s_14081f6c0_33 *)v1->f0x8_64;
    v3 = sub_1401cfec0(((void *)(v1->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(&local_48)));
    v4 = (struct s_14081f6c0_32 *)a1->f0xb0_64;
    v5 = (struct s_14081f6c0_33 *)v4->f0x8_64;
    v6 = (uint8_t)sub_1401cfec0(((void *)(v4->f0x0_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x103ca38a, 0, ((uint64_t)(&local_58))) | (uint8_t)v3;
    if (v6 == 1) {
        v7 = local_48;
        if (a1->f0xc8_8 != 0) {
            v8 = (uint128_t)as_u32(a3);
            v7 = v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        }
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v7));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        *(uint128_t *)a2 = local_58;
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        *(uint64_u *)(((char *)(a2)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    }
    return v6;
}

uint64_t sub_14081f7e0(struct class_14670fb80 *a1, void *a2)
{
    struct s_14081f7e0_32 *v1, *v9, *v12, *v17, *v20, *v23, *v39, *v42, *v45, *v54, *v57, *v60;
    uint32_t v2, v5, v6, v10, v13, v21, v24, v25, v26, v28, v30, v34, v36, v37, v38, v43, v46, v47, v49,
        v50, v51, v58, v61;
    uint64_t v3, v52;
    struct s_14081f7e0_35 *v4;
    void *v7, *v16;
    struct s_14109cc20_0 *v8;
    struct class_1463fa7b8 *v11;
    uint128_t v14, v32, v33;
    v256_t v15, v31, v53;
    struct s_14081f7e0_36 *v18;
    struct s_14109cc20_0 *v19;
    struct class_1463fa7b8 *v22;
    uint8_t v27, v29;
    struct s_14081f7e0_33 *v35;
    struct s_14081f7e0_37 *v40;
    struct s_14109cc20_0 *v41;
    struct class_1463fa7b8 *v44;
    struct s_14081f7e0_34 *v48;
    struct s_14081f7e0_38 *v55;
    struct s_14109cc20_0 *v56;
    struct class_1463fa7b8 *v59;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[48];
    uint8_t local_68[16];

    v1 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        v2 = a1->f0x18_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
                            if (v8 != NULL) {
                                sub_14109cc20(v8, local_d8);
                                v9 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
                                v1 = ((struct class_1463fa7b8 *)(*(ptr_u *)local_d8));
                                a1->f0x1b8_64 = (uint64_t)v1;
                                if (__builtin_expect(!!(v9 != NULL), 0)) {
                                    v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                                    if (v10 == 1) {
                                        VCALL(v9, 0)(v9, 1);
                                    }
                                    v1 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
                                }
                                if (v1 != NULL) goto L_b1;
                            }
                        }
                    }
                }
            }
        }
        v11 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            sub_140433170(local_d8);
            a1->f0x1b8_64 = *(uint64_u *)local_d8;
        } else {
            ((struct class_1463fa7b8 *)(v11))->ctor();
            sub_1400f2130(local_d8, v11);
            v12 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
            a1->f0x1b8_64 = *(uint64_u *)local_d8;
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
        }
        v1 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    }
L_b1:
    v1->f0x1a0_32 = (v1->f0x1a0_32 & 0xffbfffff) | ((uint32_t)(int8_t)(a1->f0x140_8 << 5) & 0x400000);
    v14 = sub_14081ffa0(a1, a2);
    sub_14081ff00(a1, local_68);
    v15 = *(v256_u *)a2;
    v16 = ((char *)(a2)) + 16;
    *(v256_u *)&local_d8[16] = *(v256_u *)v16;
    *(v256_u *)local_d8 = v15;
    v17 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    if (v17 == NULL) {
        v18 = (struct s_14081f7e0_36 *)sub_1450fb340(a1->f0x18_32);
        if (v18 != NULL) {
            v19 = (struct s_14109cc20_0 *)sub_1451b7e20(v18->f0x9c_32);
            if (v19 != NULL) {
                sub_14109cc20(v19, local_98);
                v20 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
                v17 = ((struct class_1463fa7b8 *)(*(ptr_u *)local_98));
                a1->f0x1b8_64 = (uint64_t)v17;
                if (v20 != NULL) {
                    v21 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v20, 0)(v20, 1);
                    }
                    v17 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
                }
                if (v17 != NULL) goto L_b2;
            }
        }
        v22 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v22 == NULL) {
            sub_140433170(local_98);
            a1->f0x1b8_64 = *(uint64_u *)local_98;
        } else {
            ((struct class_1463fa7b8 *)(v22))->ctor();
            sub_1400f2130(local_98, v22);
            v23 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
            a1->f0x1b8_64 = *(uint64_u *)local_98;
            if (v23 != NULL) {
                v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v23, 0)(v23, 1);
                }
            }
        }
        v17 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    }
L_b2:
    v25 = v17->f0x1a0_32;
    v26 = v25 | 0x200;
    v17->f0x1a0_32 = v26;
    v27 = a1->f0x140_8;
    if ((v27 & 2) != 0) {
        v28 = v25 | 0x204;
        v17->f0x1a0_32 = v28;
        v29 = a1->f0x140_8;
        v30 = v28;
    } else {
        v29 = v27;
        v30 = v26;
    }
    v17->f0x1a0_32 = (v30 & 0xfeffffff) | ((uint32_t)(int8_t)(v29 << 2) & 0x1000000);
    v31 = *(v256_u *)a2;
    *(v256_u *)&local_98[16] = *(v256_u *)v16;
    *(v256_u *)local_98 = v31;
    v32 = (uint32_t)v14;
    v33 = *(uint128_t *)&local_98[16];
    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    *(uint128_t *)&local_98[16] = v_shuffle32x4(v33, *(uint128_u *)&local_d8[48], 0, 1, 6, 3);
    v34 = a1->f0x18_32;
    v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
    v36 = v34 & 0x1ffff;
    v37 = v35->f0x30_32;
    v38 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
    sub_14081fe80(v17, ((struct class_1462e6510 *)((((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v36 * v35->f0x8_32 + v35->f0x0_64 : 0)), local_98, (__clobbered_r9 & 0xffffffffffffff00) | ((a1->f0x140_8 & 8) >> 3));
    v39 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    if (v39 == NULL) {
        v40 = (struct s_14081f7e0_37 *)sub_1450fb340(a1->f0x18_32);
        if (v40 != NULL) {
            v41 = (struct s_14109cc20_0 *)sub_1451b7e20(v40->f0x9c_32);
            if (v41 != NULL) {
                sub_14109cc20(v41, &local_e0);
                v42 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
                v39 = (struct s_14081f7e0_32 *)local_e0;
                a1->f0x1b8_64 = (uint64_t)v39;
                if (v42 != NULL) {
                    v43 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
                    if (v43 == 1) {
                        VCALL(v42, 0)(v42, 1);
                    }
                    v39 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
                }
                if (v39 != NULL) goto L_b4;
            }
        }
        v44 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v44 == NULL) {
            sub_140433170(&local_e0);
            a1->f0x1b8_64 = local_e0;
        } else {
            ((struct class_1463fa7b8 *)(v44))->ctor();
            sub_1400f2130(&local_e0, v44);
            v45 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
            a1->f0x1b8_64 = local_e0;
            if (v45 != NULL) {
                v46 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                if (v46 == 1) {
                    VCALL(v45, 0)(v45, 1);
                }
            }
        }
        v39 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    }
L_b4:
    v47 = a1->f0x18_32;
    v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
    v49 = v47 & 0x1ffff;
    v50 = v48->f0x30_32;
    v51 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
    v52 = sub_140820320(v39, ((struct class_1462e6510 *)((((v47 >> 22) ^ ((v51 >> 17) & 0x3ff)) | ((v51 & v50) ^ v50)) == 0 ? v49 * v48->f0x8_32 + v48->f0x0_64 : 0)), a2, ((struct s_140820320_3 *)(local_d8)), (uint32_t)v14, 0, ((uint64_t)(local_68)));
    if ((uint8_t)v52 == 0) {
        return v52;
    }
    v53 = *(v256_u *)local_d8;
    *(v256_u *)v16 = *(v256_u *)&local_d8[16];
    *(v256_u *)a2 = v53;
    v54 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    if (v54 != NULL) {
        return sub_140820150(((struct s_140820150_0 *)(v54)), ((struct s_1402da0c0_46 *)(((char *)((void *)a1)) + 336)));
    }
    v55 = (struct s_14081f7e0_38 *)sub_1450fb340(a1->f0x18_32);
    if (v55 != NULL) {
        v56 = (struct s_14109cc20_0 *)sub_1451b7e20(v55->f0x9c_32);
        if (v56 != NULL) {
            sub_14109cc20(v56, &local_e0);
            v57 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
            v54 = (struct s_14081f7e0_32 *)local_e0;
            a1->f0x1b8_64 = (uint64_t)v54;
            if (v57 != NULL) {
                v58 = atomic_add32((uint64_t)&v57->f0x10_32, 0xffffffff);
                if (v58 == 1) {
                    VCALL(v57, 0)(v57, 1);
                }
                v54 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
            }
            if (v54 != NULL) {
                return sub_140820150(((struct s_140820150_0 *)(v54)), ((struct s_1402da0c0_46 *)(((char *)((void *)a1)) + 336)));
            }
        }
    }
    v59 = (struct class_1463fa7b8 *)sub_144f97130(480);
    if (v59 == NULL) {
        sub_140433170(&local_e0);
        a1->f0x1b8_64 = local_e0;
    } else {
        ((struct class_1463fa7b8 *)(v59))->ctor();
        sub_1400f2130(&local_e0, v59);
        v60 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
        a1->f0x1b8_64 = local_e0;
        if (v60 != NULL) {
            v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
            if (v61 == 1) {
                VCALL(v60, 0)(v60, 1);
            }
        }
    }
    v54 = (struct s_14081f7e0_32 *)a1->f0x1b8_64;
    return sub_140820150(((struct s_140820150_0 *)(v54)), ((struct s_1402da0c0_46 *)(((char *)((void *)a1)) + 336)));
}

void sub_14081fe80(struct s_14081fe80_0 *a1, struct s_145312890_1 *a2, void *a3, uint32_t a4)
{
    struct s_145312890_0 *v1;
    uint128_t local_38;

    v1 = (struct s_145312890_0 *)sub_1454817e0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1d8_8) != 0) {
            sub_140c2edb0(a1); return;
        }
        local_38 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_145312890(v1, a2, &local_38, 0, (uint8_t)a4);
    }
    return;
}

void sub_14081ff00(struct class_14670fb80 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_68[48];

    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 336)), local_68, 0);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint32_u *)&local_68[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3)), v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_68[32]);
    return;
}

uint128_t sub_14081ffa0(struct class_14670fb80 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v15;
    struct s_14081ffa0_32 *v2;
    uint64_t v6;
    void *v7, *v17;
    v256_t v8;
    uint128_t v10, v14, v16, v18, v19, v20, v21, v22;
    struct s_14081ffa0_33 *v11;
    uint8_t local_a8[32];
    uint8_t local_78[48];

    v1 = a1->f0x18_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = sub_144efd170(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    v7 = ((char *)((void *)a1)) + 336;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        v8 = *(v256_u *)a2;
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)local_78 = v8;
        sub_140cf6220(((struct s_140380920_0 *)(v7)), ((struct s_14007c4d0_32 *)(local_a8)), local_78, 0);
        v9 = a1->f0x18_32;
        v10 = *(uint128_t *)&local_a8[16];
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        v12 = v9 & 0x1ffff;
        v13 = v11->f0x30_32;
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        v16 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10);
        v17 = (void *)((((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v13) ^ v13)) == 0 ? v12 * v11->f0x8_32 + v11->f0x0_64 : 0);
        v18 = v_shuffle64x2(v16, v16, 1, 2);
        if (*(uint8_t *)(((char *)(v17)) + 48) != 3) {
            class_1462e6510__vf70((struct class_1462e6510 *)v17, local_a8);
            v19 = insert128(v18, as_u32(f32_fma(*(float_u *)&local_a8[8], 0.5f, as_f32((uint32_t)v18) - *(float_u *)&local_a8[24])), 0, 32);
        } else {
            v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) - *(float_u *)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)(((char *)(v17)) + 156)) + 2344) + 40)), 0, 32);
        }
    } else {
        sub_144fde440(((struct s_140380920_0 *)(v7)), local_a8, 0);
        v20 = *(uint128_t *)&local_a8[16];
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        v19 = v_shuffle64x2(v22, v22, 1, 2);
    }
    return v19;
}

uint64_t sub_140820150(struct s_140820150_0 *a1, struct s_140820150_1 *a2)
{
    v256_t v1;
    uint32_t v2;
    uint64_t v3, v25;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v27, v28, v29, v30;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 176)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    v2 = a2->f0x4b_32;
    a1->f0xc8_32 = a2->f0x48_32;
    a1->f0xcb_32 = v2;
    v3 = sub_144fde390(((struct s_140380920_0 *)(a2)), local_68, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = *(uint128_t *)&local_68[16];
    local_78 = v_sub16x8(v4, v5);
    v6 = v_shuffle32x4(v_fsub32x4(v4, v5), local_78, 0, 1, 2, 7);
    v7 = *(uint128_t *)local_68;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = *(uint128_t *)&local_68[32];
    v11 = v_shuffle32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v12));
    v15 = v_fadd32x4(v14, v14);
    v16 = *(uint32_u *)&local_68[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v10);
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
    v20 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v17, v15, v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))), v19);
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = *(uint32_u *)&local_68[8];
    v23 = v_fround_rtz32x4(v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21)));
    v24 = *(uint32_u *)&local_68[4];
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v26 = *(uint32_u *)local_68;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
    v27 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v27, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v27, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle64x2(v27, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v27, v17))))));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fmul32x4(v19, *(uint128_u *)(((char *)((void *)a1)) + 64));
    return v3;
}

int32_t sub_140820320(struct s_140820320_0 *a1, struct s_140820320_1 *a2, void *a3, struct s_140820320_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    void *v1, *v3, *v4;
    v256_t v2;
    uint8_t v5, v89, v149;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v84, v86, v88, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v151, v152, v153, v154;
    float v49, v50, v51, v52, v53, v54, v55, v56, v82, v119;
    uint32_t v83, v85, v155, v156;
    struct s_1433b2e90_0 *v87;
    uint64_t v150;
    uint8_t local_188[80];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a7;
    sub_140936460(a1, a2);
    v2 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
    v3 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)v3 = 0;
    v4 = ((char *)((void *)a4)) + 16;
    *(uint128_t *)&local_188[16] = *(uint128_t *)v4;
    v5 = a1->f0x1a2_8 & 8;
    if (v5 != 0 || (a1->f0x1a6_8 & 8) != 0) {
        v6 = *(uint128_t *)a4;
        v7 = a4->f0xc_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fadd32x4(v6, v6);
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9));
        v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = v_shuffle32x4(v16, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v18 = v_shuffle32x4(v14, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_shuffle32x4(v15, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        sub_144f7ac60(local_188);
        v20 = *(uint32_u *)local_188;
        v21 = *(uint32_u *)&local_188[4];
        v22 = *(uint32_u *)&local_188[8];
        v23 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        sub_144f7ac60(&local_e8);
        v24 = local_e8;
        v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v29 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = v_fmul32x4(v27, v27);
            v34 = v_fmuladd32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v33, v33), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v35 = v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v36 = (uint32_t)v35;
            v37 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v29), v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v24);
            v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7)), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v28)), 0, 32) & v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v32)));
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            v45 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
            v46 = v_shuffle64x2(v44, v44, 1, 2);
            v47 = cosf(v43);
            v48 = sinf(v43);
            v49 = 1.0f - as_f32((uint32_t)v47);
            v50 = as_f32((uint32_t)v44) * v49;
            v51 = as_f32((uint32_t)v46) * as_f32((uint32_t)v48);
            v52 = as_f32((uint32_t)v45) * v50;
            v53 = as_f32((uint32_t)v46) * v50;
            v54 = as_f32((uint32_t)v46) * (as_f32((uint32_t)v45) * v49);
            v55 = as_f32((uint32_t)v45) * as_f32((uint32_t)v48);
            v56 = as_f32((uint32_t)v44) * as_f32((uint32_t)v48);
            v57 = (uint32_t)v15;
            v58 = (uint32_t)v16;
            v59 = v_shuffle32x4(v_shuffle32x4(insert128(v44, as_u32(f32_fma(v49, as_f32((uint32_t)v44) * as_f32((uint32_t)v44), as_f32((uint32_t)v47))), 0, 32), insert128(v45, as_u32(v52 + v51), 0, 32), 0, 4, 2, 3), insert128(v46, as_u32(v53 - v55), 0, 32), 0, 1, 4, 3);
            v60 = (uint32_t)v14;
            v61 = v_shuffle32x4(v_shuffle32x4(insert128(v45, as_u32(v52 - v51), 0, 32), insert128(v45, as_u32(f32_fma(v49, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v47))), 0, 32), 0, 4, 2, 3), insert128(v46, as_u32(v54 + v56), 0, 32), 0, 1, 4, 3);
            v62 = v_shuffle32x4(v_shuffle32x4(insert128(v46, as_u32(v53 + v55), 0, 32), insert128(v46, as_u32(v54 - v56), 0, 32), 0, 4, 2, 3), insert128(v46, as_u32(f32_fma(v49, as_f32((uint32_t)v46) * as_f32((uint32_t)v46), as_f32((uint32_t)v47))), 0, 32), 0, 1, 4, 3);
            v18 = v_fmuladd32x4(v62, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v19 = v_fmuladd32x4(v62, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
            v17 = v_fmuladd32x4(v62, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v59)));
        }
        v63 = v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        v64 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 4);
        v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 6), v_shuffle32x4(v63, v63, 1, 2, 4, 5));
        v67 = v_fadd32x4(v66, v_shuffle32x4(v63, v63, 0, 1, 6, 4));
        v68 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v63, v66), v67, 0, 1, 2, 7));
        v69 = rsqrtps(v68);
        v70 = v_shuffle32x4(v_shuffle32x4(v19, v17, 4, 5, 2, 3), v18, 2, 0, 5, 4);
        v71 = v_fadd32x4(v70, v65);
        v72 = v_fsub32x4(v70, v65);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
        v75 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
        v76 = (uint32_t)v73;
        v77 = (uint32_t)v18;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
        v80 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v81 = (uint32_t)v_fcmp_olt32x4(0, v67);
        *(uint128_t *)a4 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v68, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v78, v80) & v_fcmp_olt32x4(v79, v80), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v68, 0, 1, 6, 3), v_shuffle32x4(v73, v73, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v78, v79), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v68, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v68, 4, 1, 2, 3)))));
    }
    v82 = as_f32(a5);
    local_f8 = *(uint128_t *)v1;
    sub_1405d9310(a1, a2, &local_f8);
    if ((a1->f0x1a2_8 & 0x20) != 0) {
        sub_140c2edb0(a1);
        v83 = a1->f0x1a0_32;
        if ((v83 >> 24) & 1) {
            v84 = 0x3f800000;
        } else {
            v84 = a1->f0x1d0_32;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v84) > 0.0f)), 1)) {
            v85 = 0;
        } else {
            v86 = *(uint128_t *)v4;
            *(uint128_t *)&local_188[64] = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0);
            local_118 = v_shuffle32x4(v86, *(uint128_u *)&local_188[64], 0, 1, 6, 3);
            sub_1410137b0((uint16_t)v83, a4, v84, &local_118);
            v85 = (rbp & 0xffffffffffffff00) | 1;
        }
    } else {
        v87 = (struct s_1433b2e90_0 *)sub_1454817e0(a1);
        if (__builtin_expect(!!(v87 == NULL), 1)) {
            if ((a1->f0x1d8_8 & 2) != 0) {
                if ((a1->f0x1a1_8 & 2) != 0) {
                    ((__regs_t (*)(FD_ANYARGS))sub_1433b27a0)(a2, a4,   &v88);
                    if ((a1->f0x1d8_8 & 1) == 0) {
                        v82 = as_f32((uint32_t)v88);
                    } else {
                        v89 = a2->f0x30_8;
                        if (v89 == 4 || v89 == 2) {
                            *(uint128_t *)local_188 = 0;
                            if ((uint8_t)sub_1433acc10(a2, local_188) == 0) {
                                v82 = as_f32((uint32_t)v88);
                            } else {
                                v90 = *(uint128_t *)a4;
                                v91 = a4->f0xc_32;
                                v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                                v93 = *(uint128_t *)v4;
                                v94 = *(uint128_t *)(((char *)((void *)a4)) + 32);
                                v95 = v_fadd32x4(v90, v90);
                                v96 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                                v97 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                                v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                                v99 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
                                v100 = v_fmuladd32x4(v97, v95, v_fmul32x4(v98, v92));
                                v101 = v_fmuladd32x4(v_fneg32x4(v92), v99, v_fmul32x4(v96, v95));
                                v102 = v_fmuladd32x4(v_fneg32x4(v99), v97, v_fneg32x4(v_fmuladd32x4(v96, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v104 = *(uint32_u *)local_188;
                                v105 = *(uint32_u *)&local_188[4];
                                v106 = *(uint32_u *)&local_188[8];
                                v107 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v102, v_shuffle32x4(v100, v101, 0, 5, 2, 3), 4, 5, 2, 3), v94), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v100, v_shuffle32x4(v101, v102, 0, 5, 2, 3), 4, 5, 2, 3), v94), v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v101, v_shuffle32x4(v102, v100, 0, 5, 2, 3), 4, 5, 2, 3), v94), v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v93))));
                                v82 = as_f32((uint32_t)v_shuffle64x2(v107, v107, 1, 2));
                            }
                        } else {
                            v82 = as_f32((uint32_t)v88);
                        }
                    }
                }
                v108 = *(uint128_t *)v4;
                v85 = (rbp & 0xffffffffffffff00) | 1;
                v109 = (uint128_t)as_u32(a4->f0x18_f32 - v82 + a1->f0x1b8_f32);
                *(uint128_t *)&local_188[48] = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v110 = v_shuffle32x4(v108, *(uint128_u *)&local_188[48], 0, 1, 6, 3);
                *(uint128_t *)v4 = v110;
                v111 = a1->f0x16c_32;
                v112 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v113 = v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v113);
                v115 = rsqrtps(v114);
                v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114);
                v117 = v_fmul32x4(v112, v112);
                v118 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v119 = as_f32((uint32_t)v_select32x4(v112, v_fmuladd32x4(v_fneg32x4(v118), v116, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v118, v116)));
                if (v119 + v119 > (float)(int64_t)(uint64_t)a1->f0x190_32 * 1e-5f) {
                    if ((int8_t)a1->f0x1a2_8 < 0) {
                        v120 = u128(0x3f800000, 0x0);
                    } else {
                        v120 = *(uint128_t *)v1;
                    }
                    v121 = *(uint128_t *)(((char *)((void *)a1)) + 352);
                    v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = rsqrtps(v124);
                    v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v120);
                    v127 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), u128(0x3f800000, 0x0));
                    v129 = v_shuffle32x4(v_fmul32x4(v128, v126), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v131, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v132 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v133 = v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v134 = (uint32_t)v133;
                        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                        v136 = v_shuffle32x4(v133, v133, 1, 1, 5, 5);
                        v137 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
                        v138 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v131, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v135, v136), v_select32x4(v_fcmp_olt32x4(v135, v137), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v136, v137), 0x3f80000000000000, u128(0x3f800000, 0x0))), v128);
                        v139 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7)), v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v_shuffle32x4(v126, v126, 1, 2, 4, 7))), v_fadd32x4(v131, 0x3f800000), 0, 1, 2, 4);
                        v140 = v_fmul32x4(v139, v139);
                        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                        v143 = rsqrtps(v142);
                        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v139);
                    }
                    v144 = a1->f0x1b8_32;
                    v145 = (uint32_t)v132;
                    *(uint128_t *)&local_188[32] = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                    local_138 = v_shuffle32x4(v110, *(uint128_u *)&local_188[32], 0, 1, 6, 3);
                    v146 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v147 = v_shuffle32x4(v146, v121, 0, 5, 2, 7);
                    v148 = v_shuffle32x4(v146, v121, 4, 1, 2, 7);
                    local_128 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v148, v148, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle64x2(v121, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v121))));
                    sub_141014060(a4, ((struct s_14007c4d0_32 *)(&local_128)), &local_138);
                }
            } else {
                v85 = 0;
            }
        } else {
            v149 = a6;
            local_108 = *(uint128_t *)v1;
            sub_1433b2e90(v87, a2, a4, v82, v149, ((uint64_t)(&local_108)));
            v150 = sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1d8_8);
            v85 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v150 != 0) {
                sub_140c2edb0(a1);
            }
        }
        v151 = *(uint128_t *)v4;
        v152 = *(uint128_t *)&local_188[16];
        v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v3 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v153, v153, 1, 3), v151), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v154, v154, 1, 3), v_fneg32x4(v152)));
        if ((uint8_t)v85 != 0 && a2->f0x30_8 == 3) {
            v155 = a1->f0x1a0_32;
            if ((v155 >> 16) & 1) {
                v156 = a2->f0x9c_32;
                if (sub_1451cc460(v156) != 0) {
                    sub_14143b0f0(((struct s_1400cb560_0 *)(sub_14531ddb0(v156))), 12, !((v155 >> 20) & 1), 1);
                }
            }
        }
    }
    return v85;
}
