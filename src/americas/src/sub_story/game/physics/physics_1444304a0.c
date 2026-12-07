#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444304a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145080170.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1444304a0(uint64_t a1, struct s_1444304a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v62;
    void *v2, *v23, *v25, *v27, *v64, *v65, *v66;
    uint64_t v3, v6, v8, v9, v11, v12, v16, v18, v20, v58, v59, v60, v148;
    struct s_1444304a0_32 *v4;
    struct s_1444304a0_33 *v5;
    uint16_t v7, v15, v19;
    struct s_1444304a0_35 *v10, *v21, *v31;
    struct s_1444304a0_36 *v13;
    struct s_1444304a0_38 *v14, *v17;
    uint128_t v22, v24, v26, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v63, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147;
    bool v30;
    v256_t v56, v57;
    uint8_t v61;
    float v67, v89;
    uint128_t local_4478;
    uint128_t local_4450;
    uint64_t local_4430;
    uint64_t local_4428;
    uint64_t local_4420;
    uint8_t local_4418[64];
    uint8_t local_43d8[124];
    uint8_t local_4350[40];
    uint8_t local_4328[117];
    uint8_t local_42a8[64];
    uint8_t local_4268[109];
    uint8_t local_41f8[154];
    uint64_t local_4100;
    uint8_t local_100[40];

    __chkstk();
    v1 = a7;
    v2 = (void *)a6;
    local_4420 = (uint64_t)a4;
    local_4430 = a1;
    v3 = 1 - v1;
    v4 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3));
    local_4428 = *(uint64_u *)(v2 + (v3 << 3));
    v5 = (struct s_1444304a0_33 *)a2->f0x20_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0xffff;
    } else {
        v8 = v5->f0x0_64;
        v9 = v5->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(&local_4100, v4, a3, v3);
        } else {
            ((fn_t)v9)(v8, &local_4100, v4, v3);
        }
        v6 = local_4100;
        v7 = v6 >> 32;
    }
    v10 = (struct s_1444304a0_35 *)a5;
    v11 = (uint32_t)(uint16_t)v6 << 4;
    v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11;
    if (*(uint16_u *)(v12 + 8) == (uint16_t)(v6 >> 16)) {
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v14 = *(ptr_u *)(v13->f0x8_64 + 32);
            if (v14 != NULL) {
                if (v14->f0x10_8 == 6 && v7 != 0xfffe) {
                    v15 = (uint16_t)sub_1403dc2f0(v13, v7);
                    if (v15 == 0xffff || v15 >= v14->f0x9a_16 || *(uint64_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3)) == 0) goto L_14443063b;
                    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11;
                    if (*(uint16_u *)(v16 + 8) == (uint16_t)(v6 >> 16)) {
                        v13 = *(ptr_u *)v16;
                        if (v13 != NULL) goto L_b31;
                    }
                    v17 = NULL;
                    v18 = local_4430;
                    goto L_b18;
                }
            L_b31:
                v17 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v17 == NULL) {
                    v18 = local_4430;
                } else {
                    v18 = local_4430;
                    if (v17->f0x10_8 != 6 || v7 == 0xfffe) goto L_b18;
                    v19 = (uint16_t)sub_1403dc2f0(v13, v7);
                    if (v19 != 0xffff && v19 < v17->f0x9a_16) {
                        v20 = ((uint32_t)v19 << 3) + v17->f0x70_64;
                        goto L_b17;
                    }
                }
                v17 = NULL;
                goto L_b18;
            }
        }
    }
L_14443063b:
    v20 = v4->f0x8_64 + 32;
    v18 = local_4430;
L_b17:
    v17 = *(ptr_u *)v20;
