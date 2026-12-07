#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_140487390.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6b20.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/camera/camera_144b8f970.h"
#include "americas/src/sub_story/game/camera/camera_144b90460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"

uint64_t class_1465b60b0::vf33()
{
    void *v1, *v2, *v3, *v4, *v6, *v44, *v51;
    float v5, v10, v65;
    uint128_t v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint64_t v11, v12;
    uint32_t v102, v104, v106;
    uint8_t v103, v105, v107;

    sub_140e870a0(((struct s_1405cb100_0 *)(((char *)((void *)this)) + 408)));
    sub_140e87090(((struct class_1466e1910 *)(((char *)((void *)this)) + 0x5c10)));
    v1 = ((char *)((void *)this)) + 224;
    v2 = ((char *)((void *)this)) + 0x5a40;
    *(uint128_t *)(((char *)((void *)this)) + 0x5be0) = *(uint128_t *)v1;
    ((struct class_1465bc2c0 *)((struct class_1465bc2c0 *)v2))->vf10(0);
    v3 = ((char *)((void *)this)) + 0x5ae0;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v3))->vf10(0);
    v4 = ((char *)((void *)this)) + 0x5b60;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v4))->vf10(0);
    if (__builtin_expect(!!((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v2))) != 0), 0)) {
        v5 = this->f0x5bf8_f32;
        v6 = ((char *)((void *)this)) + 208;
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f) & as_u128(atan2f((uint128_t)this->f0x5bf0_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x5bf4_32));
        if (__builtin_expect(!!(!(v5 > -1.0f)), 0)) {
            v8 = 0xbfc90fdb;
        } else if (!(1.0f > v5)) {
            v8 = 0x3fc90fdb;
        } else {
            v8 = asinf(v5);
        }
        v9 = atan2f((uint128_t)this->f0xd8_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0xf8_32);
        v10 = this->f0xe8_f32;
        sub_145ed6470(v6, v7, v8, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f) & v9);
    }
    if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v3))->vf6() == 0) {
        v11 = ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v4))->vf6();
        if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
            return v11;
        }
    }
    v12 = *(uint64_u *)atan2f;
    v13 = ((fn_t)v12)((uint128_t)this->f0xd8_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0xf8_32);
    v14 = this->f0x5c00_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v15 ^ 0x80000000) * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v17, (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v19, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v15)));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v24 = v18 & u128(0x100000001, 0x100000001);
    v25 = v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0);
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v22);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v22);
    v28 = v_select32x4(v25, v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_fmuladd32x4(v28, 0x3f80000000000000, v_fmul32x4(v29, 0x3f800000));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), 0x3f800000, v_fmul32x4(v29, 0x3f80000000000000));
    v32 = (uint128_t)as_u32(0.63661975f * this->f0x5c04_f32);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = this->f0x5c04_32;
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v35 & u128(0x100000001, 0x100000001);
    v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
    v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
    v44 = ((char *)((void *)this)) + 240;
    v45 = *(uint128_t *)v44;
    v46 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = v_select32x4(v_eq32x4(v_sub32x4(v35, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_fmuladd32x4(v46, u128(0x3f800000, 0x0), v_fmul32x4(v31, v47));
    v49 = *(uint128_t *)v1;
    v50 = v_fmuladd32x4(v_fneg32x4(v46), v31, v_fmul32x4(v47, u128(0x3f800000, 0x0)));
    v51 = ((char *)((void *)this)) + 208;
    v52 = *(uint128_t *)v51;
    v53 = (uint32_t)v30;
    v54 = v_fmuladd32x4(v45, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52)));
    v55 = (uint32_t)v48;
    v56 = v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v52)));
    v57 = (uint32_t)v50;
    v58 = v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v52)));
    v59 = this->f0xe8_32;
    v11 = ((fn_t)v12)(v_shuffle64x2(v54, v54, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v58, v58, 1, 2), v50, v48,   &v60);
    v61 = v_shuffle32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v59, 4, 1, 2, 3);
    v62 = v_eq32x4(v59, v59);
    v63 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(v13, v60, 0, 4, 2, 3);
    v64 = v_fsub32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v64) + 3.1415927f), v64, insert128(v64, as_u32(as_f32((uint32_t)v64) + 6.2831855f), 0, 32)), insert128(v64, as_u32(as_f32((uint32_t)v64) + -6.2831855f), 0, 32)));
    v66 = (uint128_t)as_u32(v65 * 0.63661975f);
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = v_ftosi_rtz32x4(v_fadd32x4(v67, (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v69 = v_sitof32x4(v68);
    v70 = v_fmuladd32x4(v69, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
    v73 = v68 & u128(0x100000001, 0x100000001);
    v74 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v_select32x4(v_eq32x4(v73, 0), v72, v74);
    v76 = v_select32x4(v_sub32x4(0, v73), v72, v74);
    v77 = v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
    v78 = v_select32x4(v_eq32x4(v_sub32x4(v68, v62) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
    v79 = v_fmuladd32x4(v77, v54, v_fmul32x4(v58, v78));
    v80 = v_fmuladd32x4(v_fneg32x4(v58), v77, v_fmul32x4(v54, v78));
    v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = rsqrtps(v86);
    v92 = v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
    v93 = rsqrtps(v83);
    v94 = v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
    v95 = v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93));
    v96 = v_shuffle32x4(v_fmul32x4(v95, v94), 0, 0, 1, 2, 7);
    v97 = v_shuffle32x4(v_fmul32x4(v92, v95), 0, 0, 1, 2, 7);
    v98 = v_shuffle32x4(v_fmul32x4(v92, v94), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v89) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v86) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v62) != 0) {
        return v11;
    }
    v102 = movemask32x4(v_fcmp_olt32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v103 = ~(uint8_t)v102;
    if ((v103 & 7) != 0) {
        return ((uint64_t)v102 & 0xffffffffffffff00) | v103;
    }
    v104 = movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v105 = ~(uint8_t)v104;
    if ((v105 & 7) != 0) {
        return ((uint64_t)v104 & 0xffffffffffffff00) | v105;
    }
    v106 = movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v107 = ~(uint8_t)v106;
    v11 = ((uint64_t)v106 & 0xffffffffffffff00) | v107;
    if ((v107 & 7) != 0) {
        return v11;
    }
    *(uint128_t *)v51 = v80;
    *(uint128_t *)v1 = v_shuffle32x4(v56, v49, 0, 1, 2, 7);
    *(uint128_t *)v44 = v_shuffle32x4(v79, v45, 0, 1, 2, 7);
    return v11;
}

void sub_140e87090(struct s_140e87130_0 *a1)
{
    sub_140e87130(a1); return;
}

void sub_140e870a0(struct s_140e870a0_0 *a1)
{
    uint32_t v1, v6, v11;
    void *v2, *v5, *v7, *v10, *v12, *v15;
    uint64_t v3, v4, v8, v9, v13, v14;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 4)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            VCALL(v10, 4)(v10);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = a1->f0x2c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x30_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v12)) + v14);
            VCALL(v15, 4)(v15);
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    return;
}

