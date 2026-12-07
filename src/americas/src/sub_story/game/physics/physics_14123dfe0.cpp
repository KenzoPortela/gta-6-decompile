#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14123dfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/network/network_144200b40.h"
#include "americas/src/sub_story/game/audio/audio_145747200.h"
#include "americas/src/sub_story/game/audio/audio_145747240.h"
#include "americas/src/sub_story/game/camera/camera_145747270.h"
#include "americas/src/sub_story/game/audio/audio_1457472d0.h"
#include "americas/src/sub_story/game/audio/audio_145747590.h"

void class_1465c0a50::sub_14123dfe0(uint8_t a2)
{
    uint128_t v1, v2, v3, v6, v7, v8, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v47, v48, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153;
    uint64_t v4, v33, v46, v49, v82, v154;
    void *v5, *v66, *v67, *v83, *v107, *v108, *v109, *v136;
    uint32_t v9, v14, v52;
    uint8_t v10, v16, v53;
    uint128_t local_1f8;
    uint8_t local_1e8[160];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    *(uint128_t *)this->f0x88_64 = *(uint128_t *)this->f0x70_64;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, u128(0x4880000046a8c000, 0x4880000048800000)));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_1f8 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    sub_14037fea0(((struct class_1465bbed0 *)(this->f0x38_64 + 288)));
    v5 = ((char *)((void *)this)) + 240;
    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_d8);
    v6 = *(uint128_t *)&local_d8[48];
    *(uint128_t *)&local_1e8[144] = v6;
    v7 = v_shuffle32x4(v6, *(uint128_u *)&local_1e8[144], 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)));
    if ((~(uint8_t)v9 & 7) != 0) {
        v10 = 1;
    } else {
        v11 = *(uint128_t *)&local_d8[32];
        v12 = *(uint128_t *)&local_d8[16];
        v13 = *(uint128_t *)local_d8;
        v14 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v12, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v13, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000)), 31));
        v10 = (~(uint8_t)v14 & 7) != 0;
    }
    v15 = *(uint128_t *)&local_1e8[64];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v16 = 0;
    } else {
        v17 = *(uint128_t *)&local_1e8[80];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v16 = 0;
        } else {
            v18 = *(uint128_t *)&local_1e8[96];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v16 = 0;
            } else {
                v19 = *(uint128_t *)&local_1e8[112];
                v16 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v19, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0;
            }
        }
    }
    if (v10 == v16) {
        sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_1e8);
        v20 = *(uint128_t *)v5;
        v21 = *(uint128_t *)&local_1e8[48];
        v22 = v_shuffle32x4(0, *(uint128_u *)&local_1e8[80], 4, 5, 6, 3);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v20);
        v25 = (uint32_t)v24;
        v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_1e8, v21)));
        v27 = v_shuffle32x4(v26, v21, 0, 1, 2, 7);
        v28 = v_fround_rtz32x4(v_fmul32x4(v27, v2));
        v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v31 = *(uint128_t *)&local_1e8[112];
        v32 = v_fround_rtz32x4(v_fmul32x4(v31, v2));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = v_shuffle32x4(0, *(uint128_u *)&local_1e8[96], 4, 5, 6, 3);
        *(uint128_t *)(((char *)((void *)this)) + 256) = *(uint128_t *)&local_1e8[64];
        *(uint128_t *)(((char *)((void *)this)) + 272) = v22;
        *(uint128_t *)(((char *)((void *)this)) + 288) = v34;
        *(uint128_t *)(((char *)((void *)this)) + 304) = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
        sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_1e8);
        v35 = *(uint128_t *)&local_1e8[48];
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v30), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v37, v37, 1, 3), v_fneg32x4(v35)));
        v39 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)local_1e8), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&local_1e8[16]), 0, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&local_1e8[32]), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
        v45 = v_fround_rtz32x4(v_fmul32x4(v44, v2));
        v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
        *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v46 << 64) | v46, 0, 1, 2, 4);
    } else {
        sub_14037fea0(((struct class_1465bbed0 *)(this->f0x38_64 + 288)));
        v47 = *(uint128_t *)&local_1e8[48];
        v48 = v_fround_rtz32x4(v_fmul32x4(v47, v2));
        v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        v50 = v_shuffle32x4(0, *(uint128_u *)&local_1e8[16], 4, 5, 6, 3);
        v51 = v_shuffle32x4(0, *(uint128_u *)&local_1e8[32], 4, 5, 6, 3);
        *(uint128_t *)(((char *)((void *)this)) + 256) = *(uint128_t *)local_1e8;
        *(uint128_t *)(((char *)((void *)this)) + 272) = v50;
        *(uint128_t *)(((char *)((void *)this)) + 288) = v51;
        *(uint128_t *)(((char *)((void *)this)) + 304) = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v48, u128(0xc2000000c2000000, 0xc2000000c2000000), v47), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
    }
    v52 = this->f0xc_32;
    if ((uint8_t)sub_140006170(v52) != 0) {
        v53 = *(uint8_t *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(v52 - 1) << 3)) + 88);
    } else {
        v53 = 1;
    }
    if ((this->f0x1b0_8 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_145747200)(v52, this->f0x10_64,   &v54);
        sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_1e8);
        v55 = *(uint128_t *)v5;
        v56 = *(uint128_t *)&local_1e8[48];
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v55);
        v59 = (uint32_t)v58;
        v60 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)local_1e8, v56)));
        v61 = v_shuffle32x4(v60, v56, 0, 1, 2, 7);
        v62 = v_fround_rtz32x4(v_fmul32x4(v61, v2));
        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
        local_e8 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v62, u128(0xc2000000c2000000, 0xc2000000c2000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v56), 0, 1, 2, 7);
        sub_1457472d0(a2, ((struct s_1400044d0_16 *)(this->f0x70_64)), &local_e8, ((uint64_t)(&local_1f8)));
        if ((uint8_t)sub_140ea73f0(&local_1f8) == 0) {
            sub_145747270(((char *)((void *)this)) + 144);
            *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(this->f0x60_64 + 16);
        } else {
            v64 = local_1f8;
            v65 = *(uint128_t *)(this->f0x58_64 + 64);
            local_108 = *(uint128_t *)this->f0x78_64;
            local_f8 = v65;
            local_118 = v64;
            if ((uint8_t)sub_145747310(((struct s_140014c20_0 *)(&local_f8)), &local_108, &local_118, v54) == 0) {
                sub_145747270(((char *)((void *)this)) + 144);
                *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(this->f0x60_64 + 16);
            } else {
                v66 = ((char *)((void *)this)) + 144;
                this->f0x190_8 = 0;
                sub_145747270(v66);
                this->f0x1b0_8 = this->f0x1b0_8 & 0xfd;
                v67 = (void *)(this->f0x68_64 + 192);
                *(uint128_t *)local_1e8 = 0;
                sub_145747240(((struct s_140057af0_32 *)(v67)), local_1e8);
                v68 = *(uint128_t *)local_1e8;
                v69 = v_fmul32x4(v68, v68);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > 1e-12f || *(uint8_t *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3)) + 90) == 1) {
                    this->f0x1b0_8 = this->f0x1b0_8 | 2;
                    v70 = 0;
                } else if (v53 == 0) {
                    v70 = *(uint128_t *)(this->f0x40_64 + 64);
                } else {
                    v70 = *(uint128_t *)(this->f0x48_64 + 16);
                }
                *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
                *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
                *(uint64_u *)(((char *)((void *)this)) + 192) = 0;
                *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)this)) + 208) = v70;
                sub_14123ecb0(((struct s_140001550_32 *)(v66)), local_1e8);
                v71 = *(uint128_t *)&local_1e8[48];
                v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v74 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v64), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v73, v73, 1, 3), v_fneg32x4(v71)));
                v75 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)local_1e8), 0, 0, 1, 2, 7);
                v76 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)&local_1e8[16]), 0, 0, 1, 2, 7);
                v77 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)&local_1e8[32]), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
                v81 = v_fround_rtz32x4(v_fmul32x4(v80, v2));
                v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                *(uint128_t *)v66 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v81, u128(0xc2000000c2000000, 0xc2000000c2000000), v80), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
                v83 = (void *)this->f0x48_64;
                v84 = *(uint128_t *)this->f0x70_64;
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v_fcmp_olt32x4(0, v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
                v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                v91 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                v92 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v89, v89, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v_fneg32x4(v91), 0x3f80000000000000, v_fmul32x4(0x3f800000, v90)));
                v93 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 2, 4, 7), v91));
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = rsqrtps(v96);
                v98 = v_fmul32x4(v93, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
                v99 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                v100 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                v101 = v_fmuladd32x4(v_fneg32x4(v100), v91, v_fmul32x4(v99, v90));
                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = rsqrtps(v104);
                v106 = v_fmul32x4(v101, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105));
                *(uint128_t *)(((char *)((void *)this)) + 336) = v106;
                v107 = ((char *)((void *)this)) + 352;
                *(uint128_t *)v107 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v100)), *(uint128_u *)v107, 0, 1, 2, 7);
                v108 = ((char *)((void *)this)) + 368;
                *(uint128_t *)v108 = v_shuffle32x4(v98, *(uint128_u *)v108, 0, 1, 2, 7);
                *(uint128_t *)(((char *)((void *)this)) + 384) = *(uint128_t *)(((char *)(v83)) + 16);
                *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(this->f0x60_64 + 16);
            }
        }
    }
    v109 = ((char *)((void *)this)) + 144;
    sub_14123ecb0(((struct s_140001550_32 *)(v109)), local_1e8);
    v110 = *(uint128_t *)v109;
    v111 = *(uint128_t *)&local_1e8[48];
    v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v113 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v112, v112, 1, 3), v110);
    v114 = (uint32_t)v113;
    v115 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)local_1e8, v111)));
    v116 = v_shuffle32x4(v115, v111, 0, 1, 2, 7);
    v117 = v_fround_rtz32x4(v_fmul32x4(v116, v2));
    v118 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
    v119 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v117, u128(0xc2000000c2000000, 0xc2000000c2000000), v116), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v111), 0, 1, 2, 7);
    v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_1e8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v119);
    if ((uint8_t)sub_14123ece0(local_1e8) != 0) {
        this->sub_145747590(v53);
        if ((this->f0x1b0_8 & 1) == 0) {
            this->sub_144200b40();
            if (*(uint8_t *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3)) + 91) == 1) {
                this->sub_1442012a0();
            }
        }
        ((void (*)(FD_ANYARGS))sub_145747200)(this->f0xc_32, this->f0x10_64,   &v121);
        sub_14123ecb0(((struct s_140001550_32 *)(v109)), local_1e8);
        v122 = *(uint128_t *)v109;
        v123 = *(uint128_t *)&local_1e8[48];
        v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v125 = v_fmuladd32x4(v_shuffle64x2(v124, v124, 1, 3), 0x4200000042000000, v122);
        v126 = (uint32_t)v125;
        v127 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), *(uint128_u *)local_1e8, v123)));
        if ((uint8_t)sub_140006170(this->f0xc_32) != 0) {
            v128 = v_shuffle32x4(v127, v123, 0, 1, 2, 7);
            v129 = v_fround_rtz32x4(v_fmul32x4(v128, v2));
            v130 = *(uint128_t *)this->f0x78_64;
            v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
            v132 = v_shuffle32x4(v_shuffle32x4(v127, v_fmuladd32x4(v129, u128(0xc2000000c2000000, 0xc2000000c2000000), v128), 4, 5, 2, 3), v_add16x8(v123, v_shuffle32x4(v131, v131, 0, 0, 0, 0)), 0, 1, 2, 7);
            v133 = *(uint128_t *)(this->f0x58_64 + 64);
            local_138 = v130;
            local_128 = v133;
            local_148 = v132;
            if ((uint8_t)sub_145747310(((struct s_140014c20_0 *)(&local_128)), &local_138, &local_148, v121) != 0) {
                *(uint128_t *)&local_1e8[128] = v_sub16x8(v132, v130);
                v134 = v_shuffle32x4(v_fsub32x4(v132, v130), *(uint128_u *)&local_1e8[128], 0, 1, 2, 7);
                v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)this->f0x88_64 = v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v134);
                v136 = (void *)this->f0x88_64;
                v137 = *(uint128_t *)v136;
                v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = rsqrtps(v140);
                *(uint128_t *)v136 = v_fcmp_olt32x4(0, v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v137);
            }
        }
    }
    this->f0x1b0_8 = this->f0x1b0_8 & 0xfe;
    v142 = *(uint128_t *)this->f0x80_64;
    sub_14123ecb0(((struct s_140001550_32 *)(v5)), local_1e8);
    v143 = *(uint128_t *)&local_1e8[48];
    v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v146 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v144, v144, 1, 3), v142), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v145, v145, 1, 3), v_fneg32x4(v143)));
    v147 = v_shuffle32x4(v_fmul32x4(v146, *(uint128_u *)local_1e8), 0, 0, 1, 2, 7);
    v148 = v_shuffle32x4(v_fmul32x4(v146, *(uint128_u *)&local_1e8[16]), 0, 0, 1, 2, 7);
    v149 = v_shuffle32x4(v_fmul32x4(v146, *(uint128_u *)&local_1e8[32]), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v148, 0, 2, 4, 6), v_shuffle32x4(v149, v148, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v147, v148, 0, 2, 4, 6), v_shuffle32x4(v147, v148, 1, 3, 5, 7));
    v152 = v_fadd32x4(v_shuffle32x4(v151, v150, 0, 2, 4, 6), v_shuffle32x4(v151, v150, 1, 3, 5, 7));
    v153 = v_fround_rtz32x4(v_fmul32x4(v152, v2));
    v154 = v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v153, u128(0xc2000000c2000000, 0xc2000000c2000000), v152), 4, 5, 2, 3), ((uint128_t)v154 << 64) | v154, 0, 1, 2, 4);
    return;
}
