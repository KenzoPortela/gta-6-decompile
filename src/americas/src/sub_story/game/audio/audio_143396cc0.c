#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143396cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143396cc0(struct s_143396cc0_0 *a1)
{
    uint128_t xmm14;
    uint128_t xmm9;
    uint32_t v1, v14, v128, v145, v148, v149, v154, v157, v158, v163, v166, v167, v170, v173, v174, v177,
        v180, v181, v184, v187, v188;
    uint64_t v2, v6, v15, v49, v51, v53, v120, v121, v125, v126, v139, v140, v141, v142, v143, v144, v146,
        v150, v151, v155, v159, v160, v164, v168, v169, v171, v175, v176, v178, v182, v183, v185, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200;
    struct s_143396cc0_33 *v3;
    struct s_143396cc0_35 *v4;
    uint16_t v5, v21, v22, v123;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v26, v27, v29, v32, v33, v34, v38, v40, v43, v47, v48, v50,
        v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v131, v132, v133, v134, v135,
        v136, v137, v138, v152, v153, v161, v162;
    struct s_143396cc0_37 *v16;
    struct s_143396cc0_38 *v17;
    struct s_143396cc0_39 *v18;
    uint8_t v19, v20;
    void *v23, *v24, *v28, *v35, *v36, *v37, *v41, *v124, *v127, *v147, *v156, *v165, *v172, *v179, *v186;
    struct s_143396cc0_43 *v25;
    double v30, v31, v39, v42, v44;
    v256_t v45, v46;
    struct s_143396cc0_44 *v122;
    struct s_143396cc0_46 *v129;
    struct s_143396cc0_47 *v130;
    uint8_t local_1488[32];
    uint8_t local_1468[256];
    uint8_t local_1368[32];
    uint128_t local_1348;
    uint128_t local_1338;
    uint128_t local_1328;
    uint8_t local_1318[3200];
    uint8_t local_698[1152];

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4->f0x10_8 == 6) {
        v5 = a1->f0x4_16;
        if (v5 != 0xfffe) {
            v6 = sub_1403dc2f0(v3, v5);
            v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)(uint16_t)v6 << 3));
        }
    }
    v7 = *(uint128_t *)((void *)v3 + 128);
    v8 = v4->f0x44_32;
    v9 = v4->f0x48_32;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v4->f0x40_32;
    v12 = v4->f0x14_32;
    v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 112), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7))));
    local_1328 = v_shuffle32x4(v13, v13, 1, 2, 6, 7);
    if ((uint8_t)sub_144e3bf50(v13, &local_1328, v12) == 0) {
        return;
    }
    if (a1->f0x6_16 == 0xffff) {
        return;
    }
    v14 = a1->f0x0_32;
    v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
    if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
        return;
    }
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_143396cc0_38 *)v16->f0x8_64;
    v18 = (struct s_143396cc0_39 *)v17->f0x20_64;
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x10_8;
    if (v19 != 6) {
        v20 = v19;
    } else {
        v21 = a1->f0x4_16;
        if (v21 == 0xfffe) {
            return;
        }
        v22 = (uint16_t)sub_1403dc2f0(v16, v21);
        if (v22 == 0xffff || v22 >= v18->f0x9a_16) {
            return;
        }
        v18 = *(ptr_u *)(v18->f0x70_64 + ((uint64_t)v22 << 3));
        if (v18 == NULL) {
            return;
        }
        v20 = v18->f0x10_8;
    }
    if ((v20 & 0xfe) != 4) {
        return;
    }
    if ((int32_t)v18->f0xd4_32 < 1) {
        return;
    }
    v23 = (void *)v18->f0x88_64;
    if (v23 == NULL) {
        return;
    }
    v24 = v23 + ((uint32_t)a1->f0x6_16 << 4);
    if ((*(uint8_t *)(v24 + 3) & 7) != 3) {
        return;
    }
    v25 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x0_16 << 4)) + 8) + 32);
    if (v25->f0x10_8 != 5) {
        return;
    }
    v26 = *(uint128_t *)((void *)v25 + 144);
    v27 = *(uint128_t *)((void *)v25 + 160);
    v28 = (void *)v25->f0xb0_64;
    v29 = v_eq32x4(xmm14, xmm14);
    v30 = (double)as_f32((uint32_t)v26);
    v31 = (double)as_f32((uint32_t)v27);
    v32 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v26, v26, 1, 2, 6, 7));
    v33 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v27, v27, 1, 2, 6, 7));
    v34 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(v24 + 4)), u128(0x600000006, 0x600000006));
    v35 = v28 + (uint32_t)(v34 >> 32);
    v36 = v28 + (uint32_t)v34;
    v37 = v28 + (uint32_t)(v34 >> 64);
    v38 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(v36 + 4), 32, 16);
    v39 = f64_fma(v30, (double)(int32_t)*(int16_u *)v35, v31);
    v40 = insert128(insert128(xmm9, as_u64(v39), 0, 64), as_u32((float)v39), 0, 32);
    v41 = v28 + (uint32_t)(v34 >> 96);
    v42 = f64_fma(v30, (double)(int32_t)*(int16_u *)v37, v31);
    v43 = insert128(insert128(xmm9, as_u64(v42), 0, 64), as_u32((float)v42), 0, 32);
    v44 = f64_fma(v30, (double)(int32_t)*(int16_u *)v41, v31);
    v45 = v_shuffle64x4(v_shuffle64x4(zext256_128(v32), zext256_128(v32), 0, 0, 1, 3), zext256_128(insert128(v26, as_u64(v30), 0, 64)), 4, 1, 2, 3);
    v46 = v_shuffle64x4(v_shuffle64x4(zext256_128(v33), zext256_128(v33), 0, 0, 1, 3), zext256_128(insert128(v27, as_u64(v31), 0, 64)), 4, 1, 2, 3);
    v47 = insert128(insert128(xmm9, as_u64(v44), 0, 64), as_u32((float)v44), 0, 32);
    v48 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v38, v38, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v45, v45, 0, 1, 2, 0), v_shuffle64x4(v46, v46, 0, 1, 2, 0)));
    v49 = v_fconvert64to32x2(v_fmuladd64x2(v32, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v35 + 2))), v33));
    v50 = v_shuffle32x4(v_shuffle32x4(insert128(v40, v49, 64, 64), (uint128_t)v49, 0, 2, 5, 7), v40, 0, 1, 2, 4);
    v51 = v_fconvert64to32x2(v_fmuladd64x2(v32, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v37 + 2))), v33));
    v52 = v_shuffle32x4(v_shuffle32x4(insert128(v43, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v43, 0, 1, 2, 4);
    v53 = v_fconvert64to32x2(v_fmuladd64x2(v32, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v41 + 2))), v33));
    v54 = v_shuffle32x4(v_shuffle32x4(insert128(v47, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7), v47, 0, 1, 2, 4);
    v55 = v_fsub32x4(v_fadd32x4(v54, v50), v_fadd32x4(v52, v48));
    v56 = v_fadd32x4(v52, v54);
    v57 = v_fadd32x4(v50, v48);
    v58 = v_fsub32x4(v56, v57);
    *(uint128_t *)&local_1468[224] = v56;
    v59 = v_fadd32x4(v_fsub32x4(v54, v_fadd32x4(v52, v50)), v48);
    *(uint128_t *)&local_1468[240] = v57;
    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))));
    v63 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    *(uint128_t *)&local_1468[208] = v62;
    v65 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))));
    v66 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    *(uint128_t *)&local_1468[192] = v65;
    v68 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))));
    v69 = v_shuffle32x4(v_shuffle32x4(v68, v62, 0, 4, 1, 5), v65, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v71 = v_fcmp_olt32x4(v70, v69);
    v72 = v_fcmp_uge32x4(v70, v69);
    v73 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v74 = v71 & v73;
    v75 = v71 | v73;
    v76 = v29 ^ v75;
    v77 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
    v78 = (uint32_t)v76;
    v79 = v_shuffle32x4(v75, v_shuffle32x4(v78, v78, 0, 0, 0, 0) ^ v_shuffle32x4(v76, v76, 2, 2, 7, 7), 0, 5, 2, 3);
    v80 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
    v81 = v_shuffle32x4(v74, v74, 2, 3, 6, 7) ^ v77;
    v82 = v81 ^ v29;
    v83 = (uint32_t)v82;
    v84 = ~v_shuffle32x4(v74, v82, 4, 1, 2, 3) & v79;
    v85 = (v_shuffle32x4(v83, v83, 0, 0, 0, 0) & v55) | ((v80 & v58) | (v59 & v77));
    v86 = (uint32_t)v84;
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = v_shuffle32x4(v84, v84, 1, 1, 5, 5);
    v89 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
    v90 = (v87 & v55) | (v88 & v59) | (v58 & v89);
    v91 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v93, v_fmul32x4(v94, v94)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v85);
    v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
    v97 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
    v98 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v96));
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v103 = v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102));
    v104 = ~v79 & v69;
    v105 = *(uint32_u *)&local_1468[208];
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = *(uint32_u *)&local_1468[192];
    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    v109 = (uint32_t)v68;
    v110 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_1468[224], *(uint128_u *)&local_1468[240]), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v111 = v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4((v80 & v106) | (v77 & v108) | (~v81 & v68), v_shuffle32x4(v104, v104, 2, 3, 6, 7) | v_shuffle32x4(v104, v104, 1, 1, 5, 5) | v104, 0, 4, 1, 5), (v87 & v_shuffle32x4(v109, v109, 0, 0, 0, 0)) | (v88 & v108) | (v106 & v89), 0, 4, 1, 5)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v112 = (uint128_t)as_u32(as_f32((uint32_t)v111) * 0.5f);
    v113 = v_fmul32x4(v95, v_shuffle32x4(v112, v112, 0, 0, 0, 0));
    v114 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v111);
    v115 = v_fsub32x4(v110, v113);
    v116 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 1, 2, 4, 7), v97)), v_shuffle32x4(v114, v114, 1, 1, 5, 5));
    v117 = v_fmul32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v103);
    v118 = v_fadd32x4(v116, v115);
    v119 = v_fsub32x4(v118, v117);
    *(uint128_t *)local_1368 = v119;
    *(uint128_t *)&local_1368[16] = v_fsub32x4(v115, v_fadd32x4(v117, v116));
    v120 = 40;
    do {
        v121 = (uint64_t)local_1488 + v120;
        *(v256_u *)(v121 + 344) = v256(0, 0, 0, 0);
        *(v256_u *)(v121 + 328) = v256(0, 0, 0, 0);
        *(uint64_u *)(v121 + 360) = 0xffffffff00000000;
        *(uint16_u *)(v121 + 368) = 0xffff;
        v120 = v120 + 64;
    } while (v120 != 3240);
    sub_14086ba80(local_698);
    *(uint64_u *)&local_698[1144] = 0x800000;
    *(uint64_u *)&local_698[1136] = 0x2000001400;
    v122 = (struct s_143396cc0_44 *)sub_144febb80(local_698);
    local_1348 = v_fsub32x4(v_fadd32x4(v118, v117), v119);
    local_1338 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v113, v110), v116), v118);
    sub_14086bb70(v122, local_1368, &local_1338, &local_1348);
    sub_144f65500(v122, local_1318, 50, 0);
    sub_1404128b0(local_698);
    if (v122->f0x18_16 == 0) {
        return;
    }
    *(uint128_u *)&local_1468[8] = 0;
    *(uint128_t *)&local_1468[32] = 0;
    *(uint128_u *)&local_1468[56] = 0;
    *(uint128_t *)&local_1468[80] = 0;
    *(uint128_u *)&local_1468[104] = 0;
    *(uint128_t *)&local_1468[128] = 0;
    *(uint128_u *)&local_1468[152] = 0;
    *(uint128_t *)&local_1468[176] = 0;
    v123 = v122->f0x1a_16;
    if (v123 != 0) {
        v124 = (void *)v122->f0x0_64;
        v125 = 0;
        v126 = 0;
        do {
            v127 = v124 + (v125 << 6);
            v128 = *(uint32_u *)(v127 + 32);
            if (v128 == 0) goto continue_b84;
            v129 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v128 << 4));
            if ((v129->f0x154_8 & 1) == 0) {
                v130 = NULL;
            } else {
                v130 = (struct s_143396cc0_47 *)v129->f0x48_64;
            }
            if (v130->f0x30_8 != 3) goto continue_b84;
            v131 = *(uint128_t *)((void *)v122 + 48);
            v132 = *(uint128_t *)((void *)v122 + 64);
            v133 = *(uint128_t *)((void *)v122 + 80);
            v134 = *(uint128_t *)((void *)v122 + 96);
            v135 = *(uint32_u *)(v127 + 52);
            v136 = *(uint32_u *)(v127 + 44);
            v137 = *(uint32_u *)(v127 + 56);
            v138 = *(uint32_u *)(v127 + 48);
            if ((int32_t)v126 < 1) {
                *(ptr_u *)(local_1488 + (int64_t)(int32_t)v126 * 24 + 32) = v130;
                v139 = (uint32_t)(v126 + 1);
            } else {
                v139 = (uint32_t)v126;
                v140 = (uint64_t)local_1468;
                v141 = 0;
                do {
                    if ((uint64_t)v130 == *(uint64_u *)v140) {
                        v126 = (uint32_t)v141;
                        goto L_b39;
                    }
                    v141 = v141 + 1;
                    v140 = v140 + 24;
                } while (v139 != v141);
                if ((int32_t)v126 > 7) goto continue_b84;
                *(ptr_u *)(local_1488 + (int64_t)(int32_t)v126 * 24 + 32) = v130;
                v139 = (uint32_t)(v126 + 1);
            }
        L_b39:
            if ((int32_t)v126 < 0) {
                v126 = (uint32_t)v139;
            } else {
                v142 = (uint64_t)local_1488 + (uint64_t)(uint32_t)v126 * 24;
                v143 = v142 + 40;
                v144 = v142 + 44;
                v145 = *(uint32_u *)v144;
                if (v145 != *(uint32_u *)v143) {
                    v146 = v145;
                    v147 = *(ptr_u *)(v142 + 48);
                } else {
                    v148 = (v145 < 2 ? 1 : v145 >> 1) + v145;
                    v147 = (void *)sub_144d9c140(16, (uint64_t)v148 << 4);
                    v149 = *(uint32_u *)v144;
                    if (v149 != 0) {
                        memcpy(v147, *(uint64_u *)(v142 + 48), (uint64_t)v149 << 4);
                    }
                    v150 = v142 + 48;
                    v151 = *(uint64_u *)v150;
                    if (v151 != 0) {
                        sub_144d9c130(v151);
                    }
                    *(ptr_u *)v150 = v147;
                    *(uint32_u *)v143 = v148;
                    v146 = *(uint32_u *)v144;
                }
                *(uint32_u *)v144 = v146 + 1;
                v152 = v_fmuladd32x4(v132, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v134));
                v153 = v_fmuladd32x4(v133, 0, v152);
                *(uint128_t *)(v147 + ((uint64_t)(uint32_t)v146 << 4)) = v153;
                v154 = *(uint32_u *)v144;
                if (v154 != *(uint32_u *)v143) {
                    v155 = v154;
                    v156 = *(ptr_u *)(v142 + 48);
                } else {
                    v157 = (v154 < 2 ? 1 : v154 >> 1) + v154;
                    v156 = (void *)sub_144d9c140(16, (uint64_t)v157 << 4);
                    v158 = *(uint32_u *)v144;
                    if (v158 != 0) {
                        memcpy(v156, *(uint64_u *)(v142 + 48), (uint64_t)v158 << 4);
                    }
                    v159 = v142 + 48;
                    v160 = *(uint64_u *)v159;
                    if (v160 != 0) {
                        sub_144d9c130(v160);
                    }
                    *(ptr_u *)v159 = v156;
                    *(uint32_u *)v143 = v157;
                    v155 = *(uint32_u *)v144;
                }
                *(uint32_u *)v144 = v155 + 1;
                v161 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v132, v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v131, v134));
                v162 = v_fadd32x4(v161, v133);
                *(uint128_t *)(v156 + ((uint64_t)(uint32_t)v155 << 4)) = v162;
                v163 = *(uint32_u *)v144;
                if (v163 != *(uint32_u *)v143) {
                    v164 = v163;
                    v165 = *(ptr_u *)(v142 + 48);
                } else {
                    v166 = (v163 < 2 ? 1 : v163 >> 1) + v163;
                    v165 = (void *)sub_144d9c140(16, (uint64_t)v166 << 4);
                    v167 = *(uint32_u *)v144;
                    if (v167 != 0) {
                        memcpy(v165, *(uint64_u *)(v142 + 48), (uint64_t)v167 << 4);
                    }
                    v168 = v142 + 48;
                    v169 = *(uint64_u *)v168;
                    if (v169 != 0) {
                        sub_144d9c130(v169);
                    }
                    *(ptr_u *)v168 = v165;
                    *(uint32_u *)v143 = v166;
                    v164 = *(uint32_u *)v144;
                }
                *(uint32_u *)v144 = v164 + 1;
                *(uint128_t *)(v165 + ((uint64_t)(uint32_t)v164 << 4)) = v_fmuladd32x4(v133, 0, v161);
                v170 = *(uint32_u *)v144;
                if (v170 != *(uint32_u *)v143) {
                    v171 = v170;
                    v172 = *(ptr_u *)(v142 + 48);
                } else {
                    v173 = (v170 < 2 ? 1 : v170 >> 1) + v170;
                    v172 = (void *)sub_144d9c140(16, (uint64_t)v173 << 4);
                    v174 = *(uint32_u *)v144;
                    if (v174 != 0) {
                        memcpy(v172, *(uint64_u *)(v142 + 48), (uint64_t)v174 << 4);
                    }
                    v175 = v142 + 48;
                    v176 = *(uint64_u *)v175;
                    if (v176 != 0) {
                        sub_144d9c130(v176);
                    }
                    *(ptr_u *)v175 = v172;
                    *(uint32_u *)v143 = v173;
                    v171 = *(uint32_u *)v144;
                }
                *(uint32_u *)v144 = v171 + 1;
                *(uint128_t *)(v172 + ((uint64_t)(uint32_t)v171 << 4)) = v_fadd32x4(v152, v133);
                v177 = *(uint32_u *)v144;
                if (v177 != *(uint32_u *)v143) {
                    v178 = v177;
                    v179 = *(ptr_u *)(v142 + 48);
                } else {
                    v180 = (v177 < 2 ? 1 : v177 >> 1) + v177;
                    v179 = (void *)sub_144d9c140(16, (uint64_t)v180 << 4);
                    v181 = *(uint32_u *)v144;
                    if (v181 != 0) {
                        memcpy(v179, *(uint64_u *)(v142 + 48), (uint64_t)v181 << 4);
                    }
                    v182 = v142 + 48;
                    v183 = *(uint64_u *)v182;
                    if (v183 != 0) {
                        sub_144d9c130(v183);
                    }
                    *(ptr_u *)v182 = v179;
                    *(uint32_u *)v143 = v180;
                    v178 = *(uint32_u *)v144;
                }
                *(uint32_u *)v144 = v178 + 1;
                *(uint128_t *)(v179 + ((uint64_t)(uint32_t)v178 << 4)) = v162;
                v184 = *(uint32_u *)v144;
                if (v184 != *(uint32_u *)v143) {
                    v185 = v184;
                    v186 = *(ptr_u *)(v142 + 48);
                } else {
                    v187 = (v184 < 2 ? 1 : v184 >> 1) + v184;
                    v186 = (void *)sub_144d9c140(16, (uint64_t)v187 << 4);
                    v188 = *(uint32_u *)v144;
                    if (v188 != 0) {
                        memcpy(v186, *(uint64_u *)(v142 + 48), (uint64_t)v188 << 4);
                    }
                    v189 = v142 + 48;
                    v190 = *(uint64_u *)v189;
                    if (v190 != 0) {
                        sub_144d9c130(v190);
                    }
                    *(ptr_u *)v189 = v186;
                    *(uint32_u *)v143 = v187;
                    v185 = *(uint32_u *)v144;
                }
                *(uint32_u *)v144 = v185 + 1;
                *(uint128_t *)(v186 + ((uint64_t)(uint32_t)v185 << 4)) = v153;
                v126 = (uint32_t)v139;
            }
        continue_b84:
            v125 = v125 + 1;
        } while (v125 != v123);
        if ((int32_t)v126 >= 1) {
            v191 = (uint64_t)local_1468;
            v192 = (uint32_t)v126;
            do {
                sub_143397a30(v191);
                v191 = v191 + 24;
                v192 = v192 - 1;
            } while (v192 != 0);
        }
    }
    *(uint32_u *)&local_1468[180] = 0;
    v193 = *(uint64_u *)&local_1468[184];
    if (v193 != 0) {
        sub_144d9c130(v193);
    }
    *(uint32_u *)&local_1468[176] = 0;
    *(uint64_u *)&local_1468[184] = 0;
    *(uint32_u *)&local_1468[156] = 0;
    v194 = *(uint64_u *)&local_1468[160];
    if (v194 != 0) {
        sub_144d9c130(v194);
    }
    *(uint32_u *)&local_1468[152] = 0;
    *(uint64_u *)&local_1468[160] = 0;
    *(uint32_u *)&local_1468[132] = 0;
    v195 = *(uint64_u *)&local_1468[136];
    if (v195 != 0) {
        sub_144d9c130(v195);
    }
    *(uint32_u *)&local_1468[128] = 0;
    *(uint64_u *)&local_1468[136] = 0;
    *(uint32_u *)&local_1468[108] = 0;
    v196 = *(uint64_u *)&local_1468[112];
    if (v196 != 0) {
        sub_144d9c130(v196);
    }
    *(uint32_u *)&local_1468[104] = 0;
    *(uint64_u *)&local_1468[112] = 0;
    *(uint32_u *)&local_1468[84] = 0;
    v197 = *(uint64_u *)&local_1468[88];
    if (v197 != 0) {
        sub_144d9c130(v197);
    }
    *(uint32_u *)&local_1468[80] = 0;
    *(uint64_u *)&local_1468[88] = 0;
    *(uint32_u *)&local_1468[60] = 0;
    v198 = *(uint64_u *)&local_1468[64];
    if (v198 != 0) {
        sub_144d9c130(v198);
    }
    *(uint32_u *)&local_1468[56] = 0;
    *(uint64_u *)&local_1468[64] = 0;
    *(uint32_u *)&local_1468[36] = 0;
    v199 = *(uint64_u *)&local_1468[40];
    if (v199 != 0) {
        sub_144d9c130(v199);
    }
    *(uint32_u *)&local_1468[32] = 0;
    *(uint64_u *)&local_1468[40] = 0;
    *(uint32_u *)&local_1468[12] = 0;
    v200 = *(uint64_u *)&local_1468[16];
    if (v200 != 0) {
        sub_144d9c130(v200);
    }
    return;
}

