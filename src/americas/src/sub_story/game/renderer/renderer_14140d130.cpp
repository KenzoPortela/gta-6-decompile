#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140d130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_140873550.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/physics/physics_142111b80.h"
#include "americas/src/sub_story/game/audio/audio_14478ff20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int32_t class_146723fc0::vf11(struct class_146696f80 *a2, uint64_t a3, struct s_14072e590_33 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    uint32_t v7, v91, v123, v124;
    struct s_14140d130_36 *v39;
    struct s_14140d130_32 *v90;
    uint8_t v117, v118, v119, v120, v127, v128, v129;
    struct s_14140d130_33 *v121;
    void *v122;
    struct s_14140d130_34 *v125;
    struct s_14140d130_35 *v126, *v130, *v133;
    uint32_t v131, v134, v137;
    struct s_140b22f70_2 *v132, *v135, *v139;
    struct s_140b22f70_1 *v136, *v138, *v140;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 384);
    v2 = this->f0x18c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 288);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 304);
    v6 = *(uint128_t *)(((char *)((void *)this)) + 352);
    v7 = this->f0x198_32;
    v8 = v_fadd32x4(v1, v1);
    v9 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v3));
    v14 = v_fmuladd32x4(v_fneg32x4(v3), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    if (__builtin_expect(!!(v7 != 0x68a2e500), 0)) {
        if (__builtin_expect(!!(v7 != 0xc3385ca9), 0)) {
            if (__builtin_expect(!!(v7 != 0x3c485d8f), 0)) {
                v19 = 0;
            } else {
                v20 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                v21 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 0, 5, 2, 3);
                this->f0xac_32 = 0;
                *(uint128_t *)(((char *)((void *)this)) + 176) = v4;
                this->f0xcc_32 = 0;
                v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
                v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
                v24 = v_fadd32x4(v23, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
                v25 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v20, v23), v24, 0, 1, 2, 7));
                v26 = rsqrtps(v25);
                v27 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
                v28 = v_shuffle32x4(v_shuffle32x4(v18, v16, 4, 5, 2, 3), v17, 2, 0, 5, 4);
                v29 = v_fadd32x4(v28, v22);
                v30 = v_fsub32x4(v28, v22);
                v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
                v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
                v34 = (uint32_t)v31;
                v35 = (uint32_t)v15;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
                v38 = (uint32_t)v_fcmp_olt32x4(0, v24);
                *(uint128_t *)(((char *)((void *)this)) + 208) = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v37) & v_fcmp_olt32x4(v27, v37), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v25, 0, 5, 2, 3), v_shuffle32x4(v31, v31, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v25, 4, 1, 2, 3)))));
                this->f0xec_32 = 0;
                *(uint128_t *)(((char *)((void *)this)) + 240) = v5;
                this->f0x10c_32 = 0;
                *(uint128_t *)(((char *)((void *)this)) + 272) = v6;
                v39 = (struct s_14140d130_36 *)a2->f0x10_64;
                v40 = *(uint128_t *)v39;
                v41 = *(uint128_t *)(((char *)((void *)v39)) + 16);
                v42 = *(uint128_t *)(((char *)((void *)v39)) + 32);
                v43 = v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
                v45 = v_fadd32x4(v44, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
                v46 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v43, v44), v45, 0, 1, 2, 7));
                v47 = (uint32_t)v_fcmp_olt32x4(0, v45);
                v48 = rsqrtps(v46);
                v49 = v_shuffle32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), v40, 2, 0, 5, 4);
                v50 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v42, 0, 5, 2, 3);
                v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
                v52 = v_fadd32x4(v49, v51);
                v53 = v_fsub32x4(v49, v51);
                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v55 = v39->f0x28_32;
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v57 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
                v58 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
                v59 = (uint32_t)v54;
                v60 = v39->f0x0_32;
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = v39->f0x14_32;
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = *(uint128_t *)(((char *)((void *)this)) + 320);
                v65 = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v56) & v_fcmp_olt32x4(v63, v56), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v63), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v46, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v46, 4, 1, 2, 3)))));
                v66 = v_shuffle32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65, 0, 1, 2, 7);
                v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                v68 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
                v69 = v_fmuladd32x4(v68, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
                v70 = v_fadd32x4(v69, v69);
                v19 = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 3, 3, 7, 7), v64), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
            }
        } else {
            v71 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
            v72 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 0, 5, 2, 3);
            this->f0xac_32 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 176) = v4;
            this->f0xcc_32 = 1;
            v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 4);
            v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
            v75 = v_fadd32x4(v74, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
            v76 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v71, v74), v75, 0, 1, 2, 7));
            v77 = rsqrtps(v76);
            v78 = v_shuffle32x4(v_shuffle32x4(v18, v16, 4, 5, 2, 3), v17, 2, 0, 5, 4);
            v79 = v_fadd32x4(v78, v73);
            v80 = v_fsub32x4(v78, v73);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v82 = v_shuffle32x4(v79, v80, 4, 1, 2, 3);
            v83 = v_shuffle32x4(v79, v80, 0, 5, 2, 3);
            v84 = (uint32_t)v81;
            v85 = (uint32_t)v15;
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            v87 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v88 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v89 = (uint32_t)v_fcmp_olt32x4(0, v75);
            *(uint128_t *)(((char *)((void *)this)) + 208) = v_select32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v_shuffle32x4(v80, v76, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v87, v88) & v_fcmp_olt32x4(v86, v88), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v79, v80, 1, 0, 6, 6), v76, 0, 1, 6, 3), v_shuffle32x4(v81, v81, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v86, v87), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v76, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v76, 4, 1, 2, 3)))));
            this->f0xec_32 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 240) = v5;
            this->f0x10c_32 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 272) = v6;
            v19 = *(uint128_t *)(((char *)((void *)this)) + 320);
        }
    } else {
        v90 = (struct s_14140d130_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 2);
        if (__builtin_expect(!!((v90->f0x12_8 & 0x20) == 0), 0)) {
            v19 = 0;
        } else {
            v91 = v90->f0x18_32;
            v92 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
            v93 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 0, 5, 2, 3);
            this->f0xac_32 = 2;
            v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 4);
            v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 6), v_shuffle32x4(v92, v92, 1, 2, 4, 5));
            this->f0xa8_32 = v91;
            *(uint128_t *)(((char *)((void *)this)) + 176) = v4;
            this->f0xcc_32 = 2;
            this->f0xc8_32 = v91;
            v96 = v_fadd32x4(v95, v_shuffle32x4(v92, v92, 0, 1, 6, 4));
            v97 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v92, v95), v96, 0, 1, 2, 7));
            v98 = rsqrtps(v97);
            v99 = v_shuffle32x4(v_shuffle32x4(v18, v16, 4, 5, 2, 3), v17, 2, 0, 5, 4);
            v100 = v_fadd32x4(v99, v94);
            v101 = v_fsub32x4(v99, v94);
            v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v103 = v_shuffle32x4(v100, v101, 4, 1, 2, 3);
            v104 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
            v105 = (uint32_t)v102;
            v106 = (uint32_t)v15;
            v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
            v108 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v109 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v110 = (uint32_t)v_fcmp_olt32x4(0, v96);
            *(uint128_t *)(((char *)((void *)this)) + 208) = v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v_shuffle32x4(v101, v97, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v108, v109) & v_fcmp_olt32x4(v107, v109), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v100, v101, 1, 0, 6, 6), v97, 0, 1, 6, 3), v_shuffle32x4(v102, v102, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v107, v108), v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v97, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 2, 5, 4), v97, 4, 1, 2, 3)))));
            this->f0xec_32 = 2;
            this->f0xe8_32 = v91;
            *(uint128_t *)(((char *)((void *)this)) + 240) = v5;
            this->f0x10c_32 = 2;
            this->f0x108_32 = v91;
            *(uint128_t *)(((char *)((void *)this)) + 272) = v6;
            sub_144db6f30(a2, local_118, v91);
            v111 = *(uint128_t *)local_118;
            v112 = *(uint32_u *)&local_118[12];
            v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
            v114 = v_fneg32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7));
            v115 = v_fmuladd32x4(v114, 0, v_fmul32x4(0, v113));
            v116 = v_fadd32x4(v115, v115);
            v19 = v_fmuladd32x4(v116, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v113)));
        }
    }
    sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)this)) + 160)), &local_e8, a2);
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)this)) + 192)), &local_f8, a2);
    sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)this)) + 224)), &local_108, a2);
    sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)this)) + 256)), local_118, a2);
    v117 = (a4->f0x1e1_8 & 0xfd) | (this->f0x1c0_8 << 1);
    a4->f0x1e1_8 = v117;
    *(uint128_t *)(((char *)((void *)a4)) + 256) = local_e8;
    a4->f0x1dc_8 = (uint8_t)sub_14140dc80(this->f0x190_32);
    a4->f0x1bc_32 = this->f0x1c4_32;
    a4->f0x480_64 = this->f0x1a4_64;
    *(uint128_t *)(((char *)((void *)a4)) + 272) = *(uint128_t *)(((char *)((void *)this)) + 336);
    a4->f0x1dd_8 = (uint8_t)sub_14140dca0(this->f0x194_32);
    *(uint128_t *)(((char *)((void *)a4)) + 368) = local_f8;
    *(uint128_t *)(((char *)((void *)a4)) + 320) = local_108;
    *(uint128_t *)(((char *)((void *)a4)) + 336) = v19;
    a4->f0x1df_8 = (uint8_t)sub_1411a0780(this->f0x1a0_32);
    a4->f0x1a8_32 = this->f0x1b8_32;
    v118 = (v117 & 0xfe) | this->f0x1c2_8;
    a4->f0x1e1_8 = v118;
    *(uint128_t *)(((char *)((void *)a4)) + 288) = *(uint128_t *)local_118;
    *(uint128_t *)(((char *)((void *)a4)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 368);
    v119 = (v118 & 0xf7) | (this->f0x1ca_8 << 3);
    v120 = (v119 & 0xef) | (this->f0x1cb_8 << 4);
    a4->f0x1e1_8 = v119;
    a4->f0x1e1_8 = v120;
    a4->f0x1de_8 = (uint8_t)sub_14140dc90(this->f0x19c_32);
    a4->f0x1e1_8 = (v120 & 0xfb) | (this->f0x1c8_8 << 2);
    v121 = (struct s_14140d130_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 1);
    v122 = ((char *)((void *)this)) + 96;
    v123 = (uint8_t)sub_14140dca0(this->f0x194_32);
    sub_14140dd30(a2, *(uint32_u *)v121->f0x8_64, &local_e8, this->f0x1ac_32, v123, ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(v122)));
    if (__builtin_expect(!!(this->f0x58_16 == 0), 0)) {
        sub_14140e200(((struct s_14140e200_0 *)(((char *)((void *)this)) + 80)), this->f0x1c0_8);
    }
    if (this->f0x1c9_8 != 0) {
        v124 = (uint32_t)sub_144790450(a2, *(uint32_u *)v121->f0x8_64, ((struct s_140003340_34 *)(v122)), ((struct s_1447900a0_0 *)(this->f0x50_64)), this->f0x58_16);
        this->f0x1ac_32 = v124;
    } else {
        v124 = this->f0x1ac_32;
    }
    a4->f0x198_32 = v124;
    *(uint64_u *)(((char *)((void *)a4)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a4)) + 360) = 0xbf800000;
    a4->f0x1e0_8 = 0;
    v125 = (struct s_14140d130_34 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    if (v125 != NULL) {
        v126 = (struct s_14140d130_35 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v125->f0x9c_32))));
        v127 = this->f0x1c3_8;
        v128 = this->f0x1c0_8;
        v129 = this->f0x1c1_8;
        v130 = ((struct s_14140d130_35 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!(v130 != v126), 0)) {
            v131 = v126->f0x88_32;
            v132 = (struct s_140b22f70_2 *)v126->f0x78_64;
            v133 = v126;
            v134 = 0;
            while (v132 == NULL) {
                v133 = (struct s_14140d130_35 *)v133->f0x80_64;
                if (((v133 == NULL) | (v134 >= v131)) == 1) {
                    v135 = (struct s_140b22f70_2 *)v130->f0x78_64;
                    v132 = v135 != NULL ? v135 : (struct s_140b22f70_2 *)&g_14abbeef8;
                    goto L_b19;
                }
                v132 = (struct s_140b22f70_2 *)v133->f0x78_64;
                v134 = v134 + 1;
            }
        L_b19:
            v136 = (struct s_140b22f70_1 *)v126->f0x68_64;
            if (v136 == NULL) {
                v137 = 0;
                for (;;) {
                    if (v137 < v131) {
                        v126 = (struct s_14140d130_35 *)v126->f0x80_64;
                        if (v126 != NULL) {
                            v136 = (struct s_140b22f70_1 *)v126->f0x68_64;
                            v137 = v137 + 1;
                            if (v136 != NULL) break;
                            continue;
                        }
                    }
                    v138 = (struct s_140b22f70_1 *)v130->f0x68_64;
                    v136 = v138 != NULL ? v138 : (struct s_140b22f70_1 *)&g_14abbef20;
                    break;
                }
            }
        } else {
            v139 = (struct s_140b22f70_2 *)v126->f0x78_64;
            v132 = v139 != NULL ? v139 : (struct s_140b22f70_2 *)&g_14abbeef8;
            v140 = (struct s_140b22f70_1 *)v126->f0x68_64;
            v136 = v140 != NULL ? v140 : (struct s_140b22f70_1 *)&g_14abbef20;
        }
        sub_140b22f70(a4, v136, v132, v128, v129, v127);
    }
    a4->f0x488_32 = *(uint32_u *)&g_14abbef4c;
    a4->f0x19c_64 = this->f0x1b0_64;
    return sub_14140dcf0(a4, ((struct s_140873550_39 *)(sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 3))));
}

