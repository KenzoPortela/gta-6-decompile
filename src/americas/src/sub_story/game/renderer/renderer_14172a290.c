#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14172a290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"

void sub_14172a290(struct s_14172a290_0 *a1)
{
    void *v1, *v6, *v15, *v25, *v27, *v30, *v43, *v44, *v45, *v64, *v80, *v148;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v149, v151;
    struct s_14172a290_32 *v3;
    uint128_t v12, v16, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v47, v48,
        v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v67, v68, v69, v70, v72, v73,
        v74, v75, v76, v78, v79, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v125, v126, v131, v134, v137, v138, v139, v141,
        v142, v143, v144, v145, v146, v147;
    struct s_14172a290_34 *v21;
    struct s_14172a290_35 *v22;
    struct s_144e40a00_0 *v23;
    struct s_14172a290_36 *v24;
    float v26, v93, v122, v123, v124, v127, v128, v129, v132, v133, v135, v136, v140;
    struct s_14172a290_37 *v28, *v51, *v61, *v71, *v77;
    struct s_14172a290_38 *v65, *v81;
    v256_t v66, v82;
    bool v130;
    struct s_14172a290_39 *v150;
    uint64_t local_1e0;
    uint8_t local_1d8[48];
    uint8_t local_1a8[96];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14172a290_32 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x38_64;
    } else {
        v7 = v4 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v6 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                        v5 = v19 | (v14 << 4);
                        goto break_b9;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b9:
    v21 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
    if (v21->f0x220_8 == 0) {
        a1->f0x6b4_64 = 0;
        return;
    }
    v22 = (struct s_14172a290_35 *)sub_144eb3780(v2);
    v23 = (struct s_144e40a00_0 *)sub_144db7a10(v2);
    v24 = (struct s_14172a290_36 *)sub_144e98ba0(v2);
    if (v22 == NULL || v23 == NULL || v24 == NULL) {
        a1->f0x6b4_64 = 0;
        return;
    }
    if ((uint32_t)sub_145270d90(v22, 0) == 0) {
        if (sub_144eb37f0((void *)v22 + 64) == 0) {
            a1->f0x6b4_64 = 0;
            return;
        }
    }
    v25 = (void *)v24->f0xa0_64;
    if (v25 == NULL) {
        a1->f0x6b4_64 = 0;
        return;
    }
    v26 = *(float_u *)&g_14abbef4c;
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_108);
    v27 = v1 + 56;
    v28 = *(ptr_u *)v27;
    v29 = v_fmul32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_108[16], *(uint128_u *)local_108), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)((void *)v21 + 560));
    sub_144e43930(v28, local_1d8);
    v30 = (void *)v28->f0x20_64;
    if (v30 == NULL) {
        v31 = *(uint128_t *)(*(uint64_u *)(v28->f0x8_64 + 32) + 80);
    } else {
        VCALL(v30, 34)(v30, local_1a8, *(uint64_u *)local_1d8);
        v32 = *(uint128_t *)((void *)v28 + 80);
        v33 = *(uint128_t *)((void *)v28 + 128);
        v34 = *(uint128_t *)((void *)v28 + 96);
        v35 = *(uint128_t *)((void *)v28 + 112);
        v36 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v37, v37, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)), *(uint128_u *)local_1a8);
        v39 = v_shuffle32x4(v32, v35, 0, 4, 1, 5);
        v40 = (uint32_t)v38;
        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v35, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v39, v36, 2, 6, 3, 7), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v39, v36, 0, 4, 1, 5))));
    }
    v41 = v_fsub32x4(v29, v31);
    v42 = (uint32_t)v41;
    v43 = v1 + 64;
    v44 = v1 + 80;
    v45 = v1 + 96;
    v46 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)v44, v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v43)));
    sub_144e40a00(v23, local_1a8);
    sub_144fe4920(v23, &local_118);
    v47 = local_118;
    v48 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v50 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
    v51 = *(ptr_u *)v27;
    v52 = v_fneg32x4(v49);
    v53 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v47, v47, 2, 0, 5, 7))), *(uint128_u *)local_1a8);
    v54 = *(uint128_t *)((void *)a1 + 1856);
    *(uint128_t *)&local_1a8[80] = *(uint128_t *)((void *)a1 + 1872);
    v55 = *(uint128_t *)((void *)a1 + 1888);
    *(uint128_t *)&local_1a8[64] = v53;
    v56 = v_fadd32x4(v53, v_fsub32x4(v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v48, v_shuffle32x4(v54, v54, 2, 0, 5, 7)))), *(uint128_u *)((void *)a1 + 1840)));
    v57 = rcpps(v50);
    sub_144e43930(v51, local_1a8);
    v58 = ((uint32_t (*)(FD_ANYARGS))VCALL(v51, 7))(v51, *(uint64_u *)local_1a8, 1, 0, 0);
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = *(uint128_t *)(v25 + 96);
    v61 = *(ptr_u *)v27;
    v62 = rcpps(v59);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), *(uint128_u *)(v25 + 80));
    sub_144e43930(v61, &local_1e0);
    v64 = (void *)v61->f0x20_64;
    if (v64 == NULL) {
        if (v61->f0x156_8 == 2) {
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1a8[16] = 1;
            if ((v61->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 97))(v61, local_1a8)   != 0) {
                    v65 = (struct s_14172a290_38 *)v61->f0x8_64;
                    VCALL(v65, 10)(v65, &local_148);
                    v66 = *(v256_u *)((void *)v61 + 80);
                    *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v61 + 96);
                    *(v256_u *)local_1a8 = v66;
                    v67 = *(uint128_t *)((void *)v61 + 128);
                    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v69 = local_148;
                    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
                    local_128 = v69;
                    sub_145315a90(local_1a8, &local_128, local_1d8);
                    goto L_b28;
                }
            }
        }
        *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    } else {
        VCALL(v64, 3)(v64, local_1d8, local_1e0, 1);
    }
