#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/system/system_142219620.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad5f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_1450803f0.h"
#include "americas/src/sub_story/game/network/network_145083020.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_145723b00.h"
#include "americas/src/sub_story/game/scene/scene_145f179d0.h"

void sub_144fab520(struct s_144fab520_0 *a1, struct s_144fab520_1 *a2, uint8_t a3)
{
    void *v1, *v3, *v5, *v7, *v21, *v23, *v36, *v57, *v58, *v151, *v161, *v164;
    v256_t v2, v22, v60;
    uint32_t v4, v19, v24, v26;
    uint128_t v6, v8, v9, v10, v31, v38, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v152, v153, v154, v156, v157, v158, v159, v160, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v177, v178;
    struct s_144fab520_33 *v11, *v25;
    uint8_t v12, v13, v17, v18, v20;
    bool v14, v15;
    uint64_t v16, v28, v30, v32, v33, v34, v37, v39, v41, v42, v162, v163, v176, v181;
    uint16_t v27;
    int32_t v29, v35, v59, v155;
    struct s_144fab520_34 *v40;
    struct s_144fab520_35 *v56, *v136;
    struct s_144fab520_36 *v165;
    float v179, v180;
    uint8_t local_238[64];
    uint8_t local_1f8[16];
    uint8_t local_1e8[96];
    uint8_t local_188[64];
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;

    v1 = ((char *)((void *)a2)) + 80;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a2)) + 96;
    v4 = a2->f0x10_32;
    v5 = ((char *)((void *)a2)) + 248;
    v6 = *(uint128_u *)v5;
    *(v256_u *)local_238 = v2;
    *(v256_u *)&local_238[16] = *(v256_u *)v3;
    v7 = ((char *)((void *)a2)) + 128;
    v8 = *(uint128_t *)v7;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    *(uint128_t *)&local_238[48] = v10;
    sub_140104090(local_188, a2, 0);
    v11 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    v12 = v11->f0x10_8;
    v13 = (a2->f0x156_8 ^ 3) | (v12 ^ 5);
    v14 = v13 == 0;
    v15 = v12 != 6;
    if (v15) {
        v16 = v13;
        v17 = 0;
    } else {
        v16 = v11->f0x78_64;
        v17 = v16 != v11->f0x80_64;
    }
    v18 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)local_188, *(uint128_u *)local_238)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_188[16], *(uint128_u *)&local_238[16])) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_188[32], *(uint128_u *)&local_238[32])) & 7) == 0) {
                v19 = movemask32x4(v_fcmp_oeq32x4(v10, *(uint128_u *)&local_188[48]));
                v18 = (~(uint8_t)v19 & 7) != 0;
            }
        }
    }
    a1->f0x88_64 = (uint64_t)a2;
    a1->f0x90_32 = v4;
    a1->f0x96_8 = v14;
    a1->f0x97_16 = 0;
    a1->f0x99_8 = 0;
    a1->f0x94_8 = 1;
    v20 = v17 | v18;
    v21 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v21 = *(uint128_u *)v5;
    v22 = *(v256_u *)&local_238[32];
    *(v256_u *)a1 = *(v256_u *)local_238;
    v23 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v23 = v22;
    a1->f0x40_64 = (uint64_t)v11;
    a1->f0xc_32 = 0xfffe;
    a1->f0x1c_32 = 0xffff;
    a1->f0x2c_32 = v20;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = v6;
    a1->f0x58_64 = (uint64_t)v11;
    a1->f0x3c_32 = 0xbf800000;
    if (__builtin_expect(!!(*(uint64_u *)&g_149dd71d8 != 0), 0)) {
        if (!(((uint32_t)2144 >> (v11->f0x10_32 & 0x1f)) & 1)) {
            *(uint16_u *)&local_1e8[4] = (uint16_t)sub_1401c0010(a2, 0xfffe);
            *(uint16_u *)&local_1e8[6] = 0xffff;
            v24 = a2->f0x10_32;
            *(uint32_u *)local_1e8 = v24 + (v24 == 0);
            v25 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            if (__builtin_expect(!!(v25->f0x10_8 != 6), 0)) {
                v26 = 0;
            } else {
                v26 = v25->f0x98_16;
            }
            a1->f0x3c_32 = (uint32_t)sub_144fac420(a2, local_1e8, -(int32_t)((a1->f0x2c_32 & 2) == 0) | (a1->f0xc_32 - v26), 0);
            if (v12 == 6) {
                v27 = v11->f0x98_16;
                goto L_b10;
            }
            v27 = 0;
            goto L_b10;
        }
    }
    if (__builtin_expect(!!(v15), 1)) {
        v27 = 0;
    } else {
        v27 = v11->f0x98_16;
    }