int8_t sub_14140dc80(uint32_t a1)
{
    return a1 == 0xc97da4a2;
}

int8_t sub_14140dc90(uint32_t a1)
{
    return a1 == 0xbe979841;
}

int8_t sub_14140dca0(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 493038497), 0)) {
        if (__builtin_expect(!!(a1 == -540112600), 1)) {
            return 3;
        }
        if (__builtin_expect(!!(a1 == 170885192), 0)) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!(a1 == 493038497), 1)) {
            return 0;
        }
        if (a1 == 843880041) {
            return 5;
        }
    }
    return (a1 == 62382144) << 2;
}

int32_t sub_14140dcf0(struct s_14140dcf0_0 *a1, struct s_14140dcf0_1 *a2)
{
    int32_t v1, v2, v3, v4;

    v1 = a2->f0x1c_32;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return v1;
    }
    v2 = a2->f0x20_32;
    if (v2 >= 0) {
        v3 = a2->f0x24_32;
        if (v3 >= 0) {
            v4 = a2->f0x28_32;
            if (v4 >= 0) {
                a1->f0x1e1_8 = a1->f0x1e1_8 | 0x40;
                a1->f0x34_32 = 0xffffffff;
                a1->f0x38_32 = v4;
                a1->f0x3c_32 = v3;
                a1->f0x40_32 = v2;
                a1->f0x44_32 = v1;
            }
        }
    }
    return v1;
}