void sub_140e87130(struct s_140e87130_0 *a1)
{
    uint64_t v1, v3;
    struct s_140e87130_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;
    uint32_t v13;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 != 0) {
        v2 = (struct s_140e87130_32 *)a1->f0x20_64;
        v3 = (v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208;
        local_38 = *(uint128_t *)(v3 + 48);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
        v5 = local_38;
        local_48 = v_sub16x8(v4, v5);
        v6 = v_shuffle32x4(v_fsub32x4(v4, v5), local_48, 0, 1, 2, 7);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = *(uint32_u *)(v3 + 84);
        *(uint64_u *)local_28 = v1;
        *(ptr_u *)&local_28[8] = &local_38;
        *(uint64_u *)&local_28[16] = v3 + 16;
        *(uint32_u *)&local_28[24] = v13;
        *(uint32_u *)&local_28[28] = (uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11);
        sub_140e87240(((struct s_140e87240_0 *)(((char *)((void *)a1)) + 4464)), ((struct s_140007f90_1 *)(local_28)));
    }
    return;
}

void sub_140e87240(struct s_140e87240_0 *a1, struct s_140e872f0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3;
    struct s_140e87240_32 *v4;

    v1 = a1->f0xb8_8;
    v2 = (v1 & 2) >> 1;
    a1->f0xb8_8 = v1 & 0xf9;
    v3 = ((uint64_t)(uint32_t)((rax & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    v4 = (struct s_140e87240_32 *)sub_140e872e0(a1->f0x0_64, a1->f0x8_64);
    sub_140e872f0(a1, a2, ((struct s_140574d80_33 *)(v4)), v2);
    if ((a1->f0xb8_8 & 1) == 0) {
        return;
    }
    if (v4->f0x11_8 != 1) {
        sub_144b8f970(a1, a2, v4, v2); return;
    }
    sub_140e873d0(a1, a2, v4, v2); return;
}

void *sub_140e872e0(uint64_t a1, uint64_t a2)
{
    return (void *)(a2 != 0 ? a2 : a1);
}

void sub_140e872f0(struct s_140e872f0_0 *a1, struct s_140e872f0_1 *a2, struct s_140e872f0_2 *a3, uint8_t a4)
{
    uint8_t v1, v6, v8;
    uint32_t v2, v10;
    void *v3, *v7;
    uint64_t v4, v5, v9;

    v1 = a1->f0xb8_8;
    a1->f0xb8_8 = v1 | 1;
    if (a3->f0x10_8 == 0) {
        a1->f0xb8_8 = v1 & 0xfe;
        return;
    }
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x18_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v3)) + v5;
            if (*(uint8_t *)(((char *)(v7)) + 9) != 1) {
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = *(uint8_t *)(((char *)(v7)) + 8);
                }
            } else {
                v8 = 1;
                if ((v6 & 1) == 0) {
                    v6 = *(uint8_t *)(((char *)(v7)) + 8);
                } else {
                    v6 = v8;
                }
            }
            v5 = v5 + 16;
            if (v4 == v5) break;
        }
        if (v6 != 0) {
            a1->f0xb8_8 = v1 & 0xfe;
            return;
        }
    }
    if (a2->f0x1c_f32 > a3->f0x18_f32) {
        a1->f0xb8_8 = v1 & 0xfe;
        return;
    }
    if (a4 == 0) {
        a1->f0xb0_32 = 0;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1419e4b80)(((uint64_t)(uint8_t)sub_140885d90() << 1) + 1,   &v9);
    v10 = (uint32_t)v9 + a1->f0xb0_32;
    a1->f0xb0_32 = v10;
    if (v10 > a3->f0x14_32) {
        return;
    }
    a1->f0xb8_8 = (a1->f0xb8_8 & 0xfc) | 2;
    return;
}