L_b10:
    *(uint64_u *)local_1e8 = 0;
    *(uint32_u *)&local_1e8[8] = 0;
    *(uint16_u *)&local_1e8[12] = v27;
    *(ptr_u *)&local_1e8[16] = local_238;
    *(ptr_u *)&local_1e8[24] = local_188;
    *(uint32_u *)&local_1e8[32] = 0;
    *(uint8_t *)&local_1e8[64] = 0;
    *(uint128_u *)&local_1e8[72] = 0;
    *(ptr_u *)&local_1e8[88] = a2;
    *(uint128_u *)&local_1e8[40] = 0;
    *(uint64_u *)&local_1e8[56] = 0;
    v28 = *(uint64_u *)(a2->f0x0_64 + 616);
    if (__builtin_expect(!!(v28 != (uint64_t)class_146535930__vf77), 0)) {
        if (v28 != (uint64_t)class_14651c380__vf77) {
            if (v28 != (uint64_t)sub_144e89130) {
                ((fn_t)v28)(a2, local_1e8);
            }
        } else {
            class_14651c380__vf77((struct class_14651c380 *)a2, ((struct s_14001b020_1 *)(local_1e8)));
        }
    } else {
        class_146535930__vf77((struct class_146535930 *)a2, ((struct s_14001b020_1 *)(local_1e8)));
    }
    v29 = *(uint32_u *)&local_1e8[8];
    if (__builtin_expect(!!(v29 > 0), 0)) {
        if (a3 == 0 || a1->f0x80_32 != (uint32_t)v29) {
            a1->f0x80_32 = v29;
            v30 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_14a95dee0 + 152)), ((int64_t)v29 << 5) + ((int64_t)v29 << 6), 16)));
            if (v30 != 0) {
                *(v256_u *)(v30 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v30 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v30 = v256(0, 0, 0, 0);
            }
            a1->f0x68_64 = v30;
            a1->f0x70_64 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_14a95dee0 + 152)), (uint64_t)a1->f0x80_32 << 7, 16)));
            a1->f0x78_64 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_14a95dee0 + 152)), *(uint64_u *)local_1e8, 16)));
        }
        v31 = *(uint128_u *)&a1->f0x68_64;
        v32 = *(uint64_u *)local_1e8;
        if (v32 != 0) {
            v33 = a1->f0x78_64;
            *(uint64_u *)&local_1e8[48] = v33;
            *(uint64_u *)&local_1e8[56] = (int32_t)v32 + v33;
            *(uint64_u *)&local_1e8[40] = v33;
        }
        *(uint128_u *)&local_1e8[72] = v31;
        v34 = *(uint64_u *)(a2->f0x0_64 + 624);
        if (v34 != (uint64_t)class_14651c380__vf78) {
            if (v34 != (uint64_t)class_146535930__vf78) {
                ((fn_t)v34)(a2, local_1e8);
            } else {
                class_146535930__vf78((struct class_146535930 *)a2, ((uint64_t)(local_1e8)));
            }
        } else {
            class_14651c380__vf78((struct class_14651c380 *)a2, ((struct s_140106a40_2 *)(local_1e8)));
        }
        v35 = a1->f0x80_32;
        if (v35 >= 1) {
            v36 = (void *)a1->f0x68_64;
            v37 = ((int64_t)v35 << 5) + ((int64_t)v35 << 6);
            v38 = *(uint128_t *)v21;
            v39 = 0;
            do {
                v38 = v38 | *(uint128_u *)(((char *)(v36)) + v39 + 72);
                v39 = v39 + 96;
            } while (v37 != v39);
            *(uint128_t *)v21 = v38;
        }
    } else {
        *(uint128_u *)(((char *)((void *)a1)) + 116) = 0;
        *(uint128_u *)&a1->f0x68_64 = 0;
    }
    sub_144e43930(a2, ((struct s_14016a100_0 *)(local_1f8)));
    v40 = (struct s_144fab520_34 *)a2->f0x20_64;
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        v41 = *(uint64_u *)(v40->f0x0_64 + 272);
        if (__builtin_expect(!!(v41 != (uint64_t)class_146622660__vf34), 1)) {
            v42 = *(uint64_u *)local_1f8;
            if (v41 != (uint64_t)class_14667ad00__vf34) {
                ((fn_t)v41)(v40, local_138, v42);
            } else {
                class_14667ad00__vf34((struct class_14667ad00 *)v40, local_138, v42);
            }
            v43 = *(uint128_t *)local_138;
        } else {
            v44 = *(uint128_t *)(((char *)((void *)v40)) + 192);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        }
        v46 = *(uint128_t *)v7;
        v47 = *(uint128_t *)v1;
        v48 = *(uint128_t *)v3;
        v49 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = v_shuffle32x4(v47, v49, 0, 4, 1, 5);
        v52 = v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v50, v50, 1, 3)), 0x4200000042000000, v_fneg32x4(v46)));
        v53 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
        v54 = (uint32_t)v52;
        v55 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v47, v49, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v51, v53, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v51, v53, 0, 4, 1, 5))));
    } else {
        v55 = *(uint128_t *)(*(uint64_u *)(a2->f0x8_64 + 32) + 80);
    }
    v56 = (struct s_144fab520_35 *)a1->f0x60_64;
    if (__builtin_expect(!!(v56 == NULL), 1)) {
        v56 = (struct s_144fab520_35 *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_14a95dee0 + 152)), 128, 16);
        a1->f0x60_64 = (uint64_t)v56;
    }
    v57 = (void *)a1->f0x68_64;
    v58 = (void *)a1->f0x70_64;
    v59 = a1->f0x80_32;
    *(uint128_t *)(((char *)((void *)v56)) + 112) = v55;
    v56->f0xc_32 = v20;
    v60 = *(v256_u *)local_188;
    *(v256_u *)&local_138[32] = *(v256_u *)&local_188[32];
    *(v256_u *)local_138 = v60;
    sub_145083e10(((struct s_140118050_0 *)(local_138)), ((struct s_140118050_0 *)(local_238)), v11);
    v61 = *(uint128_t *)local_238;
    v62 = *(uint128_t *)local_138;
    v63 = *(uint128_t *)&local_238[16];
    v64 = *(uint128_t *)&local_138[16];
    v65 = *(uint128_t *)&local_238[32];
    v66 = *(uint128_t *)&local_138[32];
    v67 = (uint32_t)v55;
    v68 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v64, v65), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v62, v61), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v62, v63), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v62, v65), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v71, v68, 0, 2, 4, 6), v_shuffle32x4(v71, v68, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v72, v69, 0, 2, 4, 6), v_shuffle32x4(v72, v69, 1, 3, 5, 7));
    v77 = v_shuffle32x4(v_fmul32x4(v65, v66), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)v56)) + 80) = v_fmuladd32x4(v_fsub32x4(v65, v66), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v63, v64), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v_fsub32x4(v61, v62), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&local_238[48], *(uint128_u *)&local_138[48]))));
    v80 = v_fadd32x4(v_shuffle32x4(v73, v77, 0, 2, 4, 6), v_shuffle32x4(v73, v77, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v78, v80, 0, 2, 4, 6), v_shuffle32x4(v78, v80, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v80, v78, 0, 2, 4, 6), v_shuffle32x4(v80, v78, 1, 3, 5, 7));
    v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = v_shuffle32x4(v82, v82, 0, 1, 7, 4);
    v89 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = v_fadd32x4(v_shuffle32x4(v82, v82, 1, 3, 4, 5), v_shuffle32x4(v83, v83, 1, 2, 7, 5));
    v92 = v_fadd32x4(v88, v91);
    v93 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v88, v91), v92, 0, 1, 2, 7));
    v94 = rsqrtps(v93);
    v95 = v_shuffle32x4(v_fmul32x4(v61, v66), 0, 0, 1, 2, 7);
    v96 = v_shuffle32x4(v_fmul32x4(v63, v66), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 2, 4, 6), v_shuffle32x4(v96, u128(0x3f0000003f000000, 0x3f0000003f000000), 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v95, u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 2, 4, 6), v_shuffle32x4(v95, u128(0x3f0000003f000000, 0x3f0000003f000000), 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v76, v98, 0, 2, 4, 6), v_shuffle32x4(v76, v98, 1, 3, 5, 7));
    v100 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v80, v97, 0, 2, 4, 6), v_shuffle32x4(v80, v97, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v75, u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 2, 4, 6), v_shuffle32x4(v75, u128(0x3f0000003f000000, 0x3f0000003f000000), 1, 3, 5, 7)), 2, 0, 5, 4);
    v101 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
    v102 = v_fadd32x4(v101, v100);
    v103 = v_fsub32x4(v100, v101);
    v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v93, v_fmul32x4(v94, v94)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v105 = v_shuffle32x4(v102, v103, 4, 1, 2, 3);
    v106 = v_shuffle32x4(v102, v103, 0, 5, 2, 3);
    v107 = (uint32_t)v104;
    v108 = (uint32_t)v_fcmp_olt32x4(0, v92);
    v109 = v_select32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v_shuffle32x4(v103, v93, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v87, v90) & v_fcmp_olt32x4(v85, v90), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v102, v103, 1, 0, 6, 6), v93, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v85, v87), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v106, v106, 1, 2), v93, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 2, 5, 4), v93, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)v56)) + 96) = v_shuffle32x4(v109 ^ u128(0x8000000080000000, 0x8000000080000000), v109, 0, 1, 2, 7);
    v110 = *(uint128_t *)(((char *)((void *)v11)) + 32);
    v111 = *(uint128_t *)(((char *)((void *)v11)) + 48);
    *(uint64_u *)(((char *)((void *)v56)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)v56)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)v56)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v56)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)v56)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)v56)) + 72) = 0x3f800000;
    v112 = v_fmul32x4(v_fsub32x4(v110, v111), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v113 = v_fmul32x4(v_fadd32x4(v110, v111), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)local_1f8 = v112;
    local_148 = v113;
    if (v20 != 0) {
        v114 = (uint32_t)v113;
        v115 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
        v116 = *(uint128_t *)&local_238[32];
        v117 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), *(uint128_u *)&local_188[32], v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), *(uint128_u *)&local_188[16], v_fmuladd32x4(*(uint128_t *)local_188, v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)&local_188[48]))), *(uint128_u *)&local_238[48]);
        v118 = v_shuffle32x4(v61, v116, 0, 4, 1, 5);
        v119 = (uint32_t)v117;
        v120 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
        v121 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v61, v116, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v118, v115, 2, 6, 3, 7), v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v118, v115, 0, 4, 1, 5))));
        v122 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
        v123 = v_fneg32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7));
        v124 = v_fmuladd32x4(v123, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v120));
        v125 = v_fmuladd32x4(v123, u128(0x3f800000, 0x0), v_fmul32x4(v120, 0x3f80000000000000));
        v126 = v_fadd32x4(v124, v124);
        v127 = v_fadd32x4(v125, v125);
        v128 = v_fmuladd32x4(v123, 0x3f80000000000000, v_fmul32x4(v120, 0x3f800000));
        v129 = (uint32_t)v112;
        v130 = v_fadd32x4(v128, v128);
        v131 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v130, v122, u128(0x3f800000, 0x0)), v_fmuladd32x4(v123, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7), v120))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v122, v127, 0x3f800000), v_fmuladd32x4(v123, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v120))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v122, v126, 0x3f80000000000000), v_fmuladd32x4(v123, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v120))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v112, v112, 1, 1, 5, 5))));
        v132 = v_fmin_x86_32x4(v_fsub32x4(v113, v112), v_fsub32x4(v121, v131));
        v133 = v_fmax_x86_32x4(v_fadd32x4(v113, v112), v_fadd32x4(v121, v131));
        v112 = v_fmul32x4(v_fsub32x4(v133, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v113 = v_fmul32x4(v_fadd32x4(v133, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)local_1f8 = v112;
        local_148 = v113;
    }
    if (__builtin_expect(!!(v59 > 0), 0)) {
        sub_1450847d0((uint32_t)v59, v57, v58, local_238, ((uint64_t)(&local_148)), ((uint64_t)(local_1f8)));
        v112 = *(uint128_t *)local_1f8;
        v113 = local_148;
    }
    v134 = (uint32_t)v113;
    *(uint128_t *)v56 = v_shuffle32x4(v112, *(uint128_u *)v56, 0, 1, 2, 7);
    v135 = *(uint128_t *)local_238;
    *(uint128_t *)(((char *)((void *)v56)) + 16) = v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), *(uint128_u *)&local_238[32], v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), *(uint128_u *)&local_238[16], v_fmuladd32x4(v135, v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)&local_238[48])));
    v136 = (struct s_144fab520_35 *)a1->f0x60_64;
    v137 = v136->f0x4_32;
    v138 = v136->f0x0_32;
    v139 = v136->f0x8_32;
    v140 = v_fmuladd32x4(*(uint128_u *)v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)(((char *)((void *)a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v137, v137, 0, 0, 0, 0), u128(0x3ac49ba63ac49ba6, 0x3ac49ba63ac49ba6))));
    v141 = *(uint128_t *)(((char *)((void *)v136)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fsub32x4(v141, v140);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fadd32x4(v140, v141);
    v142 = v11->f0x50_32;
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = v11->f0x54_32;
    v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
    v146 = v11->f0x58_32;
    v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
    v148 = *(uint128_t *)&v11->f0x50_32;
    v149 = v_fmuladd32x4(v147, *(uint128_u *)&local_188[32], v_fmuladd32x4(v145, *(uint128_u *)&local_188[16], v_fmuladd32x4(v143, *(uint128_t *)local_188, *(uint128_u *)&local_188[48])));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v149;
    v150 = v_fmuladd32x4(v147, *(uint128_u *)&local_238[32], v_fmuladd32x4(v145, *(uint128_u *)&local_238[16], v_fmuladd32x4(v143, v135, *(uint128_u *)&local_238[48])));
    v151 = ((char *)((void *)a1)) + 224;
    v152 = v_shuffle32x4(v_fsub32x4(v150, v149), *(uint128_u *)v151, 0, 1, 2, 7);
    *(uint128_t *)v151 = v152;
    v153 = v_fsub32x4(v148, *(uint128_u *)(((char *)((void *)v11)) + 64));
    v154 = v11->f0x14_32;
    v155 = a1->f0x80_32;
    v156 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rsqrtps(v158);
    v160 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v158), v_shuffle32x4(v154, v154, 0, 0, 0, 0));
    if (v155 > 0) {
        v161 = (void *)a1->f0x68_64;
        v162 = ((int64_t)v155 << 5) + ((int64_t)v155 << 6);
        v163 = 0;
        for (;;) {
            v164 = ((char *)(v161)) + v163;
            v165 = ((struct s_1408c1460_36 *)(*(ptr_u *)(((char *)(v164)) + 64)));
            v166 = v165->f0x40_32;
            v167 = v165->f0x44_32;
            v168 = v165->f0x48_32;
            v163 = v163 + 96;
            v169 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), *(uint128_u *)(((char *)(v164)) + 32), v_fmuladd32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), *(uint128_u *)(((char *)(v164)) + 16), v_fmuladd32x4(*(uint128_t *)v164, v_shuffle32x4(v166, v166, 0, 0, 0, 0), *(uint128_u *)(((char *)(v164)) + 48)))), v150);
            v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = rsqrtps(v172);
            v174 = v165->f0x14_32;
            v160 = v_fmax_x86_32x4(v160, v_fadd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172)));
            if (v162 == v163) break;
        }
    } else {
        v162 = v155;
    }
    *(uint128_t *)v151 = v_shuffle32x4(v152, v160, 0, 1, 2, 7);
    v175 = *(uint128_t *)(((char *)((void *)v136)) + 80);
    v176 = *(uint64_u *)(a2->f0x0_64 + 656);
    if (__builtin_expect(!!(v176 != (uint64_t)sub_14503f490), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v176))(a2, v162, 0.0, u128(0xbf000000bf000000, 0xbf000000bf000000))   != 0) {
            local_f8 = *(uint128_t *)(a1->f0x60_64 + 80);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 83))(a2, &local_f8)   != 0) goto L_b24;
            sub_145f179d0(a1);
            goto L_b24;
        }
    }
    v177 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7)));
    v180 = as_f32(rsqrtss(as_u32(v179)));
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v179), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v180 * v180 * v179, -0.5f, 0.5f), v180, v180) * v179), 0, 32))) > 50.0f), 0)) {
        sub_145f179d0(a1);
    }