L_b28:
    v70 = (uint32_t)v60;
    v71 = *(ptr_u *)v27;
    v72 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
    v73 = v_fadd32x4(v63, v_fmuladd32x4(v52, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v72, v72, 2, 0, 5, 7))));
    sub_144e43930(v71, local_1a8);
    v74 = ((uint32_t (*)(FD_ANYARGS))VCALL(v71, 7))(v71, *(uint64_u *)local_1a8, 1, 0, 0);
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = *(uint128_t *)((void *)a1 + 1920);
    v77 = *(ptr_u *)v27;
    v78 = rcpps(v75);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), *(uint128_u *)((void *)a1 + 1904));
    sub_144e43930(v77, &local_1e0);
    v80 = (void *)v77->f0x20_64;
    if (v80 == NULL) {
        if (v77->f0x156_8 == 2) {
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_1a8[16] = 1;
            if ((v77->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v77, 97))(v77, local_1a8)   != 0) {
                    v81 = (struct s_14172a290_38 *)v77->f0x8_64;
                    VCALL(v81, 10)(v81, &local_148);
                    v82 = *(v256_u *)((void *)v77 + 80);
                    *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v77 + 96);
                    *(v256_u *)local_1a8 = v82;
                    v83 = *(uint128_t *)((void *)v77 + 128);
                    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v85 = local_148;
                    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83);
                    local_138 = v85;
                    sub_145315a90(local_1a8, &local_138, local_1d8);
                    goto L_14172a9ab;
                }
            }
        }
        *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    } else {
        VCALL(v80, 3)(v80, local_1d8, local_1e0, 1);
    }
