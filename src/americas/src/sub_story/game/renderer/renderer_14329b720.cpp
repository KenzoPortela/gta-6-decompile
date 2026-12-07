#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1463ddfb0::vf22(struct s_140096f50_193 *a2)
{
    struct class_1463ddfb0 *self = this;
    uint64_t v1, v3, v5;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v94, v97, v101, v104, v106, v107, v110, v112,
        v113, v116, v118, v119, v123;
    uint32_t v4;
    uint8_t v6;
    int32_t v85;
    void *v93, *v95, *v96, *v98, *v99, *v100, *v102, *v103, *v105, *v108, *v109, *v111, *v114, *v115,
        *v117, *v120, *v121, *v122, *v124;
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
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((uint64_t)(sub_141f8fc80()));
    sub_141f8fca0(&local_d8);
    v2 = local_d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    v7 = *(uint128_t *)(v1 + 48);
    v8 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v5) * 1840);
    v9 = v_shuffle32x4(v_fmul32x4(v2, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 3, 3, 7, 7))), v_fadd32x4(v2, v2), v8);
    v12 = v_fsub32x4(*(uint128_t *)(v1 + 16), v11);
    v13 = v_fsub32x4(*(uint128_t *)(v1 + 32), v11);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    local_1a8 = *(uint128_u *)&self->f0x580_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_fsub32x4(*(uint128_t *)v1, v11);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v15), v18, v_fmul32x4(v17, v14));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    local_198 = v24;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v11), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    local_108 = v27;
    v30 = v_fmuladd32x4(v_fneg32x4(v29), v14, v_fmul32x4(v28, v15));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = *(uint128_u *)&self->f0x5a0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    v37 = v_fsub32x4(v7, v11);
    v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    local_168 = v36;
    v40 = v_fmuladd32x4(v_fneg32x4(v39), v28, v_fmul32x4(v38, v29));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    local_1b8 = v45;
    v46 = v_shuffle32x4(v_fmul32x4(v11, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_f8 = v48;
    v49 = v_shuffle32x4(v_shuffle32x4(v24, v27, 0, 1, 2, 7), v_shuffle32x4(v45, v48, 0, 1, 2, 7), 2, 6, 3, 7);
    v50 = *(uint128_u *)&self->f0x590_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_fmuladd32x4(v_fneg32x4(v17), v38, v_fmul32x4(v18, v39));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_shuffle32x4(v_fmul32x4(v36, v11), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    v59 = *(uint128_u *)(((char *)((void *)self)) + 1456) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_178 = v58;
    v60 = v_shuffle32x4(v_fmul32x4(v11, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_128 = v62;
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_118 = v63;
    v64 = v_shuffle32x4(v50, v59, 2, 6, 3, 7);
    v65 = v_shuffle32x4(v_shuffle32x4(v36, v62, 0, 1, 2, 7), v_shuffle32x4(v58, v63, 0, 1, 2, 7), 2, 6, 3, 7);
    v66 = local_1a8;
    v67 = v_shuffle32x4(v66, v35, 2, 6, 3, 7);
    v68 = v_shuffle32x4(v67, v64, 2, 6, 3, 7);
    v69 = v_shuffle32x4(v67, v64, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v66, v35, 0, 4, 1, 5);
    v71 = v_shuffle32x4(v50, v59, 0, 4, 1, 5);
    v72 = v_shuffle32x4(v70, v71, 2, 6, 3, 7);
    v73 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
    v74 = v_shuffle32x4(v49, v65, 2, 6, 3, 7);
    v75 = v_shuffle32x4(v49, v65, 0, 4, 1, 5);
    v76 = v_shuffle32x4(local_198, local_1b8, 0, 4, 1, 5);
    v77 = v_shuffle32x4(v36, v58, 0, 4, 1, 5);
    local_188 = v72;
    v78 = v_shuffle32x4(v76, v77, 2, 6, 3, 7);
    v79 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
    v80 = self->f0x594_32;
    v81 = self->f0x5a0_32;
    v82 = v_umax32x4(~(v_fcmp_oeq32x4(0, v68) & v_fcmp_oeq32x4(0, v69) & (v_fcmp_oeq32x4(0, v72) & v_fcmp_oeq32x4(v73, 0))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(0, v79) & v_fcmp_oeq32x4(v78, 0) & v_fcmp_oeq32x4(0, v74) & v_fcmp_oeq32x4(0, v75)) & u128(0x800000007, 0x600000005));
    v83 = v_smax32x4(v82, v_shuffle32x4(v82, v82, 2, 3, 2, 3));
    v84 = self->f0x580_32;
    v85 = v_smax32x4(v83, v_shuffle32x4(v83, v83, 1, 1, 1, 1));
    v86 = self->f0x584_32;
    local_158 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v87 = self->f0x588_32;
    local_148 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v88 = self->f0x590_32;
    *(uint128_t *)a2 = v73;
    local_138 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = local_188;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v69;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v68;
    *(uint128_t *)(((char *)((void *)a2)) + 64) = v79;
    v89 = local_1a8;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = v78;
    *(uint128_t *)(((char *)((void *)a2)) + 96) = v75;
    *(uint128_t *)(((char *)((void *)a2)) + 112) = v74;
    a2->f0x80_32 = v85 < 8 ? v85 : 8;
    v90 = (uint32_t)v89;
    *(uint128_t *)(((char *)((void *)a2)) + 144) = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 160) = v_shuffle32x4(v89, v89, 1, 1, 5, 5);
    *(uint128_t *)(((char *)((void *)a2)) + 176) = v_shuffle32x4(v89, v89, 2, 2, 6, 6);
    v91 = local_198;
    *(uint128_t *)(((char *)((void *)a2)) + 192) = v_shuffle32x4(v89, v89, 3, 3, 7, 7);
    v92 = (uint32_t)v50;
    *(uint128_t *)(((char *)((void *)a2)) + 208) = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
    v93 = ((char *)((void *)a2)) + 240;
    *(uint128_t *)v93 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)a2)) + 256) = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
    v94 = (uint32_t)v35;
    *(uint128_t *)(((char *)((void *)a2)) + 272) = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v95 = ((char *)((void *)a2)) + 288;
    *(uint128_t *)v95 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
    v96 = ((char *)((void *)a2)) + 304;
    *(uint128_t *)v96 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v97 = (uint32_t)v59;
    v98 = ((char *)((void *)a2)) + 336;
    *(uint128_t *)v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = ((char *)((void *)a2)) + 352;
    *(uint128_t *)v99 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
    v100 = ((char *)((void *)a2)) + 368;
    *(uint128_t *)v100 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)a2)) + 384) = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
    v101 = (uint32_t)v91;
    v102 = ((char *)((void *)a2)) + 400;
    *(uint128_t *)v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v103 = ((char *)((void *)a2)) + 416;
    *(uint128_t *)v103 = v_shuffle32x4(v91, v91, 1, 1, 5, 5);
    v104 = local_168;
    v105 = ((char *)((void *)a2)) + 432;
    *(uint128_t *)v105 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
    v106 = local_108;
    *(uint128_t *)(((char *)((void *)a2)) + 448) = v_shuffle32x4(v106, v106, 3, 3, 3, 3);
    v107 = (uint32_t)v104;
    v108 = ((char *)((void *)a2)) + 464;
    *(uint128_t *)v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    v109 = ((char *)((void *)a2)) + 480;
    *(uint128_t *)v109 = v_shuffle32x4(v104, v104, 1, 1, 5, 5);
    v110 = local_1b8;
    v111 = ((char *)((void *)a2)) + 496;
    *(uint128_t *)v111 = v_shuffle32x4(v104, v104, 2, 2, 6, 6);
    v112 = local_128;
    *(uint128_t *)(((char *)((void *)a2)) + 512) = v_shuffle32x4(v112, v112, 3, 3, 3, 3);
    v113 = (uint32_t)v110;
    v114 = ((char *)((void *)a2)) + 528;
    *(uint128_t *)v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = ((char *)((void *)a2)) + 544;
    *(uint128_t *)v115 = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
    v116 = local_178;
    v117 = ((char *)((void *)a2)) + 560;
    *(uint128_t *)v117 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
    v118 = local_f8;
    *(uint128_t *)(((char *)((void *)a2)) + 576) = v_shuffle32x4(v118, v118, 3, 3, 3, 3);
    v119 = (uint32_t)v116;
    v120 = ((char *)((void *)a2)) + 592;
    *(uint128_t *)v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
    v121 = ((char *)((void *)a2)) + 608;
    *(uint128_t *)v121 = v_shuffle32x4(v116, v116, 1, 1, 5, 5);
    v122 = ((char *)((void *)a2)) + 624;
    *(uint128_t *)v122 = v_shuffle32x4(v116, v116, 2, 2, 6, 6);
    v123 = local_118;
    *(uint128_t *)(((char *)((void *)a2)) + 640) = v_shuffle32x4(v123, v123, 3, 3, 3, 3);
    *(uint128_t *)(((char *)((void *)a2)) + 656) = v_shuffle32x4(v84, v84, 0, 0, 0, 0) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 672) = local_158 & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 688) = local_148 & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 704) = local_138 & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 720) = v_shuffle32x4(v80, v80, 0, 0, 0, 0) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 736) = (*(uint128_u *)v93 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 752) = v_shuffle32x4(v81, v81, 0, 0, 0, 0) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 768) = (*(uint128_u *)v95 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 784) = (*(uint128_u *)v96 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 800) = (*(uint128_u *)v98 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 816) = (*(uint128_u *)v99 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 832) = (*(uint128_u *)v100 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 848) = (*(uint128_u *)v102 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 864) = (*(uint128_u *)v103 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 880) = (*(uint128_u *)v105 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 896) = (*(uint128_u *)v108 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 912) = (*(uint128_u *)v109 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 928) = (*(uint128_u *)v111 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 944) = (*(uint128_u *)v114 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 960) = (*(uint128_u *)v115 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 976) = (*(uint128_u *)v117 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 992) = (*(uint128_u *)v120 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 1008) = (*(uint128_u *)v121 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 1024) = (*(uint128_u *)v122 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    v124 = (void *)sub_141f8fca0(&local_e8);
    *(uint128_t *)(((char *)((void *)a2)) + 1568) = local_e8;
    return v124;
}