L_b24:
    if (__builtin_expect(!!(*(uint8_t *)&local_1e8[64] == 1), 0)) {
        v181 = *(uint64_u *)&local_1e8[48];
        if (v181 != 0) {
            sub_144d9c130(v181);
        }
    }
    return;
}

void *sub_144fac3c0(struct s_144fac3c0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_140104070(a1, a2);
    if (__builtin_expect(!!(((a2 == 0) | (v1 != NULL)) == 0), 0)) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18_8) != 0) {
            sub_142219620(a1, a2, a3);
        }
    }
    return v1;
}

uint128_t sub_144fac420(struct s_144fac560_0 *a1, void *a2, uint32_t a3, struct s_144fac420_3 *a4)
{
    if (a4 == NULL) {
        return sub_144fac560(a1, a2, a3);
    }
    if ((int8_t)a4->f0xfb_8 < 0) {
        return sub_144fac560(a1, a2, a3);
    }
    return 0;
}

void class_146535930__vf77(struct class_146535930 *self, struct s_144fac670_2 *a2)
{
    struct s_144fac440_32 *v1;
    struct s_144fac440_33 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2 || (self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144fac440_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fac440_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 96);
    if (v3 == (uint64_t)class_14653e240__vf12) {
        class_14653e240__vf12((struct class_14653e240 *)v2, ((struct class_14651ccc0 *)(self)), a2); return;
    }
    if (v3 != (uint64_t)sub_144e89130) {
        if (v3 != (uint64_t)class_146545240__vf12) {
            ((fn_t)v3)(v2, self, a2); return;
        }
        class_146545240__vf12((struct class_146545240 *)v2, __noarg, a2); return;
    }
    return;
}

