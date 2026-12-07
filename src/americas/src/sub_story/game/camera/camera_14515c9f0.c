#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515c9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/network/network_1402897b0.h"
#include "americas/src/sub_story/game/network/network_14028b690.h"
#include "americas/src/sub_story/game/network/network_14028b720.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_14515c9f0(struct s_14515c9f0_0 *a1)
{
    void *v1, *v2, *v13, *v15, *v50;
    struct s_1402897b0_0 *v3;
    uint8_t v4;
    uint32_t v5, v6, v8, v10, v12;
    struct s_14515c9f0_32 *v7;
    uint64_t v9, v44;
    float v11, v25;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1402897b0_0 *)sub_144da0df0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    if (a1->f0xeac_32 == 0) {
        if (a1->f0xee0_32 == 0) {
            return;
        }
        sub_144faf080(v1, &local_e8, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_e8)) & 7) != 0) {
            local_f8 = 0;
            sub_14028b690(*(uint64_u *)(v1 + 56), *(uint32_u *)v2, &local_f8, 0);
            v4 = *(uint8_t *)(v1 + 48);
            v5 = *(uint32_u *)v2;
            if ((uint8_t)sub_144dd12a0(v4, v5, local_168) == 0) {
                v6 = v5;
            } else {
                v7 = *(ptr_u *)(g_14a951468 + ((uint64_t)v4 << 3));
                v8 = *(uint32_u *)local_168;
                v9 = v7->f0x10_64 + ((uint64_t)(v8 >> 5) << 2);
                v10 = atomic_and32(v9, rol32(0xfffffffe, (uint8_t)v8 & 0x1f));
                *(uint128_t *)(v7->f0x8_64 + ((uint64_t)v8 << 4)) = 0;
                v6 = *(uint32_u *)v2;
            }
            sub_14028b720(v6);
        }
    } else {
        v11 = a1->f0xee4_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xee4_f32 = v11;
        v12 = *(uint32_u *)&g_14abbef44;
        if (v12 == a1->f0xee0_32) {
            return;
        }
        v13 = (void *)a1 + 3728;
        v14 = *(uint128_t *)v13;
        v15 = (void *)a1 + 3744;
        v16 = *(uint128_t *)v15;
        v17 = *(uint128_t *)(v1 + 80);
        v18 = *(uint128_t *)(v1 + 96);
        local_1b8 = *(uint128_t *)(v1 + 64);
        v19 = *(uint128_t *)(v1 + 112);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            *(uint128_t *)v13 = v14;
        }
        v21 = a1->f0xeac_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = a1->f0xee8_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = as_f32((uint32_t)*(uint128_u *)&a1->f0xeec_32);
        v26 = a1->f0xeec_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = a1->f0xef0_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        local_178 = v16;
        if ((uint8_t)sub_1451bbeb0(v13) == 0) {
            return;
        }
        if ((uint8_t)sub_1451bbeb0(&local_178) == 0) {
            return;
        }
        v30 = rcpps(v24);
        a1->f0xee0_32 = v12;
        a1->f0xee4_32 = 0;
        v31 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v31) + (as_f32((uint32_t)v24) - as_f32((uint32_t)v22)));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = a1->f0xef4_32;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v33);
        if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v37 = v_fcmp_uge32x4(0, v27);
            if ((v37 & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v29)) == 0) {
                v38 = v_fmuladd32x4(v_fsub32x4(v29, v27), v36, v27);
                if (((v_fcmp_uge32x4(v38, 0) | v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v39 = v_fsub32x4(v27, v38);
                    v40 = rcpps(v39);
                    v41 = (uint128_t)as_u32(v25 * v25 * 0.5f);
                    v42 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
                } else {
                    v42 = v_fmul32x4(v_fadd32x4(v38, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v43 = rcpps(v35);
                v36 = v_fmul32x4(v42, v_fmul32x4(v33, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43)));
            }
        }
        v44 = *(uint128_u *)&a1->f0xef4_32;
        *(uint128_t *)v15 = v_shuffle32x4(v16, v_fmax_x86_32x4(v_fsub32x4(v22, v31), 0), 0, 1, 2, 7);
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v36 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else if ((v44 >> 32) & 1) {
            v45 = *(uint128_t *)((void *)a1 + 3760);
            if ((v_fcmp_uge32x4(v45, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v16 = v_fmuladd32x4(v36, v_fsub32x4(v16, v14), v14);
            } else {
                v46 = v_fsub32x4(v14, v45);
                v47 = v_fsub32x4(v16, v45);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v46), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v16 = v_fmuladd32x4(v36, v_fsub32x4(v16, v14), v14);
                } else {
                    local_118 = v46;
                    local_108 = v36;
                    local_128 = v47;
                    sub_145180510(local_168, &local_108, &local_118, &local_128);
                    v16 = v_fadd32x4(v45, *(uint128_u *)local_168);
                }
            }
        } else {
            v16 = v_fmuladd32x4(v36, v_fsub32x4(v16, v14), v14);
        }
        v50 = (void *)a1 + 3776;
        v51 = *(uint128_t *)v50;
        v52 = *(uint128_t *)((void *)a1 + 3792);
        local_1a8 = v31;
        local_198 = v29;
        local_188 = v27;
        if ((v_fcmp_une32x4(0, v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v53 = local_1b8;
            v54 = v_shuffle32x4(v18, v_shuffle32x4(v53, v17, 0, 5, 2, 3), 4, 5, 2, 3);
            v55 = v_shuffle32x4(v_shuffle32x4(v53, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
            v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 4);
            v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
            v58 = v_fadd32x4(v57, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
            v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v54, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = rsqrtps(v59);
            v61 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v53, 2, 0, 5, 4);
            v62 = v_fadd32x4(v56, v61);
            v63 = v_fsub32x4(v61, v56);
            v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v65 = v_shuffle32x4(v62, v63, 4, 1, 2, 3);
            v66 = v_shuffle32x4(v62, v63, 0, 5, 2, 3);
            v67 = (uint32_t)v64;
            v68 = (uint32_t)v53;
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
            v71 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v72 = (uint32_t)v_fcmp_olt32x4(0, v58);
            v51 = v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_shuffle32x4(v63, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v69, v71) & v_fcmp_olt32x4(v70, v71), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v62, v63, 1, 0, 6, 6), v59, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v69, v70), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v66, v66, 1, 2), v59, 0, 5, 2, 3), v_shuffle32x4(v64, v64, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v59, 4, 1, 2, 3)))));
            *(uint128_t *)v50 = v51;
        }
        v73 = v_fmul32x4(v51, v52);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), 0), v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52);
        v76 = v_fmul32x4(v75, v51);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rcpps(v78);
        v80 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
        v81 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v78), v78, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v82 = rsqrtps(v81);
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v83);
        v85 = rcpps(v84);
        v86 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
        v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v85, v_fneg32x4(v85)), v84);
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v87, v88)));
        v92 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v78, v80), v_select32x4(v_fcmp_olt32x4(v86, v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v78, v80), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v83, v86), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36), v36, 0, 4, 1, 5));
        v93 = v_fround_rne32x4(v_fmul32x4(v92, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v94 = v_fmuladd32x4(v93, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v92);
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v97 = rcpps(v83);
        v98 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v93) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v96, v94), v_fmuladd32x4(v_fneg32x4(v94), v96, u128(0x8000000080000000, 0x8000000080000000))));
        v99 = (uint32_t)v98;
        v100 = v_fmuladd32x4(v75, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v51));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = rsqrtps(v103);
        v105 = v_select32x4(v_fcmp_oeq32x4(v86, v83), v51, v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)));
        v106 = v_fadd32x4(v105, v105);
        v107 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
        v108 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
        v109 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
        v110 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
        v111 = v_fmuladd32x4(v109, v106, v_fmul32x4(v110, v107));
        v112 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
        v113 = v_fmuladd32x4(v_fneg32x4(v107), v112, v_fmul32x4(v108, v106));
        v114 = v_fmuladd32x4(v_fneg32x4(v112), v109, v_fneg32x4(v_fmuladd32x4(v108, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_168 = v_shuffle32x4(v113, v_shuffle32x4(v114, v111, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v111, v_shuffle32x4(v113, v114, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_168[32] = v_shuffle32x4(v114, v_shuffle32x4(v111, v113, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_168[48] = v16;
        v115 = local_198;
        if ((v_fcmp_uge32x4(0, v115) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v116 = a1->f0xeac_32, (v_fcmp_uge32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), local_1a8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            sub_1402897b0(v3);
        }
        sub_14515d3b0(v1, local_168, f32_max_x86(as_f32((uint32_t)local_188), as_f32((uint32_t)v115)) + 1.5f, 0);
    }
    return;
}