void sub_14140dd30(struct s_144f64640_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14140dd30_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64;
    float v45, v46;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_14140dd30_32 *)a8;
    v2 = a5;
    v3 = a2;
    sub_144db6f00(a1, &local_d8, a2);
    sub_144db6f30(a1, local_e8, a2);
    v4 = *(uint128_t *)local_e8;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, u128(0x3f80000000000000, 0x3f800000), v_fmul32x4(v5, u128(0x3f8000003f800000, 0x0)));
    v8 = v_fmuladd32x4(v6, u128(0x3f80000000000000, 0x3f80000000000000), v_fmul32x4(v5, u128(0x3f80000000000000, 0x3f800000)));
    v9 = v_fadd32x4(v7, v7);
    v10 = v_fadd32x4(v8, v8);
    v11 = *(uint32_u *)&local_e8[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fadd32x4(v_fmuladd32x4(v12, v9, u128(0x3f80000000000000, 0x3f80000000000000)), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v5)));
    v14 = *(uint128_t *)a3;
    v15 = local_d8;
    v16 = v_fadd32x4(v_fmuladd32x4(v12, v10, u128(0x3f8000003f800000, 0x0)), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v5)));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v14, v15)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_fneg32x4(v15)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v19, rsqrtps(v22));
    v24 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_fmul32x4(v23, v13), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
    v35 = rsqrtps(v34);
    v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
    v37 = v_fmul32x4(v32, v32);
    v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38));
    v40 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))), v16), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v1->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v_fsub32x4(v15, *(uint128_u *)a3);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    v1->f0x8_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45);
    v47 = v_fsub32x4(*(uint128_t *)a3, v15);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v50) & v_fmul32x4(rsqrtps(v50), v47), v16), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v1->f0x4_32 = (uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))));
    v1->f0xc_32 = a4;
    v1->f0x10_32 = v2;
    if (__builtin_expect(!!(v2 == 3), 1)) {
        v53 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v55 = v_fsub32x4(*(uint128_t *)a7, v15);
        v56 = v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7));
        v57 = v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v54));
        v58 = v_fadd32x4(v57, v57);
        v59 = v_fadd32x4(v_fmuladd32x4(v58, v12, v55), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v54)));
    } else {
        if (v2 != 1) {
            return;
        }
        v60 = (uint32_t)v4;
        v61 = *(uint128_t *)a6;
        v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = v_shuffle32x4(v62, v61, 0, 5, 2, 7);
        v64 = v_shuffle32x4(v62, v61, 4, 1, 2, 7);
        v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6)), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v61, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v61, v12))))));
    }
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v59;
    return;
}