void sub_140e873d0(struct s_140e873d0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v15;
    uint64_t v2, v12, v16, v17, v18, v20, v21, v22, v39, v41, v43, v46, v47;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v10, *v11, *v13, *v14, *v19, *v23, *v27, *v35;
    uint8_t v24;
    struct s_140e87920_0 *v25;
    struct s_140e873d0_33 *v26;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v36, v42, v44, v45;
    struct s_144f65500_0 *v37;
    struct s_140e873d0_34 *v38;
    struct s_140e873d0_36 *v40;
    uint8_t local_e79;
    uint64_t local_e78;
    uint64_t local_e70;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[37];
    uint8_t local_e18[48];
    uint8_t local_dd8[1280];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    local_e79 = a4;
    local_e78 = (uint64_t)a3;
    *(uint8_t *)&local_8d8[16] = 12;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8b8, local_dd8, 1280);
    } else {
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        v1 = *(uint32_u *)&local_dd8[36];
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, &local_dd8[40], v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_dd8[1064];
        v4 = *(v256_u *)&local_dd8[1141];
        v5 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_dd8[1096];
        v6 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[64] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)local_8d8 = (void *)&g_1466e1950;
    *(uint128_t *)&local_dd8[16] = 0;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint32_u *)&local_dd8[44] = 0;
    *(uint8_t *)&local_dd8[48] = 0;
    *(uint64_u *)&local_dd8[36] = 0x41200000;
    *(uint64_u *)&local_dd8[80] = 0;
    *(uint8_t *)&local_dd8[88] = 0;
    *(ptr_u *)local_dd8 = (void *)&g_1466e1968;
    sub_1453e9f50();
    sub_1453e9f50();
    v9 = ((char *)((void *)a1)) + 128;
    v10 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_dd8[72] = 0x3000001400;
    sub_140e879a0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_140003fc0_0 *)(v10)), ((struct s_140a7ac70_2 *)(v9)));
    v11 = ((char *)((void *)a1)) + 80;
    sub_140e87940(((struct s_140003fc0_0 *)(v11)));
    local_e70 = (uint64_t)a2;
    v12 = *(uint64_u *)a2;
    v13 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v13)));
    v14 = (void *)a1->f0x58_64;
    v15 = a1->f0x54_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 3;
        v17 = v16 - 8;
        v18 = 0;
        for (;;) {
            v19 = ((char *)(v14)) + v18;
            if (*(uint64_u *)v19 == v12) {
                if (v17 == v18) break;
                v20 = v18 + 8;
                for (;;) {
                    v21 = *(uint64_u *)(((char *)(v14)) + v20);
                    if (v21 != v12) {
                        *(uint64_u *)v19 = v21;
                        v19 = ((char *)(v19)) + 8;
                    }
                    v20 = v20 + 8;
                    if (v16 == v20) goto break_b8;
                }
            }
            v18 = v18 + 8;
            if (v16 == v18) goto L_b9;
        }
    } else {
        v19 = v14;
    }