void class_14653e240__vf12(struct class_14653e240 *self, struct class_14651ccc0 *a2, struct s_144fac820_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;

    if (self->f0x860_64 != (uint64_t)a2) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fac590(self) != 0), 0)) {
        v1 = (void *)self->f0x928_64;
        v2 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 72);
        if (v3 != (uint64_t)sub_144fac820) {
            ((fn_t)v3)(v1, v2, a3); return;
        }
        sub_144fac820(__noarg, ((struct s_140001440_32 *)(v2)), a3); return;
    }
    return;
}

uint64_t sub_144fac560(struct s_144fac560_0 *a1, void *a2, uint16_t a3)
{
    if (a1 == NULL) {
        return sub_140104bc0(0, 0, a2, a3);
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return sub_140104bc0(0, a1, a2, a3);
    }
    return sub_140104bc0(((struct class_1462e6510 *)(a1->f0x48_64)), a1, a2, a3);
}

int32_t sub_144fac590(struct class_14653e240 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x237_8 & 2) != 0), 1)) {
        return v1;
    }
    v2 = (void *)a1->f0x860_64;
    if (*(uint8_t *)(((char *)(v2)) + 342) == 1 || (*(uint8_t *)(((char *)(v2)) + 29) & 2) != 0) {
        if ((*(uint8_t *)(((char *)(v2)) + 26) & 0x20) == 0) {
            return v1;
        }
        if ((uint8_t)sub_144f47530(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            return v1;
        }
    }
    return 0;
}

