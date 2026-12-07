#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_143225340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"

int8_t class_1463d9d00::vf23()
{
    struct class_1463d9d00 *self = this;
    struct s_1415adc20_32 *v1, *v5;
    uint32_t v2, v98, v101;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v99, v102, v104, v105,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123, v124,
        v125, v128, v129, v132, v133, v134, v139, v140, v141;
    uint8_t v4;
    void *v93, *v107, *v121;
    uint64_t v97, v131;
    struct s_1415adc20_34 *v100, *v103;
    struct s_1415adc20_36 *v106;
    float v126, v130, v138;
    bool v127;
    struct s_1415adc20_37 *v135, *v136, *v137;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1415adc20_32 *)self->f0x258_64;
    if (v1 != NULL) {
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_118[20] = 0x3f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        v2 = self->f0x33c_32;
        if (v2 == 0 || v1->f0x30_8 != 3) {
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, &local_118[48]);
        } else {
            sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), v2, ((struct s_140066da0_32 *)(local_118)));
        }
        v3 = *(uint128_t *)(((char *)((void *)self)) + 752);
        v4 = self->f0x358_8;
        if ((v4 & 1) == 0) {
            *(uint128_t *)&local_118[48] = v_fadd32x4(v3, *(uint128_u *)&local_118[48]);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            v5 = (struct s_1415adc20_32 *)self->f0x258_64;
            v6 = (uint32_t)v3;
            v7 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v5)) + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 64))));
            *(uint128_t *)&local_118[48] = v_fadd32x4(v7, *(uint128_u *)&local_118[48]);
        }
        if ((v4 & 0x20) != 0) {
            v8 = *(uint128_t *)(((char *)((void *)self)) + 768);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 1e-6f)) {
                v11 = *(uint128_t *)&local_118[32];
                v12 = *(uint128_t *)&local_118[16];
                v13 = *(uint128_t *)local_118;
            } else {
                v14 = (uint32_t)v8;
                v15 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v18 = v_sitof32x4(v17);
                v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
                v20 = v_fmul32x4(v19, v19);
                v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
                v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = v17 & u128(0x100000001, 0x100000001);
                v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
                v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
                v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
                v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                v28 = v_fmuladd32x4(v_fneg32x4(v26), 0x3f800000, v_fmul32x4(0x3f80000000000000, v27));
                v29 = v_fmuladd32x4(v26, 0x3f80000000000000, v_fmul32x4(v27, 0x3f800000));
                v30 = (uint128_t)as_u32(0.63661975f * self->f0x304_f32);
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = self->f0x304_32;
                v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v34 = v_sitof32x4(v33);
                v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
                v36 = v_fmul32x4(v35, v35);
                v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
                v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v39 = v33 & u128(0x100000001, 0x100000001);
                v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
                v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
                v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
                v43 = v_eq32x4(v40, v40);
                v44 = v_select32x4(v_eq32x4(v_sub32x4(v33, v43) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
                v45 = v_fmuladd32x4(v42, u128(0x3f800000, 0x0), v_fmul32x4(v28, v44));
                v46 = v_fmuladd32x4(v_fneg32x4(v42), v28, v_fmul32x4(v44, u128(0x3f800000, 0x0)));
                v47 = (uint128_t)as_u32(0.63661975f * self->f0x308_f32);
                v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v49 = self->f0x308_32;
                v50 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v51 = v_sitof32x4(v50);
                v52 = v_fmuladd32x4(v51, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v49, v49, 0, 0, 0, 0)));
                v53 = v_fmul32x4(v52, v52);
                v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v55 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
                v56 = v50 & u128(0x100000001, 0x100000001);
                v57 = v_select32x4(v_eq32x4(v56, 0), v55, v54);
                v58 = v_select32x4(v_sub32x4(0, v56), v55, v54);
                v59 = v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
                v60 = *(uint32_u *)&local_118[36];
                v61 = v_select32x4(v_eq32x4(v_sub32x4(v50, v43) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
                v62 = *(uint32_u *)&local_118[4];
                v63 = *(uint32_u *)local_118;
                v64 = v_fmuladd32x4(v_fneg32x4(v46), v59, v_fmul32x4(v29, v61));
                v65 = *(uint32_u *)&local_118[32];
                v66 = v_fmuladd32x4(v59, v29, v_fmul32x4(v46, v61));
                v67 = *(uint32_u *)&local_118[20];
                v68 = *(uint32_u *)&local_118[16];
                v69 = *(uint32_u *)&local_118[8];
                v70 = *(uint32_u *)&local_118[24];
                v71 = *(uint32_u *)&local_118[40];
                v11 = v_fmuladd32x4(v66, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                v12 = v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                v13 = v_fmuladd32x4(v66, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
            }
            v72 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v78 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = rsqrtps(v77);
            v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v13);
            v84 = rsqrtps(v76);
            v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v12);
            v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v11);
            v87 = v_shuffle32x4(v_fmul32x4(v85, v86), 0, 0, 1, 2, 7);
            v88 = v_shuffle32x4(v_fmul32x4(v83, v86), 0, 0, 1, 2, 7);
            v89 = v_shuffle32x4(v_fmul32x4(v85, v83), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v80, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v76, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)&self->f0x20_32 = v13;
                    v93 = ((char *)((void *)self)) + 48;
                    *(uint128_t *)v93 = v_shuffle32x4(v12, *(uint128_u *)v93, 0, 1, 2, 7);
                    *(uint128_t *)&self->f0x40_32 = v_shuffle32x4(v11, *(uint128_u *)&self->f0x40_32, 0, 1, 2, 7);
                }
            }
        }
        v94 = *(uint128_t *)&local_118[48];
        v95 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v96 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v95, v95), v94));
        v97 = v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
        *(uint128_t *)(((char *)((void *)self)) + 80) = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v97 << 64) | v97, 0, 1, 2, 4);
    }
    v98 = self->f0x338_32;
    if (v98 > 3) {
        sub_143227180(self);
    } else {
        switch ((uint64_t)v98) {
        case 0:
            v99 = v_fadd32x4(*(uint128_t *)(((char *)((void *)self)) + 784), *(uint128_u *)(((char *)((void *)self)) + 720));
            *(uint128_t *)local_118 = v99;
            break;
        case 1:
            v100 = (struct s_1415adc20_34 *)self->f0x268_64;
            if (v100 == NULL) {
                sub_143227180(self);
            } else {
                v101 = self->f0x340_32;
                if (v101 == 0 || v100->f0x30_8 != 3) {
                    local_d8 = *(uint128_t *)(((char *)((void *)v100)) + 112);
                    sub_144dc3790(&local_d8, local_118);
                } else {
                    sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v100->f0x9c_32))) + 8), v101, local_118);
                }
                v102 = *(uint128_t *)(((char *)((void *)self)) + 784);
                if ((self->f0x358_8 & 2) != 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v102, 0)) & 7) != 0) {
                        v103 = (struct s_1415adc20_34 *)self->f0x268_64;
                        v104 = (uint32_t)v102;
                        *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v103)) + 96), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v103)) + 80), v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v103)) + 64), *(uint128_u *)local_118)));
                    }
                } else {
                    v105 = v_fadd32x4(v102, *(uint128_u *)local_118);
                    *(uint128_t *)local_118 = v105;
                }
            }
            break;
        case 2:
            v106 = (struct s_1415adc20_36 *)self->f0x328_64;
            if (v106 == NULL) {
                sub_143227180(self);
            } else {
                v107 = ((char *)((void *)v106)) + ((v106->f0x29c_8 & 2) == 0 ? (uint64_t)32 : 208);
                v108 = *(uint128_t *)(((char *)(v107)) + 48);
                v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v110 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
                *(uint128_t *)local_118 = v110;
                v111 = *(uint128_t *)(((char *)((void *)self)) + 784);
                if ((self->f0x358_8 & 2) != 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v111, 0)) & 7) != 0) {
                        v112 = (uint32_t)v111;
                        *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), *(uint128_u *)(((char *)(v107)) + 32), v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), *(uint128_u *)(((char *)(v107)) + 16), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)v107, v110)));
                    }
                } else {
                    v113 = v_fadd32x4(v111, v110);
                    *(uint128_t *)local_118 = v113;
                }
            }
            break;
        case 3:
            goto L_b39;
        default:
            __unreachable();
        }
    }
    if (self->f0x338_32 != 3) {
        v114 = *(uint128_t *)(((char *)((void *)self)) + 80);
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v115, v115, 1, 3)), 0x4200000042000000, v_fneg32x4(v114)), *(uint128_u *)local_118);
        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        if (as_f32((uint32_t)v119) >= 1e-12f) {
            v120 = rsqrtps(v119);
            v121 = ((char *)((void *)self)) + 32;
            v122 = v_fcmp_olt32x4(0, v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v116);
            v123 = v_shuffle32x4(v122, v122, 2, 3, 4, 5);
            v124 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v123 ^ 0x80000000), as_f32((uint32_t)v123)) + -1.0f) & as_u128(atan2f(v122 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v122, v122, 1, 1, 7, 7)));
            if (!(as_f32((uint32_t)v123) > -1.0f)) {
                v125 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v123))) {
                v125 = 0x3fc90fdb;
            } else {
                v125 = asinf(v123);
            }
            sub_145ed6470(v121, v124, v_select32x4(insert128(v125, (uint32_t)-(int32_t)(as_f32((uint32_t)v125) < -1.569051f), 0, 32), u128(0xbfc8d6aabfc8d6aa, 0xbfc8d6aabfc8d6aa), insert128(0x3fc8d6aa, as_u32(f32_min_x86(1.569051f, as_f32((uint32_t)v125))), 0, 32)), 0.0f);
            *(uint128_t *)(((char *)((void *)self)) + 736) = *(uint128_t *)local_118;
        } else {
            *(uint128_t *)(((char *)((void *)self)) + 736) = *(uint128_t *)local_118;
        }
    }