break_b8:
    v22 = (uint64_t)v15 << 3;
    v23 = ((char *)(v14)) + v22;
    if (v19 != v23) {
        memmove(v19, v23, v22 + a1->f0x58_64 - (uint64_t)v23);
        a1->f0x54_32 = a1->f0x54_32 - (uint32_t)(((uint64_t)v23 - (uint64_t)v19) >> 3);
    }
L_b9:
    sub_144d9dab0(((struct s_140004b40_0 *)(v13)));
    v24 = local_e79;
    v25 = (struct s_140e87920_0 *)local_e78;
    *(ptr_u *)&local_dd8[64] = v10;
    *(ptr_u *)&local_dd8[56] = v9;
    v26 = (struct s_140e873d0_33 *)local_e70;
    *(ptr_u *)&local_dd8[8] = v11;
    *(uint8_t *)&local_dd8[88] = *(uint8_t *)&local_dd8[88] | 0x20;
    v27 = (void *)v26->f0x8_64;
    v28 = *(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v24 << 2) + 36);
    v29 = *(uint128_t *)v27;
    v30 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v26->f0x10_64, v29);
    local_e68 = v29;
    v31 = v_shuffle32x4(v30, local_e68, 0, 1, 2, 7);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v31));
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    *(uint128_t *)&local_dd8[96] = *(uint128_t *)v27;
    *(uint128_t *)&local_dd8[112] = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v35 = ((char *)((void *)v26)) + 24;
    ((void (*)(FD_ANYARGS))sub_140e87920)(v25, __noarg, v24,   &v36);
    *(uint32_u *)&local_dd8[128] = v36;
    *(ptr_u *)&local_418[376] = local_e48;
    *(ptr_u *)local_e48 = local_e18;
    *(uint128_u *)&local_e48[8] = 0;
    *(uint64_u *)&local_e48[24] = 0x1ffffffff;
    *(uint32_u *)&local_e48[32] = 0;
    *(uint8_t *)&local_e48[36] = 0;
    v37 = ((struct class_146208640 *)(*(ptr_u *)local_8b8));
    *(v256_u *)&local_e18[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e18 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e18[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e18[40] = 0xffff;
    sub_144f65500(v37, local_e18, 1, 0);
    v38 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8b8));
    v38->f0x10_64 = (uint64_t)local_e48;
    *(uint32_u *)&local_288[568] = 384;
    v38->f0x1f_8 = v38->f0x1f_8 | 4;
    v39 = *(uint64_u *)local_8b8 + 31;
    *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfc) | 2;
    v40 = ((struct s_140007210_32 *)(*(ptr_u *)local_8b8));
    v40->f0x8_64 = sub_1452b3730(384);
    v41 = sub_140fef080(((struct s_140fef080_0 *)(local_8d8)), ((struct s_140fef080_1 *)(local_dd8)));
    a1->f0xb8_8 = (a1->f0xb8_8 & 0xfd) | (uint8_t)(v41 << 1);
    if ((uint8_t)v41 != 0) {
        v42 = *(uint32_u *)v35;
        v43 = *(uint64_u *)(*(uint64_u *)local_e48 + 32);
        v44 = *(uint128_t *)v26->f0x8_64;
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_e58 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        v46 = sub_144b90460(&local_e58, v42, v43);
        a1->f0xb8_8 = (a1->f0xb8_8 & 0xfb) | ((uint8_t)v46 << 2);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v47 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v47 && v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_140e87920(struct s_140e87920_0 *a1, uint64_t a2, uint64_t a3)
{
    return;
}

void sub_140e87940(struct s_140e87940_0 *a1)
{
    void *v1;
    struct s_1453ab2d0_0 *v2;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1453ab2d0_0 *)sub_144f96b80();
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        sub_1453ab2d0(v2, 0, a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    return;
}

void sub_140e879a0(struct s_140e879a0_0 *a1, struct s_140e879a0_1 *a2, struct s_140e879a0_2 *a3)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_140e87a60_0 *v4;

    v1 = ((char *)((void *)a2)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a2->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a3)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    a3->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_140e87a60(a1, a2, a3);
    v3 = a1->f0x30_32;
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v3 & 0x1f)) & 1)), 1)) {
        return;
    }
    if ((uint8_t)v3 == 2 && (uint8_t)(a1->f0xfa_8 - 9) <= 2) {
        sub_140e87a60(((struct s_1400016d0_33 *)(sub_14520d610())), a2, a3);
    }
    v4 = (struct s_140e87a60_0 *)sub_1452c9e40(a1);
    if (v4 != NULL) {
        sub_140e87a60(v4, a2, a3); return;
    }
    return;
}