void class_14651c380__vf77(struct class_14651c380 *self, struct s_144fac820_2 *a2)
{
    struct s_144fac5e0_32 *v1;
    struct s_144fac5e0_33 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2 || (self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144fac5e0_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fac5e0_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 96);
    if (v3 == (uint64_t)class_14653e240__vf12) {
        class_14653e240__vf12((struct class_14653e240 *)v2, ((struct class_14651ccc0 *)(self)), a2); return;
    }
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144e89130), 0)) {
        ((fn_t)v3)(v2, self, a2); return;
    }
    return;
}

uint64_t class_146545240__vf12(struct class_146545240 *self, uint64_t a2, struct s_144fac670_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v6;
    uint8_t v2;
    void *v3;
    struct s_144fac670_32 *v4;
    int32_t v5;
    struct s_144fac670_33 *v7;

    v1 = self->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250) - 12;
    if (v2 < 3) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)(v1 + 156);
    v4 = (struct s_144fac670_32 *)sub_14515d910(*(uint32_u *)v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_144fac730(v4, (int16_t)self->f0x220_16 > -1) != 0) {
            v5 = v4->f0x94_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    sub_144fac950(((struct s_14002cd70_0 *)(*(uint64_u *)(v4->f0x98_64 + (v6 << 3)))), a3);
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
    }
    v7 = (struct s_144fac670_33 *)sub_144da0df0(*(uint32_u *)v3);
    if (v7 != NULL) {
        if ((v7->f0x28_8 & 4) == 0) {
            v7 = (struct s_144fac670_33 *)self->vt->vf60(self);
            if ((uint8_t)(uint64_t)v7 != 0) {
                a3->f0x0_64 = a3->f0x0_64 + 112;
                a3->f0x8_32 = a3->f0x8_32 + 1;
            }
        }
    }
    return (uint64_t)v7;
}

int8_t sub_144fac730(struct s_144fac730_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v9;
    struct s_144fac730_32 *v3;
    struct s_144fac730_33 *v5;
    bool v8;
    uint8_t v10, v11;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_144fac730_32 *)sub_144da0df0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = ((v3->f0x28_8 & 6) == 0) & a2;
    }
    v5 = ((struct s_140007340_32 *)(*(ptr_u *)(v1 + 56)));
    if (__builtin_expect(!!((a1->f0x58_8 & 8) != 0), 0)) {
        v6 = (uint32_t)v5->f0x18_8 & 1;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x10_32;
    v8 = (v7 & 0x200) == 0;
    if (__builtin_expect(!!((v7 & 0x100) != 0), 1)) {
        v9 = 0;
    } else {
        v9 = v8;
    }
    v10 = (v6 | v4) & v9;
    v11 = ((uint8_t)sub_1401044c0(((struct s_1401044c0_0 *)(v5)), v2, 0) ^ 1) & v10;
    return v11;
}

void *class_14667ad00__vf34(struct class_14667ad00 *self, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    v1 = sub_145022fb0(self, a3);
    v2 = *(uint128_t *)(((char *)((void *)self)) + 192);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    if ((uint8_t)v1 != 255) {
        v4 = v_fadd32x4(v4, *(uint128_u *)(*(uint64_u *)(((char *)((void *)self)) + ((uint64_t)(uint8_t)v1 << 3) + 784) + 48));
    }
    *(uint128_t *)a2 = v4;
    return a2;
}

