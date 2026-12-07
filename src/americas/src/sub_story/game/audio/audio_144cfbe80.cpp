#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/camera/camera_142bdc040.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

struct class_146727630 *class_146727630::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(19, 0);
    this->vt = ((struct class_146727630_vtbl *)((void *)&g_146727630));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0xffffffffffffffff;
    this->f0x7c_8 = 0;
    return this;
}

struct class_146727630 *class_146727630::deleting_dtor(uint32_t a2)
{
    struct s_144cfbed0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14141a1a0(((struct class_14633c410 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbee98));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146727630::vf8(struct class_146696f80 *a2)
{
    struct s_144cfbfa0_32 *v1;
    int32_t v2, v44, v89, v134;
    int16_t v3, v45, v90, v135;
    uint64_t v4, v46, v91;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133;
    struct s_144cfbfa0_37 *v136;
    uint8_t local_b8[64];

    if (this->f0x7c_8 == 255) {
        return;
    }
    v1 = (struct s_144cfbfa0_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = this->f0x70_32;
    if (v2 != -1) {
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v2 << 1));
        sub_14545b7b0(a2, (uint32_t)v3, local_b8);
        v4 = *(uint64_u *)(sub_144e15690(((void *)(a2->f0x8_64))) + 40) + (int64_t)v3 * 80;
        v5 = *(uint128_t *)v4;
        v6 = *(uint32_u *)(v4 + 12);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fadd32x4(v5, v5);
        v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = this->f0x64_32;
        v17 = (uint128_t)as_u32(this->f0x64_f32 * 0.63661975f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v20 = v_sitof32x4(v19);
        v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
        v25 = v19 & u128(0x100000001, 0x100000001);
        v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
        v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
        v28 = v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0);
        v29 = v_select32x4(v28, v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_shuffle32x4(v15, v13, 0, 5, 2, 3);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
        v33 = v_fmul32x4(v29, v_shuffle32x4(v14, v30, 4, 5, 2, 3));
        v34 = v_fmul32x4(v32, v_shuffle32x4(v30, v14, 1, 0, 7, 7));
        v35 = v_fadd32x4(v33, v34);
        v36 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
        v37 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
        *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v14, v35, 2, 1, 5, 7), 2, 1, 4, 6);
        v38 = v_fmul32x4(v29, v_shuffle32x4(v13, v36, 4, 5, 2, 3));
        v39 = v_fmul32x4(v32, v_shuffle32x4(v36, v13, 1, 0, 7, 7));
        v40 = v_fadd32x4(v38, v39);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v38), v40, 0, 4, 1, 5), v_shuffle32x4(v13, v40, 2, 1, 5, 7), 2, 1, 4, 6);
        v41 = v_fmul32x4(v29, v_shuffle32x4(v15, v37, 4, 5, 2, 3));
        v42 = v_fmul32x4(v32, v_shuffle32x4(v37, v15, 1, 0, 7, 7));
        v43 = v_fadd32x4(v41, v42);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v43, 0, 4, 1, 5), v_shuffle32x4(v15, v43, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_14545b8a0(a2, (uint32_t)v3, ((struct s_140118050_0 *)(local_b8)));
    }
    v44 = this->f0x74_32;
    if (v44 != -1) {
        v45 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v44 << 1));
        sub_14545b7b0(a2, (uint32_t)v45, local_b8);
        v46 = *(uint64_u *)(sub_144e15690(((void *)(a2->f0x8_64))) + 40) + (int64_t)v45 * 80;
        v47 = *(uint128_t *)v46;
        v48 = *(uint32_u *)(v46 + 12);
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = v_fadd32x4(v47, v47);
        v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v52 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v49));
        v56 = v_fmuladd32x4(v_fneg32x4(v49), v54, v_fmul32x4(v51, v50));
        v57 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v58 = this->f0x60_32;
        v59 = (uint128_t)as_u32(this->f0x60_f32 * 0.63661975f);
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v62 = v_sitof32x4(v61);
        v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
        v67 = v61 & u128(0x100000001, 0x100000001);
        v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
        v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
        v70 = v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0);
        v71 = v_select32x4(v70, v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
        v72 = v_shuffle32x4(v57, v55, 0, 5, 2, 3);
        v73 = v_shuffle32x4(v56, v72, 4, 5, 2, 3);
        v74 = v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        v75 = v_fmul32x4(v71, v73);
        v76 = v_shuffle32x4(v74, v74, 3, 2, 5, 7);
        v77 = v_fmul32x4(v76, v_shuffle32x4(v73, v73, 3, 2, 5, 7));
        v78 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
        v79 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
        v80 = v_shuffle32x4(v55, v78, 4, 5, 2, 3);
        v81 = v_shuffle32x4(v57, v79, 4, 5, 2, 3);
        v82 = v_shuffle32x4(insert128(v72, (uint64_t)v_fadd32x4(v75, v77), 64, 64), v_fsub32x4(v77, v75), 0, 1, 6, 3);
        *(uint128_t *)local_b8 = v_shuffle32x4(v82, v82, 0, 2, 7, 7);
        v83 = v_fmul32x4(v71, v80);
        v84 = v_fmul32x4(v76, v_shuffle32x4(v80, v80, 3, 2, 5, 7));
        v85 = v_fmul32x4(v71, v81);
        v86 = v_fmul32x4(v76, v_shuffle32x4(v81, v81, 3, 2, 5, 7));
        v87 = v_shuffle32x4(insert128(v78, (uint64_t)v_fadd32x4(v83, v84), 64, 64), v_fsub32x4(v84, v83), 0, 1, 6, 3);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v87, v87, 0, 2, 7, 7);
        v88 = v_shuffle32x4(insert128(v79, (uint64_t)v_fadd32x4(v85, v86), 64, 64), v_fsub32x4(v86, v85), 0, 1, 6, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v88, v88, 0, 2, 7, 7);
        sub_14545b8a0(a2, (uint32_t)v45, ((struct s_140118050_0 *)(local_b8)));
    }
    v89 = this->f0x6c_32;
    if (v89 != -1) {
        v90 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v89 << 1));
        sub_14545b7b0(a2, (uint32_t)v90, local_b8);
        v91 = *(uint64_u *)(sub_144e15690(((void *)(a2->f0x8_64))) + 40) + (int64_t)v90 * 80;
        v92 = *(uint128_t *)v91;
        v93 = *(uint32_u *)(v91 + 12);
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = v_fadd32x4(v92, v92);
        v96 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
        v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
        v99 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
        v100 = v_fmuladd32x4(v97, v95, v_fmul32x4(v98, v94));
        v101 = v_fmuladd32x4(v_fneg32x4(v94), v99, v_fmul32x4(v96, v95));
        v102 = v_fmuladd32x4(v_fneg32x4(v99), v97, v_fneg32x4(v_fmuladd32x4(v96, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v103 = this->f0x68_32;
        v104 = (uint128_t)as_u32(this->f0x68_f32 * 0.63661975f);
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = v_ftosi_rtz32x4(v_fadd32x4(v105, (v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v107 = v_sitof32x4(v106);
        v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v103, v103, 0, 0, 0, 0)));
        v109 = v_fmul32x4(v108, v108);
        v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v111 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
        v112 = v106 & u128(0x100000001, 0x100000001);
        v113 = v_select32x4(v_eq32x4(v112, 0), v111, v110);
        v114 = v_select32x4(v_sub32x4(0, v112), v111, v110);
        v115 = v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0);
        v116 = v_select32x4(v115, v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
        v117 = v_shuffle32x4(v102, v100, 0, 5, 2, 3);
        v118 = v_shuffle32x4(v101, v117, 4, 5, 2, 3);
        v119 = v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v115, v115)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
        v120 = v_fmul32x4(v116, v118);
        v121 = v_shuffle32x4(v119, v119, 3, 2, 5, 7);
        v122 = v_fmul32x4(v121, v_shuffle32x4(v118, v118, 3, 2, 5, 7));
        v123 = v_shuffle32x4(v101, v102, 0, 5, 2, 3);
        v124 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
        v125 = v_shuffle32x4(v100, v123, 4, 5, 2, 3);
        v126 = v_shuffle32x4(v102, v124, 4, 5, 2, 3);
        v127 = v_shuffle32x4(insert128(v117, (uint64_t)v_fadd32x4(v120, v122), 64, 64), v_fsub32x4(v122, v120), 0, 1, 6, 3);
        *(uint128_t *)local_b8 = v_shuffle32x4(v127, v127, 0, 2, 7, 7);
        v128 = v_fmul32x4(v116, v125);
        v129 = v_fmul32x4(v121, v_shuffle32x4(v125, v125, 3, 2, 5, 7));
        v130 = v_fmul32x4(v116, v126);
        v131 = v_fmul32x4(v121, v_shuffle32x4(v126, v126, 3, 2, 5, 7));
        v132 = v_shuffle32x4(insert128(v123, (uint64_t)v_fadd32x4(v128, v129), 64, 64), v_fsub32x4(v129, v128), 0, 1, 6, 3);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v132, v132, 0, 2, 7, 7);
        v133 = v_shuffle32x4(insert128(v124, (uint64_t)v_fadd32x4(v130, v131), 64, 64), v_fsub32x4(v131, v130), 0, 1, 6, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v133, v133, 0, 2, 7, 7);
        sub_14545b8a0(a2, (uint32_t)v90, ((struct s_140118050_0 *)(local_b8)));
    }
    v134 = this->f0x78_32;
    if (v134 != -1) {
        v135 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v134 << 1));
        sub_14545b7b0(a2, (uint32_t)v135, local_b8);
        v136 = (struct s_144cfbfa0_37 *)sub_144e15690(((void *)(a2->f0x8_64)));
        *(uint128_t *)&local_b8[48] = v_fadd32x4(*(uint128_t *)(v136->f0x28_64 + (int64_t)v135 * 80 + 16), *(uint128_u *)(((char *)((void *)this)) + 80));
        sub_14545b8a0(a2, (uint32_t)v135, ((struct s_140118050_0 *)(local_b8)));
    }
    return;
}

int8_t class_146727630::vf17(struct s_140001140_32 *a2)
{
    struct s_142bdc040_0 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_145146220_0 *v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_38;

    v1 = (struct s_142bdc040_0 *)this->f0x40_64;
    v2 = sub_142bdc040(v1, this);
    if ((uint8_t)v2 != 3) {
        v3 = 0;
    } else {
        v4 = (struct s_145146220_0 *)sub_1452f95c0(((struct s_1400cb560_0 *)(v1)));
        v5 = *(uint128_t *)(a2->f0x8_64 + 48);
        sub_144f2b0e0(&local_38);
        v2 = sub_145146220(v4, 0);
        if ((uint8_t)v2 != 0) {
            v3 = 0;
        } else {
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_38);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v3 = -(int32_t)((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
    }
    this->f0x7c_8 = v3;
    return v2;
}

uint64_t sub_144cfc870(struct s_140b21df0_0 *a1, struct s_144cfc870_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(19, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 17, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cfc940(a2);
        sub_140b21df0(a1, v1, 17, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbeea0, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cfc940(struct s_144cfc940_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cfc940_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbee98));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146727630 *)((struct class_146727630 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
