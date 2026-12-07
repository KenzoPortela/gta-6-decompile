#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250440.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"

void sub_145250440(struct s_145250440_0 *a1, struct s_145250440_1 *a2, struct s_145250700_0 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v12, *v26;
    uint64_t v3, v24;
    uint32_t v4, v5, v10, v23;
    bool v6;
    int8_t v7, v8;
    uint16_t v9;
    int64_t v11, v25;
    int32_t v13, v27;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)v2 = 0;
    v3 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)a1->f0x162c_32 << 2)) * 752;
    v4 = *(uint32_u *)(g_1484be240 + v3);
    v5 = (uint32_t)(v4 != 2) + 5;
    v6 = v4 != 3;
    *(uint32_u *)v1 = v6 ? v5 : 1;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = *(uint8_t *)(g_1484be35c + v3);
        if ((*(uint8_t *)(g_1484be480 + v3) & 2) == 0) {
            v8 = 0;
        } else {
            v9 = *(uint16_u *)(g_1484be484 + v3);
            if (v9 < 0) {
                v8 = 0;
            } else {
                v8 = *(uint8_t *)(g_1484c590a + (uint64_t)(uint16_t)v9 * 336);
            }
        }
        v10 = v8 == 3 ? 255 : (v8 != 2 ? (uint32_t)v7 : (a4 != 0 ? (uint32_t)v7 : 255));
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            v11 = 0;
            v12 = (void *)a1 + 5680;
            v13 = v5;
            for (;;) {
                if (!((v10 >> ((uint32_t)v11 & 0x1f)) & 1)) goto continue_b13;
                v14 = *(uint128_t *)v12;
                v15 = a2->f0x0_32;
                v16 = a2->f0x10_32;
                v17 = *(uint128_t *)(v12 + 16);
                v18 = a2->f0x4_32;
                v19 = a2->f0x14_32;
                v20 = *(uint128_t *)(v12 + 32);
                v21 = a2->f0x8_32;
                v22 = a2->f0x18_32;
                if ((v_fcmp_ugt32x4(v_fmuladd32x4(v14, v_select32x4(v_fcmp_olt32x4(0, v14), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fmuladd32x4(v17, v_select32x4(v_fcmp_olt32x4(0, v17), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_fmuladd32x4(v20, v_select32x4(v_fcmp_olt32x4(0, v20), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), *(uint128_u *)(v12 + 48)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v23 = (uint32_t)1 << ((uint8_t)v11 & 0x1f);
                    v24 = sub_145250700(a3, v12);
                    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint8_t)v24 == 0 ? 0 : v23);
                    v13 = *(uint32_u *)v1;
                }
            continue_b13:
                v11 = v11 + 1;
                if (v11 >= v13) {
                    return;
                }
                v12 = v12 + 64;
            }
        }
        v25 = 0;
        v26 = (void *)a1 + 5728;
        v27 = v5;
        for (;;) {
            if (__builtin_expect(!!((v10 >> ((uint32_t)v25 & 0x1f)) & 1 && (v28 = *(uint128_t *)(v26 - 48), v29 = a2->f0x0_32, v30 = a2->f0x10_32, v31 = *(uint128_t *)(v26 - 32), v32 = a2->f0x4_32, v33 = a2->f0x14_32, v34 = *(uint128_t *)(v26 - 16), v35 = a2->f0x8_32, v36 = a2->f0x18_32, (v_fcmp_ugt32x4(v_fmuladd32x4(v28, v_select32x4(v_fcmp_olt32x4(0, v28), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_fmuladd32x4(v31, v_select32x4(v_fcmp_olt32x4(0, v31), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_fmuladd32x4(v34, v_select32x4(v_fcmp_olt32x4(0, v34), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), *(uint128_u *)v26))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 0)) {
                *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)v25 & 0x1f));
                v27 = *(uint32_u *)v1;
            }
            v25 = v25 + 1;
            if (v25 >= v27) {
                return;
            }
            v26 = v26 + 64;
        }
    }
    *(uint32_u *)v2 = 1;
    return;
}

int8_t sub_145250700(struct s_145250700_0 *a1, void *a2)
{
    uint8_t v1, v47;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v28, v30, v31, v32, v33, v34, v35, v37, v38, v41, v42, v44, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v75, v77, v78, v79, v80, v81, v82, v83, v85, v86, v88, v89, v90, v92, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v118, v121, v123, v124, v125, v126, v127, v128, v130, v131, v134, v135, v137;
    int32_t v24, v29, v71, v76, v117, v122;
    int8_t v26, v27, v73, v74, v119, v120;
    v256_t v36, v43, v84, v91, v129, v136;
    uint32_t v39, v40, v48, v132, v133, v140;
    uint64_t v45, v87, v93, v138;
    bool v46, v94, v139;

    v1 = a1->f0xa2_8;
    if (__builtin_expect(!!(v1 != 32), 0)) {
        if (v1 == 16) {
            v2 = *(uint128_t *)(a2 + 32);
            v3 = a1->f0x98_32;
            v4 = *(uint128_t *)(a2 + 16);
            v5 = *(uint128_t *)a2;
            v6 = a1->f0x88_32;
            v7 = v_fmuladd32x4(v5, v5, v_fmul32x4(v4, v4));
            v8 = rcpps(v7);
            v9 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fcmp_olt32x4(v2, 0) & v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_fneg32x4(*(uint128_u *)(a2 + 48)));
            v10 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
            v12 = v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7));
            v13 = a1->f0x80_32;
            v14 = a1->f0x84_32;
            v15 = a1->f0xa4_32;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = ~v12;
            v18 = v17 & v_fmul32x4(v_fmuladd32x4(v11, v_fmul32x4(v5, v9), v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0))), v16);
            v19 = v_select32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
            v20 = v17 & v_fmul32x4(v_fmuladd32x4(v11, v_fmul32x4(v9, v4), v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0))), v16);
            v21 = v17 & v4;
            v22 = v12 | v_fcmp_olt32x4(v5, v10);
            v23 = v17 & v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if (v23 != 0) {
                v24 = (int8_t)a1->f0xa0_8;
                v25 = (uint128_t)as_u32((float)v24);
                v19 = v_select32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
                v26 = v24;
                v20 = v_select32x4(v23, v_fround_rdn32x4(v20), v20);
                v21 = v_select32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21);
                v18 = ~v23 & v18;
                v22 = v_select32x4(v23, v_fcmp_ole32x4(0, v4), v22);
            } else {
                v26 = a1->f0xa0_8;
            }
            v27 = a1->f0xa1_8;
            if (v27 < 1) {
                return 0;
            }
            v28 = rcpps(v19);
            v29 = v26;
            v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
            v31 = v_fmul32x4(v30, v21);
            v32 = ~v22 & v31;
            v33 = v_fadd32x4(v31 & v_select32x4(v22, v_fcmp_olt32x4(v31, 0), v_fcmp_olt32x4(0, v31)), v_fmuladd32x4(v_fneg32x4(v21), v_fmul32x4(v30, v20), v18));
            v34 = v22 & v31;
            v35 = (uint128_t)as_u32((float)v29);
            v36 = v_eq32x8(zext256_128(v22), zext256_128(v22));
            v37 = v33 & v22;
            v38 = v_select32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fadd32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v39 = 0;
            v40 = 0;
            do {
                v41 = v_smax32x4(v_ftosi_rtz32x4(v37), 0);
                v42 = v_smin32x4(v_shuffle32x4((uint128_t)(uint32_t)v29, (uint128_t)(uint32_t)v29, 0, 0, 0, 0), v_ftosi_rtz32x4(v38));
                v43 = v_shlv64x4(xor256(v_shlv64x4(v36, v_zext32to64x4(v_sgt32x4(v42, v41) & v_sub32x4(v42, v41))), v36), v_zext32to64x4(v41));
                v44 = extract128_256(v43, 128) & trunc128_256(v43);
                v45 = ((uint64_t)v_shuffle32x4(v44, v44, 2, 3, 2, 3) & (uint64_t)v44) << ((uint8_t)v39 & 0x30);
                v46 = (*(uint64_u *)((void *)a1 + ((uint64_t)(v40 >> 2) << 3)) & v45) != 0;
                v47 = v46;
                if (v46) {
                    return v47;
                }
                v48 = v40 + 1;
                v37 = v_fadd32x4(v37, v34);
                v38 = v_fadd32x4(v38, v32);
                v39 = v39 + 16;
                v40 = v48;
            } while ((uint32_t)v27 != v40);
            return v47;
        }
        if (v1 != 64) {
            return 0;
        }
        v49 = *(uint128_t *)(a2 + 32);
        v50 = a1->f0x98_32;
        v51 = *(uint128_t *)(a2 + 16);
        v52 = *(uint128_t *)a2;
        v53 = a1->f0x88_32;
        v54 = v_fmuladd32x4(v52, v52, v_fmul32x4(v51, v51));
        v55 = rcpps(v54);
        v56 = v_fmuladd32x4(v_fneg32x4(v49), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fcmp_olt32x4(v49, 0) & v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_fneg32x4(*(uint128_u *)(a2 + 48)));
        v57 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
        v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55);
        v59 = v_fcmp_ole32x4(v_fadd32x4(v54, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54));
        v60 = a1->f0x80_32;
        v61 = a1->f0x84_32;
        v62 = a1->f0xa4_32;
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = ~v59;
        v65 = v64 & v_fmul32x4(v_fmuladd32x4(v58, v_fmul32x4(v52, v56), v_fneg32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0))), v63);
        v66 = v_select32x4(v59, u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
        v67 = v64 & v_fmul32x4(v_fmuladd32x4(v58, v_fmul32x4(v56, v51), v_fneg32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0))), v63);
        v68 = v64 & v51;
        v69 = v59 | v_fcmp_olt32x4(v52, v57);
        v70 = v64 & v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (v70 != 0) {
            v71 = (int8_t)a1->f0xa0_8;
            v72 = (uint128_t)as_u32((float)v71);
            v66 = v_select32x4(v70, u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
            v73 = v71;
            v67 = v_select32x4(v70, v_fround_rdn32x4(v67), v67);
            v68 = v_select32x4(v70, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v68);
            v65 = ~v70 & v65;
            v69 = v_select32x4(v70, v_fcmp_ole32x4(0, v51), v69);
        } else {
            v73 = a1->f0xa0_8;
        }
        v74 = a1->f0xa1_8;
        if (v74 < 1) {
            return 0;
        }
        v75 = rcpps(v66);
        v76 = v73;
        v77 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
        v78 = v_fmul32x4(v77, v68);
        v79 = v_fadd32x4(v78 & v_select32x4(v69, v_fcmp_olt32x4(v78, 0), v_fcmp_olt32x4(0, v78)), v_fmuladd32x4(v_fneg32x4(v68), v_fmul32x4(v77, v67), v65));
        v80 = ~v69 & v78;
        v81 = v69 & v78;
        v82 = (uint128_t)as_u32((float)v76);
        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v84 = v_eq32x8(zext256_128(v83), zext256_128(v83));
        v85 = v69 & v79;
        v86 = v_select32x4(v69, v83, v_fadd32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v87 = 0;
        do {
            v88 = v_smax32x4(v_ftosi_rtz32x4(v85), 0);
            v89 = v_smin32x4(v_shuffle32x4((uint128_t)(uint32_t)v76, (uint128_t)(uint32_t)v76, 0, 0, 0, 0), v_ftosi_rtz32x4(v86));
            v90 = v_sgt32x4(v89, v88) & v_sub32x4(v89, v88);
            v91 = or256(v_sext32to64x4(v_eq32x4(v90, u128(0x4000000040, 0x4000000040))), v_shlv64x4(xor256(v_shlv64x4(v84, v_zext32to64x4(v90)), v84), v_zext32to64x4(v88)));
            v92 = trunc128_256(v91) & extract128_256(v91, 128);
            v93 = (uint64_t)v92 & (uint64_t)v_shuffle32x4(v92, v92, 2, 3, 2, 3);
            v94 = (*(uint64_u *)((void *)a1 + (v87 << 3)) & v93) != 0;
            v47 = v94;
            if (v94) {
                return v47;
            }
            v87 = v87 + 1;
            v85 = v_fadd32x4(v85, v81);
            v86 = v_fadd32x4(v86, v80);
        } while ((uint64_t)v74 != v87);
        return v47;
    }
    v95 = *(uint128_t *)(a2 + 32);
    v96 = a1->f0x98_32;
    v97 = *(uint128_t *)(a2 + 16);
    v98 = *(uint128_t *)a2;
    v99 = a1->f0x88_32;
    v100 = v_fmuladd32x4(v98, v98, v_fmul32x4(v97, v97));
    v101 = rcpps(v100);
    v102 = v_fmuladd32x4(v_fneg32x4(v95), v_fadd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fcmp_olt32x4(v95, 0) & v_shuffle32x4(v96, v96, 0, 0, 0, 0)), v_fneg32x4(*(uint128_u *)(a2 + 48)));
    v103 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
    v104 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101);
    v105 = v_fcmp_ole32x4(v_fadd32x4(v100, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v100));
    v106 = a1->f0x80_32;
    v107 = a1->f0x84_32;
    v108 = a1->f0xa4_32;
    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    v110 = ~v105;
    v111 = v110 & v_fmul32x4(v_fmuladd32x4(v104, v_fmul32x4(v98, v102), v_fneg32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0))), v109);
    v112 = v_select32x4(v105, u128(0x3f8000003f800000, 0x3f8000003f800000), v103);
    v113 = v110 & v_fmul32x4(v_fmuladd32x4(v104, v_fmul32x4(v102, v97), v_fneg32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0))), v109);
    v114 = v110 & v97;
    v115 = v105 | v_fcmp_olt32x4(v98, v103);
    v116 = v110 & v_fcmp_olt32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (v116 != 0) {
        v117 = (int8_t)a1->f0xa0_8;
        v118 = (uint128_t)as_u32((float)v117);
        v112 = v_select32x4(v116, u128(0x3f8000003f800000, 0x3f8000003f800000), v112);
        v119 = v117;
        v113 = v_select32x4(v116, v_fround_rdn32x4(v113), v113);
        v114 = v_select32x4(v116, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v114);
        v111 = ~v116 & v111;
        v115 = v_select32x4(v116, v_fcmp_ole32x4(0, v97), v115);
    } else {
        v119 = a1->f0xa0_8;
    }
    v120 = a1->f0xa1_8;
    if (v120 >= 1) {
        v121 = rcpps(v112);
        v122 = v119;
        v123 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121);
        v124 = v_fmul32x4(v123, v114);
        v125 = ~v115 & v124;
        v126 = v_fadd32x4(v124 & v_select32x4(v115, v_fcmp_olt32x4(v124, 0), v_fcmp_olt32x4(0, v124)), v_fmuladd32x4(v_fneg32x4(v114), v_fmul32x4(v123, v113), v111));
        v127 = v115 & v124;
        v128 = (uint128_t)as_u32((float)v122);
        v129 = v_eq32x8(zext256_128(v115), zext256_128(v115));
        v130 = v126 & v115;
        v131 = v_select32x4(v115, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fadd32x4(v126, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v132 = 0;
        v133 = 0;
        for (;;) {
            v134 = v_smax32x4(v_ftosi_rtz32x4(v130), 0);
            v135 = v_smin32x4(v_shuffle32x4((uint128_t)(uint32_t)v122, (uint128_t)(uint32_t)v122, 0, 0, 0, 0), v_ftosi_rtz32x4(v131));
            v136 = v_shlv64x4(xor256(v_shlv64x4(v129, v_zext32to64x4(v_sgt32x4(v135, v134) & v_sub32x4(v135, v134))), v129), v_zext32to64x4(v134));
            v137 = extract128_256(v136, 128) & trunc128_256(v136);
            v138 = ((uint64_t)v_shuffle32x4(v137, v137, 2, 3, 2, 3) & (uint64_t)v137) << ((uint8_t)v132 & 0x20);
            v139 = (*(uint64_u *)((void *)a1 + ((uint64_t)(v133 >> 1) << 3)) & v138) != 0;
            v47 = v139;
            if (v139) {
                return v47;
            }
            v140 = v133 + 1;
            if ((uint32_t)v120 == v140) {
                return v47;
            }
            v130 = v_fadd32x4(v130, v127);
            v131 = v_fadd32x4(v131, v125);
            v132 = v132 + 32;
            v133 = v140;
        }
    }
    return 0;
}