L_14172a9ab:
    v86 = (uint32_t)v76;
    v87 = *(uint128_t *)v45;
    v88 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
    v89 = v21->f0x240_32;
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = v_fmuladd32x4(v90, v_fsub32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v56, u128(0x411ccccd, 0x0)), v73), v73);
    v92 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 1, 2, 4, 7)), v49, v_fmul32x4(v48, v_shuffle32x4(v88, v88, 2, 0, 5, 7))), v79);
    v93 = v21->f0x270_f32;
    v94 = v_fmuladd32x4(v90, v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v48, v_shuffle32x4(v55, v55, 2, 0, 5, 7))), v_fadd32x4(*(uint128_t *)&local_1a8[80], u128(0x411ccccd, 0x0))), v92), v92);
    v95 = *(uint128_t *)v43;
    v96 = *(uint128_t *)v44;
    v97 = v_shuffle32x4(v95, v87, 0, 4, 1, 5);
    v98 = v_shuffle32x4(v96, 0, 0, 4, 1, 5);
    v99 = v_shuffle32x4(v_shuffle32x4(v95, v87, 2, 6, 3, 7), v_shuffle32x4(v96, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v100 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
    v101 = (uint32_t)v91;
    v102 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
    v103 = *(uint128_t *)((void *)v21 + 608);
    v104 = *(uint128_t *)((void *)v21 + 592);
    v105 = v21->f0x244_32;
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = v_fmul32x4(v_fmuladd32x4(v99, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v100))), v106);
    v108 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0, v107), v104, v103), v107);
    v109 = (uint128_t)as_u32(f32_fma(v93, f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2)), 0.0f), 1.0f));
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = rcpps(v110);
    v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111), v108);
    v113 = (uint32_t)v94;
    v114 = v_fmul32x4(v_fmuladd32x4(v99, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v100))), v106);
    v115 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0, v114), v104, v103), v114);
    v116 = (uint128_t)as_u32(f32_fma(v93, f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v115, v115, 1, 2)), 0.0f), 1.0f));
    v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
    v118 = rcpps(v117);
    v119 = v_fmuladd32x4(v115, v_fmuladd32x4(v_fmuladd32x4(v118, v117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v118, v_fneg32x4(v118)), v112);
    v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
    v123 = as_f32(rsqrtss(as_u32(v122)));
    v124 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v122) & as_u32(f32_fma(f32_fma(-0.5f, v123 * v123 * v122, 0.5f), v123, v123) * v122)) / v26;
    v125 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
    v128 = as_f32(rsqrtss(as_u32(v127)));
    v129 = f32_fma(f32_fma(-0.5f, v128 * v128 * v127, 0.5f), v128, v128) * v127;
    v130 = 1.1754944e-38f <= v127;
    v131 = powf(v21->f0x278_32, v26);
    v132 = a1->f0x6b8_f32;
    v133 = f32_fma(as_f32((uint32_t)v131), a1->f0x6b4_f32 - v124, v124);
    a1->f0x6b4_f32 = v133;
    v134 = powf(v21->f0x274_32, v26);
    v135 = as_f32((uint32_t)-(int32_t)v130 & as_u32(v129));
    v136 = f32_fma(as_f32((uint32_t)v134), v132 - v135, v135);
    a1->f0x6b8_f32 = v136;
    v137 = *(uint128_t *)((void *)a1 + 1744);
    v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = as_f32((uint32_t)v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)))), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (!(v133 > v140 * v21->f0x280_f32)) {
        return;
    }
    if (!(v136 > v140 * v21->f0x27c_f32)) {
        return;
    }
    v141 = *(uint128_t *)&local_1a8[64];
    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = rsqrtps(v144);
    v146 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141), *(uint128_u *)(v25 + 112)), 0, 0, 1, 2, 7);
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000))) > v21->f0x284_f32)) {
        return;
    }
    v148 = (void *)v22 + 64;
    v149 = 0;
    for (;;) {
        if (v149 >= (uint32_t)sub_144db6280(v22->f0x8_64)) {
            return;
        }
        v150 = (struct s_14172a290_39 *)sub_144db6390(v148, v149);
        if (v150 == NULL) goto continue_b43;
        v151 = v150->f0x9c_32;
        if ((uint8_t)sub_1450b0430(v151) != 0) {
            sub_142dbc480(*(uint64_u *)(sub_144dd7540(v151) + 8), 0, 0.0, 2000);
        }
    continue_b43:
        v149 = v149 + 1;
    }
}