int32_t sub_144fac820(uint64_t a1, struct s_144fac820_1 *a2, struct s_144fac820_2 *a3)
{
    struct s_144fac820_32 *v1;
    uint32_t v2;

    v1 = (struct s_144fac820_32 *)sub_144e63d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x229_8 & 1) == 0), 1)) {
        v2 = (uint32_t)*(uint8_t *)&g_1492de908 + 1;
    } else {
        v2 = 2;
    }
    a3->f0x0_64 = a3->f0x0_64 + 112;
    a3->f0x8_32 = a3->f0x8_32 + v2;
    return v2;
}

void class_14651c380__vf78(struct class_14651c380 *self, struct s_144facd70_2 *a2)
{
    struct s_144fac860_32 *v1;
    struct s_144fac860_33 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2 || (self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144fac860_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fac860_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2->f0x0_64 + 104);
        if (__builtin_expect(!!(v3 != (uint64_t)class_14653e240__vf13), 1)) {
            ((fn_t)v3)(v2, self, a2); return;
        }
        class_14653e240__vf13((struct class_14653e240 *)v2, self, a2); return;
    }
    return;
}

void class_14653e240__vf13(struct class_14653e240 *self, struct class_14651c380 *a2, struct s_144facd70_2 *a3)
{
    struct s_144fac8e0_32 *v1;
    void *v2;
    uint64_t v3;

    if (self->f0x860_64 != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_144fac590(self) != 0) {
        v1 = (struct s_144fac8e0_32 *)self->f0x928_64;
        v2 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(uint64_u *)(v1->f0x0_64 + 80);
        if (v3 != (uint64_t)sub_144facd70) {
            ((fn_t)v3)(v1, v2, a3); return;
        }
        sub_144facd70(((struct s_144facd70_0 *)(v1)), ((struct class_1462e6510 *)(v2)), a3); return;
    }
    return;
}

void sub_144fac950(struct s_144fac950_0 *a1, struct s_144fac950_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint8_t v3;

    if ((uint8_t)sub_144faca00(a1) == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1194_8 & 1) != 0), 0)) {
        if (sub_145723b00(a1) != 0) {
            v1 = 1;
        } else {
            a2->f0x0_64 = a2->f0x0_64 + 128;
            a2->f0x8_32 = a2->f0x8_32 + 1;
            v1 = 0;
        }
    } else {
        v1 = 1;
    }
    v2 = a1->f0x1190_64;
    v3 = (uint8_t)sub_140104a00(*(uint32_u *)(a1->f0x1160_64 + 156), v2);
    if ((uint8_t)sub_144facab0(v2, a1->f0x1198_64) != 0) {
        a2->f0x0_64 = a2->f0x0_64 + 112;
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v4 = v1 + v3;
    if ((uint8_t)sub_144faca30(a1) != 0) {
        a2->f0x0_64 = a2->f0x0_64 + 112;
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v5 = sub_140104a30(a1);
    a2->f0x8_32 = a2->f0x8_32 + (v4 + (uint8_t)v5);
    return;
}

int8_t sub_144faca00(struct s_144faca00_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x119b_8 & 4) == 0 && a1->f0x11ae_16 != 0xffff) {
        v1 = a1->f0x1190_64;
        if (((uint32_t)v1 & 0x80060000) == 0) {
            return !((v1 >> 33) & 1);
        }
    }
    return 0;
}

int8_t sub_144faca30(struct s_144faca30_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3;
    uint8_t v4;

    v1 = *(uint32_u *)(a1->f0x1170_64 + 356);
    v2 = sub_14518e0c0(a1);
    v3 = sub_144facaf0(*(uint32_u *)(a1->f0x1180_64 + 24), v2, v1);
    v4 = (uint8_t)sub_144facab0(a1->f0x1190_64, a1->f0x1198_64) & (as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.15f);
    return v4;
}

int8_t sub_144facab0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a2 & 0x20000) != 0), 0)) {
        if (((uint8_t)a2 & 0x20) != 0) {
            v1 = 1;
        } else {
            v1 = (a2 & 4) >> 2;
        }
    } else {
        v1 = 0;
    }
    if (__builtin_expect(!!((a1 & 0x60000) != 0), 1)) {
        return 0;
    }
    return !((a2 >> 17) & 1) | v1;
}

float sub_144facaf0(uint128_t a1, float a2, float a3)
{
    float v1;

    if (as_f32((uint32_t)a1) > 1.0f || -1.0f > as_f32((uint32_t)a1)) {
        a1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < -1.0f), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    v1 = a2 * 1.2732395f * (a3 * as_f32((uint32_t)as_u128(acosf(a1))));
    return v1;
}

int32_t sub_144facb70(struct s_144facb70_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v6, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v25;
    struct s_144facb70_32 *v2;
    struct s_144facce0_0 *v3;
    uint64_t v4;
    struct s_144facb70_33 *v5;
    float v7, v8;
    void *v14, *v18;
    uint128_t v15, v19;
    struct s_144facb70_35 *v24;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144facb70_32 *)sub_144eb3750(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0), 0)) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!((a1->f0x220_8 & 1) != 0), 0)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_144facce0_0 *)sub_14515d910(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144facce0(v3) != 0);
    }
    v5 = (struct s_144facb70_33 *)sub_144fe37f0(v1);
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        v7 = 0.0f;
        v8 = a1->f0x55c_f32;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (f32_lessgreater(v7, v8) | f32_unordered(v7, v8)));
    }
    v9 = v6 - 1;
    v10 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (void *)v5->f0x38_64;
    v15 = (uint8_t)v13 & 0x7f;
    v16 = v13 >> 7;
    for (;;) {
        v17 = v16 & v9;
        v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = (uint16_t)v20;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_144facc66;
                v23 = (v17 << 4) | v22;
                if (v23 == -1) {
                    v7 = 0.0f;
                    v8 = a1->f0x55c_f32;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (f32_lessgreater(v7, v8) | f32_unordered(v7, v8)));
                }
                v24 = ((struct s_140231120_104 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3))));
                if (v24 == NULL) {
                    v7 = 0.0f;
                    v8 = a1->f0x55c_f32;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (f32_lessgreater(v7, v8) | f32_unordered(v7, v8)));
                }
                v7 = as_f32(v24->f0xb4_32);
                v8 = a1->f0x55c_f32;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (f32_lessgreater(v7, v8) | f32_unordered(v7, v8)));
            continue_144facc66:
                v25 = (v21 - 1) & v21;
                v21 = v25;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
            v7 = 0.0f;
            break;
        }
        v16 = v17 + 1;
    }
    v8 = a1->f0x55c_f32;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (f32_lessgreater(v7, v8) | f32_unordered(v7, v8)));
}