L_b39:
    v126 = self->f0x344_f32;
    v127 = f32_unordered(v126, 9999.0f);
    if (f32_lessgreater(v126, 9999.0f) || v127) {
        v128 = self->f0x20_32;
        v129 = self->f0x40_32;
        v130 = self->f0x38_f32;
        v131 = *(uint64_u *)atan2f;
        v132 = ((fn_t)v131)(*(uint128_u *)(((char *)((void *)self)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), self->f0x34_32);
        v133 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v130) ^ 0x80000000), v130) + -1.0f), ((fn_t)v131)(v129, v128), v132);
        if (!(v130 > -1.0f)) {
            v134 = 0xbfc90fdb;
        } else if (!(1.0f > v130)) {
            v134 = 0x3fc90fdb;
        } else {
            v134 = asinf(v130);
        }
        sub_145ed6470(((char *)((void *)self)) + 32, v133, v134, v126);
    }
    v135 = (struct s_1415adc20_37 *)self->f0x280_64;
    v136 = (struct s_1415adc20_37 *)self->f0x278_64;
    if (((uint64_t)v135 | (uint64_t)v136) == 0) {
        return 1;
    }
    v137 = v135 != NULL ? v135 : v136;
    if (v137->f0x64_8 != 1) {
        return 1;
    }
    v138 = v137->f0x60_f32;
    if (!(as_f32(as_u32(v138) & 0x7fffffff) > 1e-6f)) {
        v139 = 0x42340000;
    } else {
        v140 = atanf(12.0f / v138);
        v139 = insert128(v140, as_u32(as_f32((uint32_t)v140) * 114.59155f), 0, 32);
    }
    v141 = v_select32x4(insert128(v139, (uint32_t)-(int32_t)(as_f32((uint32_t)v139) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v139))), 0, 32));
    if (!(as_f32((uint32_t)v141) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v141))) {
        v141 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v141))), 0, 32);
    }
    self->f0x70_32 = v141;
    return 1;
}