void sub_14140e200(struct s_14140e200_0 *a1, uint8_t a2)
{
    bool v1;
    uint128_t v2, v4, v10, v17, v24, v26, v32, v34, v40, v42, v48, v50, v56, v63, v65, v71, v73, v74,
        v81, v87, v89, v90, v97, v103, v110, v112, v118, v125, v127, v128, v139;
    uint32_t v3, v11, v18, v25, v33, v41, v49, v57, v64, v72, v80, v88, v96, v104, v111, v119, v126, v133,
        v138;
    struct s_14140f200_0 *v5, *v7, *v14, *v21, *v29, *v37, *v45, *v53, *v60, *v68, *v77, *v84, *v93, *v100,
        *v107, *v115, *v122, *v130, *v132, *v142;
    uint64_t v6, v13, v20, v28, v36, v44, v52, v59, v67, v76, v83, v92, v99, v106, v114, v121, v131, v134,
        v141;
    v256_t v8, v15, v22, v30, v38, v46, v54, v61, v69, v78, v85, v94, v101, v108, v116, v123, v136, v143;
    void *v9, *v16, *v23, *v31, *v39, *v47, *v55, *v62, *v70, *v79, *v86, *v95, *v102, *v109, *v117, *v124,
        *v135, *v137, *v144;
    uint16_t v12, v19, v27, v35, v43, v51, v58, v66, v75, v82, v91, v98, v105, v113, v120, v129, v140;
    uint8_t local_1b8[64];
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
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x8_16 = 0;
    v1 = a2 != 0;
    if (v1) {
        v2 = 0x3c671a20;
    } else {
        v2 = 0xbc671a20;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v3 = 0x80000000;
    } else {
        v3 = 0;
    }
    if (v1) {
        v4 = 0x3f625524;
    } else {
        v4 = 0x40107a92;
    }
    local_68 = v_shuffle32x4(0x3e8429143d189dfc, v2, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.6550495f, v4, 0.55037034f, v3, ((uint64_t)(&local_68)));
    v5 = (struct s_14140f200_0 *)a1->f0x0_64;
    if (a1->f0xa_16 != 0) {
        v6 = 0;
        v7 = v5;
    } else {
        v7 = (struct s_14140f200_0 *)sub_144d9c140(16, 1024);
        if (v7 != NULL) {
            sub_14140f200(v7);
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 64)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 128)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 192)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 256)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 320)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 384)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 448)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 512)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 576)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 640)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 704)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 768)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 832)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 896)));
            sub_14140f200(((struct s_140be5180_34 *)(((char *)((void *)v7)) + 960)));
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1->f0xa_16 = 16;
        a1->f0x0_64 = (uint64_t)v7;
        v6 = a1->f0x8_16;
    }
    a1->f0x8_16 = v6 + 1;
    v8 = *(v256_u *)local_1b8;
    v9 = ((char *)((void *)v7)) + ((uint32_t)(uint16_t)v6 << 6);
    *(v256_u *)(((char *)(v9)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v9 = v8;
    if (v1) {
        v10 = 0x3edcd111;
    } else {
        v10 = 0xbedcd111;
    }
    if (v1) {
        v11 = 0xbf17e9d9;
    } else {
        v11 = 0x3f17e9d9;
    }
    local_78 = v_shuffle32x4(0x3f11f9f4bce1e26e, v10, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.6550495f, v4, 0.55037034f, v11, ((uint64_t)(&local_78)));
    v12 = a1->f0x8_16;
    if (__builtin_expect(!!(v12 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v12 + 16, v12);
        v13 = a1->f0x8_16;
    } else {
        v13 = v12;
    }
    a1->f0x8_16 = v13 + 1;
    v14 = (struct s_14140f200_0 *)a1->f0x0_64;
    v15 = *(v256_u *)local_1b8;
    v16 = ((char *)((void *)v14)) + ((uint32_t)(uint16_t)v13 << 6);
    *(v256_u *)(((char *)(v16)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v16 = v15;
    if (v1) {
        v17 = 0x3f6bcdc7;
    } else {
        v17 = 0xbf6bcdc7;
    }
    if (v1) {
        v18 = 0xbfae40f1;
    } else {
        v18 = 0x3fae40f1;
    }
    local_88 = v_shuffle32x4(0x3e805f6cbce306a0, v17, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.6550495f, v4, 0.55037034f, v18, ((uint64_t)(&local_88)));
    v19 = a1->f0x8_16;
    if (__builtin_expect(!!(v19 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v19 + 16, v19);
        v20 = a1->f0x8_16;
    } else {
        v20 = v19;
    }
    a1->f0x8_16 = v20 + 1;
    v21 = (struct s_14140f200_0 *)a1->f0x0_64;
    v22 = *(v256_u *)local_1b8;
    v23 = ((char *)((void *)v21)) + ((uint32_t)(uint16_t)v20 << 6);
    *(v256_u *)(((char *)(v23)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v23 = v22;
    if (v1) {
        v24 = 0x3ebda935;
    } else {
        v24 = 0xbebda935;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v25 = 0x3d56774e;
    } else {
        v25 = 0xbd56774e;
    }
    if (v1) {
        v26 = 0x3dfc5e00;
    } else {
        v26 = 0x40412ceb;
    }
    local_98 = v_shuffle32x4(0x3f5c42a2bcdec93e, v24, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.2467022f, v26, 0.29858f, v25, ((uint64_t)(&local_98)));
    v27 = a1->f0x8_16;
    if (__builtin_expect(!!(v27 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v27 + 16, v27);
        v28 = a1->f0x8_16;
    } else {
        v28 = v27;
    }
    a1->f0x8_16 = v28 + 1;
    v29 = (struct s_14140f200_0 *)a1->f0x0_64;
    v30 = *(v256_u *)local_1b8;
    v31 = ((char *)((void *)v29)) + ((uint32_t)(uint16_t)v28 << 6);
    *(v256_u *)(((char *)(v31)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v31 = v30;
    if (v1) {
        v32 = 0x3b753d03;
    } else {
        v32 = 0xbb753d03;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v33 = 0xbef1463a;
    } else {
        v33 = 0x3ef1463a;
    }
    if (v1) {
        v34 = 0x3efab0a8;
    } else {
        v34 = 0x4029b9c6;
    }
    local_a8 = v_shuffle32x4(0x3d9d79a73c214b09, v32, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.01089102f, v34, 0.2384165f, v33, ((uint64_t)(&local_a8)));
    v35 = a1->f0x8_16;
    if (__builtin_expect(!!(v35 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v35 + 16, v35);
        v36 = a1->f0x8_16;
    } else {
        v36 = v35;
    }
    a1->f0x8_16 = v36 + 1;
    v37 = (struct s_14140f200_0 *)a1->f0x0_64;
    v38 = *(v256_u *)local_1b8;
    v39 = ((char *)((void *)v37)) + ((uint32_t)(uint16_t)v36 << 6);
    *(v256_u *)(((char *)(v39)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v39 = v38;
    if (v1) {
        v40 = 0x3b65a3de;
    } else {
        v40 = 0xbb65a3de;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v41 = 0x3fdaef22;
    } else {
        v41 = 0xbfdaef22;
    }
    if (v1) {
        v42 = 0x3fb4eccf;
    } else {
        v42 = 0x3fdd32e7;
    }
    local_b8 = v_shuffle32x4(0xbd0d9a7dbf2b97db, v40, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -1.5086601f, v42, 0.6742115f, v41, ((uint64_t)(&local_b8)));
    v43 = a1->f0x8_16;
    if (__builtin_expect(!!(v43 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v43 + 16, v43);
        v44 = a1->f0x8_16;
    } else {
        v44 = v43;
    }
    a1->f0x8_16 = v44 + 1;
    v45 = (struct s_14140f200_0 *)a1->f0x0_64;
    v46 = *(v256_u *)local_1b8;
    v47 = ((char *)((void *)v45)) + ((uint32_t)(uint16_t)v44 << 6);
    *(v256_u *)(((char *)(v47)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v47 = v46;
    if (v1) {
        v48 = 0x3b69b86b;
    } else {
        v48 = 0xbb69b86b;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v49 = 0xbf7a35de;
    } else {
        v49 = 0x3f7a35de;
    }
    if (v1) {
        v50 = 0x3fc193d9;
    } else {
        v50 = 0x3fd08bdd;
    }
    local_c8 = v_shuffle32x4(0x3ef1dbe8bef9edc9, v48, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -1.0568137f, v50, 0.589917f, v49, ((uint64_t)(&local_c8)));
    v51 = a1->f0x8_16;
    if (__builtin_expect(!!(v51 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v51 + 16, v51);
        v52 = a1->f0x8_16;
    } else {
        v52 = v51;
    }
    a1->f0x8_16 = v52 + 1;
    v53 = (struct s_14140f200_0 *)a1->f0x0_64;
    v54 = *(v256_u *)local_1b8;
    v55 = ((char *)((void *)v53)) + ((uint32_t)(uint16_t)v52 << 6);
    *(v256_u *)(((char *)(v55)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v55 = v54;
    if (v1) {
        v56 = 0x3b7716f8;
    } else {
        v56 = 0xbb7716f8;
    }
    if (v1) {
        v57 = 0xbe860a92;
    } else {
        v57 = 0x3e860a92;
    }
    local_d8 = v_shuffle32x4(0x3ef1dcee3dccc217, v56, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -1.0568137f, v50, 0.589917f, v57, ((uint64_t)(&local_d8)));
    v58 = a1->f0x8_16;
    if (__builtin_expect(!!(v58 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v58 + 16, v58);
        v59 = a1->f0x8_16;
    } else {
        v59 = v58;
    }
    a1->f0x8_16 = v59 + 1;
    v60 = (struct s_14140f200_0 *)a1->f0x0_64;
    v61 = *(v256_u *)local_1b8;
    v62 = ((char *)((void *)v60)) + ((uint32_t)(uint16_t)v59 << 6);
    *(v256_u *)(((char *)(v62)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v62 = v61;
    if (v1) {
        v63 = 0xbe5d5900;
    } else {
        v63 = 0x3e5d5900;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v64 = 0xbf95adf0;
    } else {
        v64 = 0x3f95adf0;
    }
    if (v1) {
        v65 = 0x3fbd5cc9;
    } else {
        v65 = 0x3fd4c2ed;
    }
    local_e8 = v_shuffle32x4(0xbee0c7373dccf235, v63, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), 0.18436275f, v65, 0.18990874f, v64, ((uint64_t)(&local_e8)));
    v66 = a1->f0x8_16;
    if (__builtin_expect(!!(v66 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v66 + 16, v66);
        v67 = a1->f0x8_16;
    } else {
        v67 = v66;
    }
    a1->f0x8_16 = v67 + 1;
    v68 = (struct s_14140f200_0 *)a1->f0x0_64;
    v69 = *(v256_u *)local_1b8;
    v70 = ((char *)((void *)v68)) + ((uint32_t)(uint16_t)v67 << 6);
    *(v256_u *)(((char *)(v70)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v70 = v69;
    if (v1) {
        v71 = 0xbe5d6407;
    } else {
        v71 = 0x3e5d6407;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v72 = 0xbf95ad55;
    } else {
        v72 = 0x3f95ad55;
    }
    v73 = v_shuffle32x4(0xbee0c630bca5b7f5, v71, 0, 1, 4, 3);
    if (v1) {
        v74 = 0x3fb59875;
    } else {
        v74 = 0x3fdc8741;
    }
    local_f8 = v73;
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.6097506f, v74, 0.41819108f, v72, ((uint64_t)(&local_f8)));
    v75 = a1->f0x8_16;
    if (__builtin_expect(!!(v75 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v75 + 16, v75);
        v76 = a1->f0x8_16;
    } else {
        v76 = v75;
    }
    v77 = (struct s_14140f200_0 *)a1->f0x0_64;
    a1->f0x8_16 = v76 + 1;
    v78 = *(v256_u *)local_1b8;
    v79 = ((char *)((void *)v77)) + ((uint32_t)(uint16_t)v76 << 6);
    *(v256_u *)(((char *)(v79)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v79 = v78;
    if (v1) {
        v80 = 0x3edf66f3;
    } else {
        v80 = 0xbedf66f3;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v81 = 0x3fa17b0a;
    } else {
        v81 = 0x3ff0a4ac;
    }
    local_108 = v73;
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -1.01474f, v81, 0.7719287f, v80, ((uint64_t)(&local_108)));
    v82 = a1->f0x8_16;
    if (__builtin_expect(!!(v82 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v82 + 16, v82);
        v83 = a1->f0x8_16;
    } else {
        v83 = v82;
    }
    a1->f0x8_16 = v83 + 1;
    v84 = (struct s_14140f200_0 *)a1->f0x0_64;
    v85 = *(v256_u *)local_1b8;
    v86 = ((char *)((void *)v84)) + ((uint32_t)(uint16_t)v83 << 6);
    *(v256_u *)(((char *)(v86)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v86 = v85;
    if (v1) {
        v87 = 0x3f88441f;
    } else {
        v87 = 0xbf88441f;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v88 = 0xbfdd2b0a;
    } else {
        v88 = 0x3fdd2b0a;
    }
    v89 = v_shuffle32x4(0x3ec54f6fbca955bf, v87, 0, 1, 4, 3);
    if (v1) {
        v90 = 0x3dfcc760;
    } else {
        v90 = 0x404129a0;
    }
    local_118 = v89;
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.24571663f, v90, 0.2985783f, v88, ((uint64_t)(&local_118)));
    v91 = a1->f0x8_16;
    if (__builtin_expect(!!(v91 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v91 + 16, v91);
        v92 = a1->f0x8_16;
    } else {
        v92 = v91;
    }
    v93 = (struct s_14140f200_0 *)a1->f0x0_64;
    v94 = *(v256_u *)local_1b8;
    a1->f0x8_16 = v92 + 1;
    v95 = ((char *)((void *)v93)) + ((uint32_t)(uint16_t)v92 << 6);
    *(v256_u *)(((char *)(v95)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v95 = v94;
    if (v1) {
        v96 = 0xbf51ff7f;
    } else {
        v96 = 0x3f51ff7f;
    }
    if (v1) {
        v97 = 0x3f69a5c8;
    } else {
        v97 = 0x400ea669;
    }
    local_128 = v89;
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.64874566f, v97, 0.38670462f, v96, ((uint64_t)(&local_128)));
    v98 = a1->f0x8_16;
    if (__builtin_expect(!!(v98 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v98 + 16, v98);
        v99 = a1->f0x8_16;
    } else {
        v99 = v98;
    }
    a1->f0x8_16 = v99 + 1;
    v100 = (struct s_14140f200_0 *)a1->f0x0_64;
    v101 = *(v256_u *)local_1b8;
    v102 = ((char *)((void *)v100)) + ((uint32_t)(uint16_t)v99 << 6);
    *(v256_u *)(((char *)(v102)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v102 = v101;
    if (v1) {
        v103 = 0xbe57b048;
    } else {
        v103 = 0x3e57b048;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v104 = 0x3d8efa34;
    } else {
        v104 = 0xbd8efa34;
    }
    local_138 = v_shuffle32x4(0x3e7264c5bca5b6f4, v103, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -0.64874566f, v97, 0.38670462f, v104, ((uint64_t)(&local_138)));
    v105 = a1->f0x8_16;
    if (__builtin_expect(!!(v105 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v105 + 16, v105);
        v106 = a1->f0x8_16;
    } else {
        v106 = v105;
    }
    a1->f0x8_16 = v106 + 1;
    v107 = (struct s_14140f200_0 *)a1->f0x0_64;
    v108 = *(v256_u *)local_1b8;
    v109 = ((char *)((void *)v107)) + ((uint32_t)(uint16_t)v106 << 6);
    *(v256_u *)(((char *)(v109)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v109 = v108;
    if (v1) {
        v110 = 0xbdeae574;
    } else {
        v110 = 0x3deae574;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v111 = 0xbe990c61;
    } else {
        v111 = 0x3e990c61;
    }
    if (v1) {
        v112 = 0x3f815406;
    } else {
        v112 = 0x400865d8;
    }
    local_148 = v_shuffle32x4(0x3e5e0e62beeb1cde, v110, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), 0.22694787f, v112, 0.29169932f, v111, ((uint64_t)(&local_148)));
    v113 = a1->f0x8_16;
    if (__builtin_expect(!!(v113 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v113 + 16, v113);
        v114 = a1->f0x8_16;
    } else {
        v114 = v113;
    }
    a1->f0x8_16 = v114 + 1;
    v115 = (struct s_14140f200_0 *)a1->f0x0_64;
    v116 = *(v256_u *)local_1b8;
    v117 = ((char *)((void *)v115)) + ((uint32_t)(uint16_t)v114 << 6);
    *(v256_u *)(((char *)(v117)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v117 = v116;
    if (v1) {
        v118 = 0x3f3bbdfc;
    } else {
        v118 = 0xbf3bbdfc;
    }
    if (v1) {
        v119 = 0xc00a8264;
    } else {
        v119 = 0x400a8264;
    }
    local_158 = v_shuffle32x4(0x3e5e1143beeb433c, v118, 0, 1, 4, 3);
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), 0.22694787f, v112, 0.29169932f, v119, ((uint64_t)(&local_158)));
    v120 = a1->f0x8_16;
    if (__builtin_expect(!!(v120 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v120 + 16, v120);
        v121 = a1->f0x8_16;
    } else {
        v121 = v120;
    }
    a1->f0x8_16 = v121 + 1;
    v122 = (struct s_14140f200_0 *)a1->f0x0_64;
    v123 = *(v256_u *)local_1b8;
    v124 = ((char *)((void *)v122)) + ((uint32_t)(uint16_t)v121 << 6);
    *(v256_u *)(((char *)(v124)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v124 = v123;
    if (v1) {
        v125 = 0xbe670424;
    } else {
        v125 = 0x3e670424;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v126 = 0xbfe61aae;
    } else {
        v126 = 0x3fe61aae;
    }
    v127 = v_shuffle32x4(0x3e62e87a3e9ee878, v125, 0, 1, 4, 3);
    if (v1) {
        v128 = 0x3fef248b;
    } else {
        v128 = 0x3fa2fb2b;
    }
    local_168 = v127;
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -1.0104895f, v128, 0.3338751f, v126, ((uint64_t)(&local_168)));
    v129 = a1->f0x8_16;
    v130 = (struct s_14140f200_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v129 != a1->f0xa_16), 0)) {
        v131 = v129;
        v132 = v130;
    } else {
        v133 = (uint32_t)v129 + 16;
        v132 = (struct s_14140f200_0 *)sub_144d9c140(16, v133 << 6);
        v134 = (uint32_t)v129 << 6;
        memcpy(v132, v130, v134);
        v135 = ((char *)((void *)v132)) + v134;
        if (v132 != NULL) {
            sub_14140f200(((struct s_140be5180_34 *)(v135)));
        }
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 64)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 128)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 192)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 256)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 320)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 384)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 448)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 512)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 576)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 640)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 704)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 768)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 832)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 896)));
        sub_14140f200(((struct s_140be5180_34 *)(((char *)(v135)) + 960)));
        if (v130 != NULL) {
            sub_144d9c130(((uint64_t)(v130)));
        }
        a1->f0xa_16 = v133;
        a1->f0x0_64 = (uint64_t)v132;
        v131 = a1->f0x8_16;
    }
    a1->f0x8_16 = v131 + 1;
    v136 = *(v256_u *)local_1b8;
    v137 = ((char *)((void *)v132)) + ((uint32_t)(uint16_t)v131 << 6);
    *(v256_u *)(((char *)(v137)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v137 = v136;
    if (v1) {
        v138 = 0x3f20d97c;
    } else {
        v138 = 0xbf20d97c;
    }
    if (__builtin_expect(!!(v1), 1)) {
        v139 = 0x3f8b4e82;
    } else {
        v139 = 0x4003689a;
    }
    local_178 = v127;
    sub_14140f220(((struct s_14140f220_0 *)(local_1b8)), -1.1912699f, v139, 0.5492645f, v138, ((uint64_t)(&local_178)));
    v140 = a1->f0x8_16;
    if (__builtin_expect(!!(v140 == a1->f0xa_16), 0)) {
        sub_142111b80(a1, (uint64_t)v140 + 16, v140);
        v141 = a1->f0x8_16;
    } else {
        v141 = v140;
    }
    v142 = (struct s_14140f200_0 *)a1->f0x0_64;
    a1->f0x8_16 = v141 + 1;
    v143 = *(v256_u *)local_1b8;
    v144 = ((char *)((void *)v142)) + ((uint32_t)(uint16_t)v141 << 6);
    *(v256_u *)(((char *)(v144)) + 32) = *(v256_u *)&local_1b8[32];
    *(v256_u *)v144 = v143;
    return;
}

struct s_14140f200_0 *sub_14140f200(struct s_14140f200_0 *a1)
{
    a1->f0x30_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct s_14140f220_0 *sub_14140f220(struct s_14140f220_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    v2 = *(uint128_t *)a6;
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_32 = v1;
    a1->f0x10_32 = 3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v2;
    a1->f0x30_32 = 0;
    return a1;
}