int32_t sub_144facce0(struct s_144facce0_0 *a1)
{
    struct s_144facce0_34 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_144facce0_35 *v6;
    int16_t v7;

    v1 = ((struct s_1400be700_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 24) + 368)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x94_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_140f470c0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v6 == NULL) goto continue_b6;
        v7 = v6->f0x11ae_16;
        if (v7 != -1) {
            v5 = v5 | (*(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v7 << 1)) != 0xffff ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
    continue_b6:
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return v5;
}

int32_t sub_144facd70(struct s_144facd70_0 *a1, struct s_144facd70_1 *a2, struct s_144facd70_2 *a3)
{
    struct class_14667b950 *v1;
    void *v2, *v15, *v23;
    bool v3;
    struct s_144facd70_32 *v4;
    struct s_144facd70_34 *v5;
    uint64_t v6, v13, v29, v30, v31, v64, v65, v84, v85;
    uint128_t v7, v10, v11, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v67, v69, v70, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83;
    uint32_t v8, v14;
    float v9, v47, v68, v71;
    struct s_144facd70_35 *v12;
    v256_t v66;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint8_t local_228[80];
    uint8_t local_1d8[96];
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct class_14667b950 *)((a3->f0x28_64 + 15) & 0xfffffffffffffff0);
    v2 = ((char *)((void *)v1)) + 112;
    v3 = (uint64_t)v2 > a3->f0x38_64;
    if (__builtin_expect(!!(v3 || v1 == NULL), 0)) {
        if (v3) {
            v1 = NULL;
        } else {
            a3->f0x28_64 = (uint64_t)v2;
            if (v1 != NULL) {
                ((struct class_14667b950 *)(v1))->ctor(1.0f);
            }
        }
    } else {
        a3->f0x28_64 = (uint64_t)v2;
        ((struct class_14667b950 *)(v1))->ctor(1.0f);
    }
    sub_144fad540(v1, a1->f0x2c_32);
    v4 = (struct s_144facd70_32 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf31();
    v5 = ((struct s_140150ff0_33 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (a1->f0x14_8 != 1) {
        v6 = v5->f0x78_64 + 48;
    } else {
        v6 = v5->f0x78_64 + ((uint32_t)a1->f0x1c_16 << 6) + 48;
    }
    v7 = *(uint128_t *)v6;
    v8 = a2->f0x9c_32;
    v9 = a1->f0xe0_f32 + a1->f0x28_f32;
    *(uint64_u *)&local_228[64] = 0x8000000080000000;
    *(uint64_u *)&local_228[72] = 0x8000000080000000;
    v10 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_shuffle32x4(v10, v7, 4, 5, 2, 3);
    v12 = (struct s_144facd70_35 *)sub_144e63d10(v8);
    if ((int8_t)v12->f0x228_8 < 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, u128(0x8000000080000000, 0x8000000080000000))   == 0) {
            v13 = __clobbered_rdx;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_228)), 0x8133de19);
            if (*(uint8_t *)local_228 == 0) {
                v13 = __clobbered_rdx;
            } else {
                v14 = *(uint32_u *)&local_228[4];
                if (v14 == -1) {
                    v13 = v14;
                } else {
                    class_1462e6510__vf27((struct class_1462e6510 *)a2, v14, local_228);
                    v11 = v_shuffle32x4(v10, *(uint128_u *)&local_228[48], 4, 5, 2, 3);
                    v13 = __clobbered_rdx;
                }
            }
        }
    } else {
        v13 = __clobbered_rdx;
    }
    v15 = (void *)a3->f0x10_64;
    v16 = (uint32_t)v11;
    v17 = *(uint128_t *)v15;
    v18 = *(uint128_t *)(((char *)(v15)) + 48);
    v19 = *(uint128_t *)(((char *)(v15)) + 16);
    v20 = *(uint128_t *)(((char *)(v15)) + 32);
    v21 = v_fmul32x4(v17, 0);
    *(uint128_t *)&local_1d8[80] = v18;
    *(uint128_t *)local_228 = v_fmuladd32x4(v20, 0, v_fmuladd32x4(v19, 0, v17));
    *(uint128_t *)&local_228[16] = v_fmuladd32x4(v20, 0, v_fadd32x4(v19, v21));
    *(uint128_t *)&local_228[32] = v_fadd32x4(v20, v_fmuladd32x4(v19, 0, v21));
    v22 = (uint32_t)v7;
    *(uint128_t *)&local_228[48] = v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v18)));
    v23 = (void *)a3->f0x18_64;
    v24 = *(uint128_t *)v23;
    v25 = *(uint128_t *)(((char *)(v23)) + 48);
    v26 = *(uint128_t *)(((char *)(v23)) + 16);
    v27 = *(uint128_t *)(((char *)(v23)) + 32);
    v28 = v_fmul32x4(v24, 0);
    *(uint128_t *)local_1d8 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, 0, v24));
    *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v27, 0, v_fadd32x4(v26, v28));
    *(uint128_t *)&local_1d8[32] = v_fadd32x4(v27, v_fmuladd32x4(v26, 0, v28));
    *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v27, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v25)));
    v29 = v4->f0xf8_64;
    v30 = (v12->f0x220_32 >> 9) & 1 ? (uint64_t)0x800441d21c4 : 0x820441d35c4;
    v31 = (uint8_t)sub_144e238f0(a2->f0x9c_32) == 0 ? v30 : v30 | 0x20000000000;
    if ((v12->f0x229_8 & 1) != 0) {
        v32 = v12->f0x8b0_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint128_t)as_u32(as_f32((uint32_t)v33) * 0.63661975f);
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_ftosi_rtz32x4(v_fadd32x4(v35, (v35 & *(uint128_u *)&local_228[64]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v37 = v_sitof32x4(v36);
        v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v33));
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
        v42 = v36 & u128(0x100000001, 0x100000001);
        v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
        *(uint128_t *)&local_1d8[64] = v_select32x4(v_sub32x4(0, v42), v41, v40);
        v44 = *(uint128_t *)&local_228[64];
        v45 = v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0);
        v46 = *(uint128_t *)&local_1d8[64];
        v47 = v12->f0xa48_f32 - a1->f0x70_f32;
        v48 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ v44);
        local_238 = v31;
        local_240 = v29;
        local_248 = (uint64_t)local_168;
        local_230 = 0;
        v49 = v_shuffle32x4(v48, (uint128_t)as_u32(f32_max_x86(v47, 0.1f)), -1, 4, -1, -1);
        v50 = v_fmul32x4(v48, v49);
        v51 = v_fmul32x4(v_select32x4(v45, v43, v43 ^ v44), v49);
        v52 = v_shuffle32x4(v50, v50, 3, 2, 5, 7);
        v53 = v_shuffle32x4(insert128(v49, (uint64_t)v_fadd32x4(v51, v52), 64, 64), v_fsub32x4(v52, v51), 0, 1, 6, 3);
        v54 = v_shuffle32x4(v53, v53, 0, 2, 7, 7);
        v55 = v_fadd32x4(v54, v7);
        v56 = v_fsub32x4(v7, v54);
        v57 = *(uint128_t *)&local_1d8[80];
        v58 = (uint32_t)v55;
        v59 = (uint32_t)v56;
        v60 = v_fsub32x4(v11, v54);
        v61 = v_fadd32x4(v54, v11);
        v62 = (uint32_t)v60;
        v63 = (uint32_t)v61;
        *(uint64_u *)local_1d8 = 0x3f800000;
        *(uint64_u *)&local_1d8[8] = 0;
        *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1d8[24] = 0;
        *(uint64_u *)&local_1d8[32] = 0;
        *(uint64_u *)&local_1d8[40] = 0x3f800000;
        *(uint64_u *)local_228 = 0x3f800000;
        *(uint64_u *)&local_228[8] = 0;
        *(uint64_u *)&local_228[16] = 0x3f80000000000000;
        *(uint64_u *)&local_228[24] = 0;
        *(uint64_u *)&local_228[32] = 0;
        *(uint64_u *)&local_228[40] = 0x3f800000;
        *(uint64_u *)local_168 = 0x3f800000;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)&local_168[16] = 0x3f80000000000000;
        *(uint64_u *)&local_168[24] = 0;
        *(uint64_u *)&local_168[32] = 0;
        *(uint64_u *)&local_168[40] = 0x3f800000;
        *(uint64_u *)local_128 = 0x3f800000;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)&local_128[16] = 0x3f80000000000000;
        *(uint64_u *)&local_128[24] = 0;
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0x3f800000;
        *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v27, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v25)));
        *(uint128_t *)&local_228[48] = v_fmuladd32x4(v20, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v57)));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v27, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v25)));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v20, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v57)));
        v64 = (v13 & 0xffffffffffff0000) | 1;
        v65 = (uint64_t)local_128;
        sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), v64, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(v65)), local_248, local_240, local_238, local_230);
    } else if (*(uint8_t *)&g_1492de908 == 1) {
        v66 = *(v256_u *)local_228;
        *(v256_u *)&local_168[32] = *(v256_u *)&local_228[32];
        *(v256_u *)local_168 = v66;
        v67 = *(uint128_t *)(((char *)((void *)v12)) + 2080);
        sub_144e40a00(v12, &local_178);
        v68 = *(float_u *)&g_1492de914;
        v69 = local_178;
        v70 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_238 = v31;
        local_240 = v29;
        local_230 = 0;
        v71 = v68 * *(float_u *)&g_14abce278;
        local_248 = (uint64_t)local_1d8;
        v72 = *(uint32_u *)&g_1492de90c;
        v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0), v_fsub32x4(v69, v67)), 0, 0, 1, 6, 3);
        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
        v83 = *(uint32_u *)&g_1492de910;
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80), v_fmul32x4(v82, v75), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v70)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v82, v80), v_shuffle32x4(v72, v72, 0, 0, 0, 0)), v_shuffle32x4(v83, v83, 0, 0, 0, 0)), *(uint128_u *)&local_168[48]);
        v84 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
        v85 = (uint64_t)local_168;
        sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), v84, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(v85)), local_248, local_240, local_238, local_230);
    }
    return sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 0, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(local_228)), ((uint64_t)(local_1d8)), v29, v31, 0);
}