void sub_140e87a60(struct s_140e87a60_0 *a1, struct s_1453ab2d0_2 *a2, struct s_140e87a60_2 *a3)
{
    void *v1, *v2, *v8, *v11, *v14;
    struct s_140e87a60_0 *v3;
    uint32_t v4, v9, v12, v15;
    struct s_140e87a60_32 *v5;
    uint64_t v6, v10, v13;
    int16_t v7;
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = ((char *)((void *)a3)) + 16;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = a1;
    do {
        if (v3->f0x30_8 == 3) {
            sub_140004b40(((struct s_140004b40_0 *)(v2)));
            sub_1453ab2d0(v3, 0, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            v4 = v3->f0x9c_32;
            v5 = (struct s_140e87a60_32 *)sub_144e525d0(v4);
            if (v5 == NULL) {
                v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
            } else {
                v7 = v5->f0x8c_16;
                if (__builtin_expect(!!(v7 != -1), 0)) {
                    v8 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(uint32_t)v7 << 3));
                    if (v8 == NULL) {
                        v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
                    } else {
                        v6 = *(uint64_u *)v8;
                        if (v6 == 0) {
                            v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
                        }
                    }
                } else {
                    v6 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
                }
            }
            sub_140004b40(((struct s_140004b40_0 *)(v1)));
            v9 = a3->f0x4_32;
            if (__builtin_expect(!!(v9 == a3->f0x0_32), 0)) {
                sub_145791040(a3, v9 + 32);
                v10 = a3->f0x4_32;
            } else {
                v10 = v9;
            }
            v11 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v12 = (uint32_t)sub_14522cfb0(v3, local_78, 6);
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = 0;
                for (;;) {
                    v14 = *(ptr_u *)(local_98 + (v13 << 3) + 32);
                    if (v14 != NULL && v14 != v3) {
                        sub_140e87a60(((struct s_1400016d0_33 *)(v14)), a2, a3);
                    }
                    v13 = v13 + 1;
                    if (v12 == v13) break;
                }
            }
        }
        v15 = v3->f0x9c_32;
        if (v3 != a1) {
            v3 = (struct s_140e87a60_0 *)sub_144f99dc0(v15);
        } else {
            v3 = (struct s_140e87a60_0 *)sub_144f99da0(v15);
        }
    } while (v3 != NULL);
    return;
}