void sub_143397a30(struct s_143397a30_0 *a1)
{
    struct s_143397a30_32 *v1;
    struct s_143397a30_33 *v2;
    uint8_t v3, v15;
    struct s_143397a30_34 *v4;
    uint32_t v5, v8, v17, v18;
    uint64_t v6, v20;
    struct s_143397a30_36 *v7;
    void *v9, *v19, *v21;
    uint128_t v10, v13, v14;
    float v11;
    v256_t v12;
    struct s_143397a30_37 *v16;
    bool v22;
    uint8_t local_d8[113];
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_143397a30_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143397a30_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe6b_8 = v2->f0xe6b_8 | 1;
    }
    v3 = v1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) {
        return;
    }
    v6 = sub_144f54fa0(*(uint32_u *)(v1->f0x20_64 + 648));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_143397a30_36 *)sub_144f205d0(*(uint32_u *)v6);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x12c_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v1 + 112;
    local_58 = *(uint128_t *)v9;
    sub_144dc3790(&local_58, local_48);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_48, 0,   &v10);
    v11 = v7->f0x130_f32;
    if (as_f32((uint32_t)v10) > v11 * v11) {
        return;
    }
    v12 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_d8[48] = *(v256_u *)((void *)v1 + 80);
    *(v256_u *)&local_d8[32] = v12;
    v13 = *(uint128_t *)v9;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[96] = 0;
    v15 = v1->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)v1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_d8 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[4] = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 1;
    *(uint32_u *)&local_d8[24] = v8;
    *(uint128_t *)&local_d8[80] = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13), u128(0x3f4ccccd, 0x0));
    v18 = a1->f0xc_32;
    if (v18 == 0) {
        *(uint8_t *)&local_d8[112] = 1;
        sub_143397c60(local_d8);
    } else {
        v19 = (void *)a1->f0x10_64;
        v20 = (uint64_t)v18 << 4;
        v21 = (void *)sub_144d9c140(16, v20);
        *(ptr_u *)&local_d8[104] = v21;
        v22 = v21 == NULL;
        if (v22) {
            __trap("bp");
        }
        *(uint32_u *)&local_d8[96] = v18;
        memcpy(v21, v19, v20);
        *(uint32_u *)&local_d8[100] = v18;
        *(uint8_t *)&local_d8[112] = 1;
        sub_143397c60(local_d8);
        if (!v22) {
            sub_144d9c130(v21);
        }
    }
    return;
}

void sub_143397c60(struct s_143397c60_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143397c60_32 *v2;
    uint8_t local_89;
    uint8_t local_88[48];
    uint8_t local_58[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_58[16] = a1->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a1;
    v2 = (struct s_143397c60_32 *)sub_140058310(local_58, v1, &local_89, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e911f0(v2, local_88, (void *)a1 + 32);
    v2->f0x42b_8 = a1->f0x70_8;
    if (a1->f0x64_32 >= 3) {
        v3 = 32;
        v4 = 0;
        do {
            v5 = a1->f0x68_64 + v3;
            *(uint128_t *)local_88 = *(uint128_t *)(v5 - 32);
            *(uint128_t *)&local_88[16] = *(uint128_t *)(v5 - 16);
            *(uint128_t *)&local_88[32] = *(uint128_t *)v5;
            sub_1408c3170(v2, local_88);
            v4 = v4 + 1;
            v3 = v3 + 48;
        } while (v4 < a1->f0x64_32 / 3);
    }
    if (local_89 != 0) {
        sub_140b6c9d0(v2); return;
    }
    return;
}