L_b18:
    v21 = (struct s_1444304a0_35 *)local_4420;
    v22 = *(uint128_t *)a3;
    v23 = a3 + 16;
    v24 = *(uint128_t *)v23;
    v25 = a3 + 32;
    v26 = *(uint128_t *)v25;
    v27 = a3 + 48;
    v28 = *(uint128_t *)v27;
    v29 = *(uint128_u *)((void *)v4 + 248);
    v30 = v21 == NULL;
    v31 = v30 ? v10 : v21;
    v32 = v31->f0x0_32;
    v33 = v31->f0x4_32;
    v34 = v31->f0x8_32;
    v35 = v31->f0x18_32;
    v36 = v31->f0x28_32;
    v37 = v31->f0x38_32;
    v38 = v31->f0x10_32;
    v39 = v31->f0x14_32;
    v40 = v31->f0x20_32;
    v41 = v31->f0x24_32;
    v42 = v31->f0x30_32;
    v43 = v31->f0x34_32;
    *(uint128_t *)local_4418 = v_fmuladd32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)&local_4418[16] = v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    *(uint128_t *)&local_4418[32] = v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    *(uint128_t *)&local_4418[48] = v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v28)));
    v44 = v10->f0x0_32;
    v45 = v10->f0x4_32;
    v46 = v10->f0x8_32;
    v47 = v10->f0x24_32;
    v48 = v10->f0x28_32;
    v49 = v10->f0x30_32;
    v50 = v10->f0x18_32;
    v51 = v10->f0x10_32;
    v52 = v10->f0x14_32;
    v53 = v10->f0x20_32;
    v54 = v10->f0x38_32;
    v55 = v10->f0x34_32;
    *(uint128_t *)local_42a8 = v_fmuladd32x4(v26, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v22)));
    *(uint128_t *)&local_42a8[16] = v_fmuladd32x4(v26, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v22)));
    *(uint64_u *)&local_41f8[136] = 0;
    *(uint8_t *)&local_41f8[149] = 0;
    *(uint32_u *)&local_41f8[128] = 0;
    *(uint128_t *)&local_42a8[32] = v_fmuladd32x4(v26, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v22)));
    *(v256_u *)&local_41f8[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_42a8[48] = v_fmuladd32x4(v26, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28)));
    local_4450 = 0;
    local_4478 = v29;
    sub_145080170(local_41f8, v4, v17, 1, __unset(stack_28), __unset(stack_30), local_4418, local_42a8, local_43d8, __unset(stack_50), __unset(stack_58), 0);
    v56 = *(v256_u *)&local_4418[32];
    v57 = *(v256_u *)local_4418;
    *(uint16_u *)&local_4350[16] = 0;
    *(uint128_u *)&local_4350[24] = 0;
    *(ptr_u *)local_4350 = local_41f8;
    *(uint64_u *)&local_4350[8] = v18;
    *(uint8_t *)&local_41f8[153] = v30;
    v58 = *(uint64_u *)&g_14a95dee0 + 304;
    *(ptr_u *)local_4328 = (void *)&g_146622938;
    v59 = local_4428;
    *(ptr_u *)&local_4328[8] = v4;
    *(uint64_u *)&local_4328[16] = v59;
    *(uint64_u *)&local_100[32] = 0;
    *(uint8_t *)&local_100[24] = 0;
    *(ptr_u *)&local_100[8] = &local_4100;
    *(ptr_u *)&local_100[16] = local_100;
    *(ptr_u *)local_100 = &local_4100;
    *(v256_u *)&local_4328[64] = v56;
    *(uint128_t *)local_4268 = 0;
    *(uint64_u *)&local_4268[16] = v58;
    *(uint128_u *)&local_4268[24] = 0;
    *(uint64_u *)&local_4268[40] = 0;
    *(ptr_u *)&local_4268[48] = &local_4100;
    *(v256_u *)&local_4328[32] = v57;
    *(uint32_u *)&local_4328[112] = 0x3f800000;
    *(ptr_u *)&local_4268[56] = local_4350;
    *(uint32_u *)&local_4268[72] = 1;
    *(uint8_t *)&local_4328[116] = 0;
    *(uint64_u *)&local_4268[80] = 0x3c23d70a3c23d70a;
    *(uint64_u *)&local_4268[88] = 0x3c23d70a3c23d70a;
    *(uint32_u *)&local_4268[96] = 0xffffffff;
    *(uint32_u *)&local_4268[102] = 0x1010101;
    *(uint16_u *)&local_4268[106] = 256;
    *(uint8_t *)&local_4268[108] = 1;
    *(uint16_u *)&local_4268[100] = 1;
    *(ptr_u *)&local_4268[64] = local_4328;
    ((void (*)(FD_ANYARGS))sub_145080420)(local_4268, a2, 0,   &v60);
    v61 = *(uint8_t *)&local_4328[116];
    v62 = (v60 & 0xffffffffffffff00) | v61;
    if (v61 != 1) {
        *(uint32_u *)a9 = 0x3f800000;
    } else {
        v63 = *(uint128_t *)&local_4328[96];
        v64 = (void *)a9;
        v65 = (void *)a8;
        if (a7 != 1) {
            v63 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)v65 = v63;
        v66 = (void *)a10;
        v67 = *(float_u *)&local_4328[112];
        *(float_u *)v64 = v67;
        if (*(uint32_u *)&local_43d8[12] == 0) {
            v68 = *(uint128_t *)&local_4418[48];
            v69 = *(uint128_t *)local_4418;
            v70 = *(uint128_t *)&local_4418[16];
            v71 = *(uint128_t *)&local_4418[32];
        } else {
            v72 = *(uint128_t *)&local_43d8[96];
            v73 = v_fmul32x4(v72, u128(0x3f80000000000000, 0x0));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rcpps(v75);
            v77 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
            v78 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v75), v75, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v79 = rsqrtps(v78);
            v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v80);
            v82 = rcpps(v81);
            v83 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
            v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v85 = v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82)), v81);
            v86 = v_fmul32x4(v85, v85);
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v84 & ((v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v85)));
            v89 = 1.0f - v67;
            v90 = v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0);
            v91 = (uint128_t)as_u32(1.0f - v89);
            v92 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v75, v77), v_select32x4(v_fcmp_olt32x4(v83, v80), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v75, v77), v_fadd32x4(v88, v_select32x4(v_fcmp_olt32x4(v80, v83), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v88)), v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v90, 0, 4, 1, 5));
            v93 = v_fround_rne32x4(v_fmul32x4(v92, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v94 = v_fmuladd32x4(v93, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v92);
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = rcpps(v80);
            v98 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v93) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v96, v94), v_fmuladd32x4(v_fneg32x4(v94), v96, u128(0x8000000080000000, 0x8000000080000000))));
            v99 = (uint32_t)v98;
            v100 = v_fmuladd32x4(v72, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
            v101 = v_fmul32x4(v100, v100);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            v105 = *(uint32_u *)&local_43d8[112];
            v106 = v_select32x4(v_fcmp_oeq32x4(v80, v83), u128(0x3f80000000000000, 0x0), v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)));
            v107 = v_fadd32x4(v106, v106);
            v108 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
            v109 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
            v110 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
            v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
            v112 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
            v113 = v_fmuladd32x4(v110, v107, v_fmul32x4(v111, v108));
            v114 = v_fmuladd32x4(v_fneg32x4(v108), v112, v_fmul32x4(v109, v107));
            v115 = *(uint128_t *)&local_4418[16];
            v116 = v_fmuladd32x4(v_fneg32x4(v112), v110, v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v117 = *(uint128_t *)local_4418;
            v118 = (uint32_t)v116;
            v119 = *(uint128_t *)&local_4418[32];
            v69 = v_fmuladd32x4(v119, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v117, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
            v120 = (uint32_t)v114;
            v121 = (uint32_t)v113;
            v122 = *(uint32_u *)&local_43d8[116];
            v70 = v_fmuladd32x4(v119, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v117, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
            v71 = v_fmuladd32x4(v119, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v117, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
            v123 = *(uint32_u *)&local_43d8[120];
            v68 = v_fmuladd32x4(v_fsub32x4(v119, v71), v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v115, v70), v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v117, v69), v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v90, *(uint128_t *)&local_43d8[80], v_fneg32x4(*(uint128_u *)&local_4418[48]))))));
        }
        v124 = *(uint128_t *)a3;
        v125 = *(uint128_t *)v23;
        v126 = *(uint128_t *)v25;
        v127 = v_fsub32x4(v68, *(uint128_u *)v27);
        v128 = v_shuffle32x4(v_fmul32x4(v124, v69), 0, 0, 1, 2, 7);
        v129 = v_shuffle32x4(v_fmul32x4(v125, v69), 0, 0, 1, 2, 7);
        v130 = v_shuffle32x4(v_fmul32x4(v126, v69), 0, 0, 1, 2, 7);
        v131 = v_shuffle32x4(v_fmul32x4(v124, v70), 0, 0, 1, 2, 7);
        v132 = v_shuffle32x4(v_fmul32x4(v125, v70), 0, 0, 1, 2, 7);
        v133 = v_shuffle32x4(v_fmul32x4(v126, v70), 0, 0, 1, 2, 7);
        v134 = v_shuffle32x4(v_fmul32x4(v124, v71), 0, 0, 1, 2, 7);
        v135 = v_shuffle32x4(v_fmul32x4(v125, v71), 0, 0, 1, 2, 7);
        v136 = v_shuffle32x4(v_fmul32x4(v126, v71), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
        v138 = v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7));
        v139 = v_shuffle32x4(v_fmul32x4(v124, v127), 0, 0, 1, 2, 7);
        v140 = v_shuffle32x4(v_fmul32x4(v125, v127), 0, 0, 1, 2, 7);
        v141 = v_shuffle32x4(v_fmul32x4(v127, v126), 0, 0, 1, 2, 7);
        v142 = v_fadd32x4(v_shuffle32x4(v139, v140, 0, 2, 4, 6), v_shuffle32x4(v139, v140, 1, 3, 5, 7));
        *(uint128_t *)v66 = v_fadd32x4(v_shuffle32x4(v138, v137, 0, 2, 4, 6), v_shuffle32x4(v138, v137, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v133, v132, 0, 2, 4, 6), v_shuffle32x4(v133, v132, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v131, v132, 0, 2, 4, 6), v_shuffle32x4(v131, v132, 1, 3, 5, 7));
        v145 = v_fadd32x4(v_shuffle32x4(v134, v135, 0, 2, 4, 6), v_shuffle32x4(v134, v135, 1, 3, 5, 7));
        *(uint128_t *)(v66 + 16) = v_fadd32x4(v_shuffle32x4(v144, v143, 0, 2, 4, 6), v_shuffle32x4(v144, v143, 1, 3, 5, 7));
        v146 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
        *(uint128_t *)(v66 + 32) = v_fadd32x4(v_shuffle32x4(v145, v146, 0, 2, 4, 6), v_shuffle32x4(v145, v146, 1, 3, 5, 7));
        v147 = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
        *(uint128_t *)(v66 + 48) = v_fadd32x4(v_shuffle32x4(v142, v147, 0, 2, 4, 6), v_shuffle32x4(v142, v147, 1, 3, 5, 7));
    }
    if (*(uint8_t *)&local_100[24] == 1) {
        v148 = *(uint64_u *)&local_100[8];
        if (v148 != 0) {
            sub_144d9c130(v148);
            v62 = v62;
        }
    }
    return v62;
}
