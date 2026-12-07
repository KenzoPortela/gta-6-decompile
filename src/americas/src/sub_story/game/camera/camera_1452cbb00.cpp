#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_14243d4d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dd9c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a8df0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"

void sub_1452cbb00(struct s_1452cbb00_0 *a1)
{
    uint64_t rbx;
    uint128_t xmm5;
    uint128_t v1, v102, v103, v110, v111, v112, v113, v114, v115, v142, v152, v153, v154, v155, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v207, v208, v209, v213;
    void *v2, *v13, *v14, *v15, *v20, *v28, *v29, *v54, *v62, *v64, *v66, *v74, *v83, *v92, *v93, *v137,
        *v143, *v149, *v150, *v158, *v160, *v180, *v181, *v182, *v193, *v212;
    uint32_t v3, v7, v9, v10, v11, v12, v21, v22, v24, v26, v27, v32, v35, v38, v41, v44, v47, v50, v57,
        v60, v61, v69, v72, v73, v75, v79, v81, v87, v90, v91, v94, v99, v106, v109, v126, v127, v129,
        v131, v133, v135, v136, v145, v163, v164, v165, v167, v168, v172, v174, v176, v177, v178, v179,
        v185, v192, v194;
    int32_t v4, v5, v55, v56, v65, v68, v84, v86, v101, v141, v146, v157, v189;
    uint64_t v6, v19, v23, v53, v58, v63, v70, v82, v88, v107, v108, v119, v128, v151, v159, v169, v170,
        v171, v184;
    struct s_1452cbb00_32 *v8;
    struct s_1452cbb00_33 *v16;
    uint8_t v17, v33, v36, v39, v42, v45, v48, v98, v105, v116, v117, v118, v147, v148, v162;
    int64_t v18, v67, v85, v173;
    struct s_1452cbb00_34 *v25;
    struct s_1452cbb00_35 *v30;
    int16_t v31, v34, v37, v40, v43, v46, v49;
    struct s_1452cbb00_36 *v51;
    float v52, v121, v144, v156, v210, v211;
    struct s_1452cbb00_37 *v59;
    struct s_1452cbb00_39 *v71;
    struct s_1452cbb00_40 *v76;
    struct s_144fe0120_1 *v77;
    struct s_1452cd040_0 *v78;
    struct s_1452cbb00_41 *v80;
    struct s_1452cbb00_42 *v89;
    struct s_1452cbb00_43 *v95;
    struct s_144fe0120_0 *v96;
    bool v97, v122, v123;
    struct s_1452cbb00_55 *v100;
    struct s_1452cbb00_56 *v104;
    struct s_1452cbb00_45 *v120;
    struct s_1452cbb00_46 *v124;
    struct s_1452cbb00_47 *v125;
    struct s_1452cbb00_48 *v130;
    struct s_1452cbb00_49 *v132;
    struct s_1452cbb00_50 *v134;
    struct s_1452cbb00_51 *v138;
    struct s_1452cbb00_52 *v139;
    struct s_1452cbb00_53 *v140;
    struct s_1452cbb00_57 *v161;
    struct s_1452cbb00_58 *v166;
    struct s_1452cbb00_61 *v175;
    struct s_1452cbb00_62 *v183;
    struct s_1452cbb00_63 *v186;
    struct s_1452cbb00_64 *v187;
    struct s_1404cb2c0_0 *v188;
    struct s_1452cbb00_66 *v190;
    struct s_1452cbb00_67 *v191;
    struct s_1452cbb00_59 *v195;
    struct s_1452cbb00_60 *v206;
    uint8_t local_221;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint32_t local_1f4;
    uint8_t local_1f0[8];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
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

    v1 = *(uint32_u *)&g_14abbef4c;
    *(uint32_u *)&g_1475962c0 = 0;
    v2 = ((char *)((void *)a1)) + 0xc520;
    v3 = *(uint32_u *)&g_14abbef50;
    a1->f0xbe98_64 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0xbe98_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb524_8 << 2) + 0xb518), (uint128_t)*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb544_8 << 2) + 0xb538), 0, 4, 2, 3));
    v4 = *(uint32_u *)&g_147596398 - v3;
    *(uint32_u *)&g_147596398 = ~(v4 >> 31) & v4;
    v5 = a1->f0xcca0_32;
    if (v5 != 0) {
        v6 = ((int64_t)v5 << 2) + ((int64_t)v5 << 4);
        rbx = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v2)) + rbx);
            if (v7 == 0x1ffff) goto continue_b11;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            v11 = ~v10 & v8->f0x30_32;
            if (v11 != 0) goto continue_b11;
            v12 = v10 & 0x7fe0000;
            if (v12 != (v7 & 0xfffe0000)) goto continue_b11;
            v13 = (void *)v8->f0x0_64;
            if (v13 == NULL) goto continue_b11;
            v14 = ((char *)(v13)) + v9 * v8->f0x8_32;
            if ((uint8_t)sub_144fb28c0(*(uint32_u *)(((char *)(v14)) + 156)) == 0) goto continue_b11;
            if (sub_1453df200(*(uint8_t *)(((char *)(v14)) + 48)) == 0) goto continue_b11;
            v15 = (void *)VCALL(v14, 45)(v14, 1, v12, v11);
            if (v15 == NULL) {
                xmm5 = __clobbered_xmm5;
                goto continue_b11;
            }
            v16 = (struct s_1452cbb00_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v15, 44)(v15))), 0xe68a4a98);
            if (v16 == NULL) {
                xmm5 = __clobbered_xmm5;
                goto continue_b11;
            }
            v17 = (v16->f0x74_8 & 0xfc) + 1;
            v16->f0x74_8 = v17;
            if (__builtin_expect(!!(*(int32_u *)&g_147596398 < 1), 0)) {
                v16->f0x74_8 = v17 & 0xf9;
                xmm5 = __clobbered_xmm5;
            } else {
                xmm5 = __clobbered_xmm5;
            }
        continue_b11:
            rbx = rbx + 20;
        } while (v6 != rbx);
    }
    sub_1404cb0f0(a1);
    sub_1404cb050(((struct s_1404cb050_0 *)(a1)));
    v18 = *(uint64_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v18 != 0), 1)) {
        v19 = ((uint64_t)(sub_14520d780()));
        local_210 = v18;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = (void *)(v19 + 164);
        } else {
            v20 = (void *)&g_14aab8510;
        }
        v21 = *(uint32_u *)v20;
        local_218 = (uint64_t)v2;
        if (a1->f0xbe78_32 != v21) {
            sub_1404cf730(((struct class_1461d7020 *)(((char *)((void *)a1)) + 112)));
        }
        a1->f0xbe78_32 = v21;
        local_220 = (uint64_t)a1;
        if (*(uint32_u *)&g_14aa553c4 != 0) {
            v22 = v21 >> 16;
            v23 = 0;
            do {
                v24 = *(uint32_u *)(g_14aa553c8 + (v23 << 2));
                if (v24 == 0x1ffff) goto continue_b25;
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) != 0) goto continue_b25;
                if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_b25;
                v28 = (void *)v25->f0x0_64;
                if (v28 == NULL) goto continue_b25;
                v29 = ((char *)(v28)) + v26 * v25->f0x8_32;
                v30 = (struct s_1452cbb00_35 *)sub_1452ccf50(((struct s_1400016d0_33 *)(v29)));
                if (v30 == NULL) goto continue_b25;
                v31 = v30->f0x34c_16;
                if (__builtin_expect(!!(v31 > -1), 1)) {
                    v32 = (uint32_t)sub_145292680((uint32_t)v31);
                    v18 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                    if (v32 == 0xc840f14a || v32 == 0x6e86fcf6) {
                        v33 = 0;
                    } else {
                        v33 = 1;
                        v18 = 0;
                    }
                    if ((v32 == 0x6e86fcf6 || v32 == 0xc840f14a) && v33 == 0) goto L_b41;
                } else {
                    v18 = 0;
                }
                v34 = v30->f0x374_16;
                if (__builtin_expect(!!(v34 > -1), 0)) {
                    v35 = (uint32_t)sub_145292680((uint32_t)v34);
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    if (v35 == 0xc840f14a || v35 == 0x6e86fcf6) {
                        v36 = 0;
                    } else {
                        rbx = (uint32_t)v18;
                        v36 = 1;
                    }
                    if (v35 == 0x6e86fcf6 || v35 == 0xc840f14a) {
                        v18 = (uint32_t)rbx;
                        if (v36 == 0) goto L_b41;
                    }
                } else {
                    rbx = (uint32_t)v18;
                }
                v37 = v30->f0x39c_16;
                if (v37 > -1) {
                    v38 = (uint32_t)sub_145292680((uint32_t)v37);
                    v18 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                    if (!(v38 == 0xc840f14a || v38 == 0x6e86fcf6)) {
                        v39 = 1;
                        v18 = (uint32_t)rbx;
                    } else {
                        v39 = 0;
                    }
                    if ((v38 == 0x6e86fcf6 || v38 == 0xc840f14a) && v39 == 0) goto L_b41;
                } else {
                    v18 = (uint32_t)rbx;
                }
                v40 = v30->f0x3c4_16;
                if (v40 > -1) {
                    v41 = (uint32_t)sub_145292680((uint32_t)v40);
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    if (!(v41 == 0xc840f14a || v41 == 0x6e86fcf6)) {
                        rbx = (uint32_t)v18;
                        v42 = 1;
                    } else {
                        v42 = 0;
                    }
                    if (v41 == 0x6e86fcf6 || v41 == 0xc840f14a) {
                        v18 = (uint32_t)rbx;
                        if (v42 == 0) goto L_b41;
                    }
                } else {
                    rbx = (uint32_t)v18;
                }
                v43 = v30->f0x3ec_16;
                if (v43 > -1) {
                    v44 = (uint32_t)sub_145292680((uint32_t)v43);
                    v18 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                    if (!(v44 == 0xc840f14a || v44 == 0x6e86fcf6)) {
                        v45 = 1;
                        v18 = (uint32_t)rbx;
                    } else {
                        v45 = 0;
                    }
                    if ((v44 == 0x6e86fcf6 || v44 == 0xc840f14a) && v45 == 0) goto L_b41;
                } else {
                    v18 = (uint32_t)rbx;
                }
                v46 = v30->f0x414_16;
                if (v46 > -1) {
                    v47 = (uint32_t)sub_145292680((uint32_t)v46);
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    if (!(v47 == 0xc840f14a || v47 == 0x6e86fcf6)) {
                        rbx = (uint32_t)v18;
                        v48 = 1;
                    } else {
                        v48 = 0;
                    }
                    if (v47 == 0x6e86fcf6 || v47 == 0xc840f14a) {
                        v18 = (uint32_t)rbx;
                        if (v48 == 0) goto L_b41;
                    }
                } else {
                    rbx = (uint32_t)v18;
                }
                v49 = v30->f0x43c_16;
                if (v49 > -1) {
                    v50 = (uint32_t)sub_145292680((uint32_t)v49);
                    if (v50 == 0xc840f14a) goto L_b75;
                    v18 = (uint32_t)rbx;
                    if (v50 == 0x6e86fcf6) goto L_b75;
                } else {
                    v18 = (uint32_t)rbx;
                }
            L_b41:
                if ((uint8_t)v18 == 0) goto continue_b25;
            L_b75:
                v51 = (struct s_1452cbb00_36 *)local_220;
                v52 = *(float_u *)(((char *)((void *)v51)) + ((uint64_t)v51->f0xb934_8 << 2) + 0xb928);
                if (__builtin_expect(!!(v52 == 0.0f), 0)) {
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v21, v22) != 0) {
                        if (v21 != *(uint32_u *)(((char *)(v29)) + 160)) goto continue_b25;
                    }
                }
                v53 = ((uint64_t)(sub_1404caec0(*(uint32_u *)(((char *)(v29)) + 156))));
                if (v53 == 0) goto continue_b25;
                v54 = (void *)(v53 + 32);
                v55 = *(uint32_u *)v54;
                if (v55 < 1) goto continue_b25;
                *(uint64_u *)local_208 = local_220 + 112;
                v18 = 0;
                v56 = v55;
                do {
                    v57 = *(uint32_u *)(v53 + (v18 << 2));
                    v58 = (uint64_t)v57 & 0x1ffff;
                    if (v58 == 0x1ffff) goto continue_b81;
                    v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3))));
                    if (v59 == NULL) goto continue_b81;
                    v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
                    if (((v60 >> 17) & 0x3ff) != v57 >> 22) goto continue_b81;
                    v61 = v59->f0x30_32;
                    if ((v60 & v61) != v61) goto continue_b81;
                    v62 = (void *)v59->f0x0_64;
                    if (v62 != NULL) {
                        sub_1452cd040(((struct class_1461d7020 *)(*(uint64_u *)local_208)), ((struct s_140026960_0 *)(((char *)(v62)) + (uint32_t)v58 * v59->f0x8_32)), 0);
                        v56 = *(uint32_u *)v54;
                    }
                continue_b81:
                    v18 = v18 + 1;
                } while (v18 < v56);
                rbx = (uint64_t)g_14abbe7c0;
            continue_b25:
                v23 = v23 + 1;
            } while (v23 < *(uint32_u *)&g_14aa553c4);
        }
        v63 = ((uint64_t)(sub_1404caec0(*(uint32_u *)(local_210 + 156))));
        a1 = (struct s_1452cbb00_0 *)local_220;
        if (v63 != 0) {
            v64 = (void *)(v63 + 32);
            v65 = *(uint32_u *)v64;
            if (v65 >= 1) {
                v66 = ((char *)((void *)a1)) + 112;
                v67 = 0;
                v68 = v65;
                do {
                    v69 = *(uint32_u *)(v63 + (v67 << 2));
                    v70 = (uint64_t)v69 & 0x1ffff;
                    if (v70 == 0x1ffff) goto continue_b97;
                    v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
                    if (v71 == NULL) goto continue_b97;
                    v72 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                    if (((v72 >> 17) & 0x3ff) != v69 >> 22) goto continue_b97;
                    v73 = v71->f0x30_32;
                    if ((v72 & v73) != v73) goto continue_b97;
                    v74 = (void *)v71->f0x0_64;
                    if (v74 != NULL) {
                        sub_1452cd040(((struct class_1461d7020 *)(v66)), ((struct s_140026960_0 *)(((char *)(v74)) + (uint32_t)v70 * v71->f0x8_32)), 1);
                        v68 = *(uint32_u *)v64;
                    }
                continue_b97:
                    v67 = v67 + 1;
                } while (v67 < v68);
            }
        }
        v75 = (uint32_t)sub_1404caea0(0x3a5504c2);
        local_1f4 = v75;
        if (v75 == 0) {
            *(uint64_u *)local_1f0 = 0;
            v76 = (struct s_1452cbb00_40 *)local_218;
            v77 = (struct s_144fe0120_1 *)local_210;
        } else {
            v78 = ((struct class_1461d7020 *)(((char *)((void *)a1)) + 112));
            *(ptr_u *)&local_1e8[24] = ((char *)((void *)a1)) + 0xcca4;
            *(uint64_u *)local_1f0 = 0;
            v77 = (struct s_144fe0120_1 *)local_210;
            v76 = (struct s_1452cbb00_40 *)local_218;
            local_200 = (uint64_t)v78;
            v79 = 0;
            do {
                v80 = (struct s_1452cbb00_41 *)sub_1404caee0(0x3a5504c2, v79);
                if (__builtin_expect(!!(v80 == NULL), 0)) {
                    a1 = (struct s_1452cbb00_0 *)local_220;
                } else {
                    v81 = v80->f0x9c_32;
                    *(uint32_u *)local_208 = v79;
                    v82 = ((uint64_t)(sub_1404caec0(v81)));
                    if (v82 != 0) {
                        v83 = (void *)(v82 + 32);
                        v84 = *(uint32_u *)v83;
                        if (v84 >= 1) {
                            v85 = 0;
                            v86 = v84;
                            do {
                                v87 = *(uint32_u *)(v82 + (v85 << 2));
                                v88 = (uint64_t)v87 & 0x1ffff;
                                if (v88 == 0x1ffff) goto continue_b110;
                                v89 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v87 >> 17) & 0x1f) << 3))));
                                if (v89 == NULL) goto continue_b110;
                                v90 = *(uint32_u *)(v89->f0x28_64 + (v88 << 2));
                                if (((v90 >> 17) & 0x3ff) != v87 >> 22) goto continue_b110;
                                v91 = v89->f0x30_32;
                                if ((v90 & v91) != v91) goto continue_b110;
                                v92 = (void *)v89->f0x0_64;
                                if (__builtin_expect(!!(v92 != NULL), 0)) {
                                    sub_1452cd040(v78, ((struct s_140026960_0 *)(((char *)(v92)) + (uint32_t)v88 * v89->f0x8_32)), 0);
                                    v86 = *(uint32_u *)v83;
                                }
                            continue_b110:
                                v85 = v85 + 1;
                            } while (v85 < v86);
                        }
                    }
                    sub_1404cb380(((struct s_1404cb850_0 *)(local_220)), v80, v77);
                    v93 = ((char *)((void *)v80)) + 112;
                    local_178 = *(uint128_t *)v93;
                    sub_144dc3790(&local_178, local_1e8);
                    v94 = v80->f0x9c_32;
                    v95 = (struct s_1452cbb00_43 *)sub_144fa1860(v94);
                    if (v95 == NULL) {
                        a1 = (struct s_1452cbb00_0 *)local_220;
                        v76 = (struct s_1452cbb00_40 *)local_218;
                        v79 = *(uint32_u *)local_208;
                    } else {
                        v96 = (struct s_144fe0120_0 *)sub_1452ccfb0(v94);
                        v97 = (void *)v96 == v77;
                        local_221 = v97;
                        if (__builtin_expect(!!(v97 ^ (v96 != NULL)), 0)) {
                            v98 = (uint8_t)sub_144fe0120(v96, v77, 0, 0, 1, 1);
                            v99 = v80->f0x9c_32;
                        } else {
                            v99 = v94;
                            v98 = 0;
                        }
                        if ((uint8_t)sub_144f47580(v99, 1, 0) != 0) {
                            a1 = (struct s_1452cbb00_0 *)local_220;
                            v100 = (struct s_1452cbb00_55 *)a1->f0xb010_64;
                            if (__builtin_expect(!!(v100 == NULL), 1)) {
                                v77 = (struct s_144fe0120_1 *)local_210;
                                v76 = (struct s_1452cbb00_40 *)local_218;
                                v79 = *(uint32_u *)local_208;
                                goto continue_b143;
                            }
                            v101 = a1->f0xcca0_32;
                            if (v101 != 96) {
                                v77 = (struct s_144fe0120_1 *)local_210;
                                local_1b8 = *(uint128_t *)(((char *)((void *)v77)) + 112);
                                sub_144dc3790(&local_1b8, &local_138);
                                v102 = *(uint128_t *)local_1e8;
                                v103 = local_138;
                                a1->f0xcca0_32 = v101 + 1;
                                v104 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                v105 = local_221;
                                v106 = (uint32_t)(((uint64_t)v80 - v104->f0x0_64) / v104->f0x8_32) & 0x1ffff;
                                v107 = (int64_t)v101 * 20;
                                v108 = local_218 + v107;
                                *(uint32_u *)v108 = (*(uint32_u *)(v104->f0x28_64 + ((uint64_t)v106 << 2)) & 0xfffe0000) | v106;
                                *(uint8_t *)(v108 + 8) = 0;
                                *(uint8_t *)(v108 + 9) = v105;
                                *(uint8_t *)(v108 + 10) = 1;
                                if ((void *)v96 != v77) {
                                    v109 = 0;
                                } else {
                                    v110 = v_fsub32x4(v102, v103);
                                    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                    v114 = rsqrtps(v113);
                                    v115 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113);
                                    v109 = insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) <= v100->f0x50_f32), 0, 32) & 0x3f000000;
                                }
                                v76 = (struct s_1452cbb00_40 *)local_218;
                                v78 = (struct s_1452cd040_0 *)local_200;
                                a1 = (struct s_1452cbb00_0 *)local_220;
                                v79 = *(uint32_u *)local_208;
                                *(uint32_u *)(((char *)((void *)v76)) + v107 + 4) = v109;
                                goto continue_b143;
                            }
                            v78 = (struct s_1452cd040_0 *)local_200;
                            v77 = (struct s_144fe0120_1 *)local_210;
                            v76 = (struct s_1452cbb00_40 *)local_218;
                        } else {
                            v116 = *(uint8_t *)(sub_144e59150(v99) + 43);
                            v117 = ((v116 & 2) >> 1) & v116;
                            if (__builtin_expect(!!(v117 != 0), 0)) {
                                v118 = 1;
                            } else {
                                v118 = (v95->f0xe58_8 & 0x40) >> 6;
                            }
                            v119 = sub_1404cafc0(v80);
                            v120 = (struct s_1452cbb00_45 *)local_220;
                            v121 = *(float_u *)(((char *)((void *)v120)) + ((uint64_t)v120->f0xb994_8 << 2) + 0xb988);
                            v122 = f32_unordered(0.0f, v121);
                            v123 = f32_lessgreater(0.0f, v121);
                            if ((v118 | (uint8_t)v119) == 1 && (v117 | (v97 | v98) | (v123 | v122)) != 0) {
                                v124 = (struct s_1452cbb00_46 *)local_220;
                                local_148 = *(uint128_t *)local_1e8;
                                sub_1404cb2c0(((struct s_1404cb2c0_0 *)(v124)), &local_148);
                                if (__builtin_expect(!!(v124->f0xcca0_32 == 96), 0)) {
                                    v78 = (struct s_1452cd040_0 *)local_200;
                                    v77 = (struct s_144fe0120_1 *)local_210;
                                    a1 = (struct s_1452cbb00_0 *)local_220;
                                    v76 = (struct s_1452cbb00_40 *)local_218;
                                    v79 = *(uint32_u *)local_208;
                                    goto continue_b143;
                                }
                                v125 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                v126 = (uint32_t)(((uint64_t)v80 - v125->f0x0_64) / v125->f0x8_32) & 0x1ffff;
                                v127 = *(uint32_u *)(v125->f0x28_64 + ((uint64_t)v126 << 2)) & 0xfffe0000;
                                v128 = ((int32_t (*)(FD_ANYARGS))sub_1404cb110)(v80, __noarg);
                                v129 = v80->f0x9c_32;
                                v130 = (struct s_1452cbb00_48 *)sub_1450e1520(v129);
                                if (v130 == NULL) {
                                    v131 = 0xffffffff;
                                } else {
                                    v132 = (struct s_1452cbb00_49 *)v130->f0x88_64;
                                    if (v132 == NULL) {
                                        v131 = 0xffffffff;
                                    } else {
                                        v133 = v132->f0x18_32;
                                        if (v133 == 0x1ffff) {
                                            v131 = 0xffffffff;
                                        } else {
                                            v134 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                            v135 = v133 & 0x1ffff;
                                            v136 = *(uint32_u *)(v134->f0x28_64 + ((uint64_t)v135 << 2));
                                            if ((~v136 & v134->f0x30_32) != 0) {
                                                v131 = 0xffffffff;
                                            } else if ((v136 & 0x7fe0000) != (v133 & 0xfffe0000)) {
                                                v131 = 0xffffffff;
                                            } else {
                                                v137 = (void *)v134->f0x0_64;
                                                if (v137 == NULL) {
                                                    v131 = 0xffffffff;
                                                } else {
                                                    v138 = (struct s_1452cbb00_51 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v137)) + v135 * v134->f0x8_32 + 156));
                                                    if (v138 == NULL) {
                                                        v131 = 0xffffffff;
                                                    } else {
                                                        v139 = (struct s_1452cbb00_52 *)v138->f0x28_64;
                                                        if (v139 == NULL) {
                                                            v131 = 0xffffffff;
                                                        } else {
                                                            v140 = (struct s_1452cbb00_53 *)v139->f0x28_64;
                                                            if (v140 == NULL) {
                                                                v131 = 0xffffffff;
                                                            } else {
                                                                v141 = *(uint32_u *)(v140->f0x10_64 + 44);
                                                                if (v141 < 416676503) {
                                                                    if (v141 != -1101297303) {
                                                                        if (v141 != -957766203) {
                                                                            v131 = (uint64_t)(v141 == 860033945) * 3 - 1;
                                                                        } else {
                                                                            v131 = 3;
                                                                        }
                                                                    } else {
                                                                        v131 = 0;
                                                                    }
                                                                } else if (v141 == 416676503) {
                                                                    v131 = 0;
                                                                } else if (v141 == 1159398588) {
                                                                    v131 = 3;
                                                                } else if (v141 != 970310034) {
                                                                    v131 = (uint64_t)(v141 == 860033945) * 3 - 1;
                                                                } else {
                                                                    v131 = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v77 = (struct s_144fe0120_1 *)local_210;
                                v142 = *(uint128_t *)v93;
                                v143 = ((char *)((void *)v77)) + 112;
                                local_188 = v142;
                                local_198 = *(uint128_t *)v143;
                                a1 = (struct s_1452cbb00_0 *)local_220;
                                v144 = as_f32((uint32_t)sub_1404cbab0(((struct s_1404cbab0_0 *)(a1)), &local_188, v129, &local_198, (uint32_t)v128));
                                if ((void *)v96 == v77) {
                                    v144 = v144 * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb5f4_8 << 2) + 0xb5e8);
                                }
                                v76 = (struct s_1452cbb00_40 *)local_218;
                                v145 = v127 | v126;
                                if ((uint8_t)v119 != 0) {
                                    v146 = a1->f0xcf24_32;
                                    v147 = local_221;
                                    v148 = v147;
                                    if (v146 != 32) {
                                        v149 = *(ptr_u *)&local_1e8[24];
                                        a1->f0xcf24_32 = v146 + 1;
                                        v150 = ((char *)(v149)) + (int64_t)v146 * 20;
                                        *(uint32_u *)v150 = v145;
                                        *(float_u *)(((char *)(v150)) + 4) = v144;
                                        *(uint8_t *)(((char *)(v150)) + 8) = 0;
                                        *(uint8_t *)(((char *)(v150)) + 9) = v147;
                                        *(uint8_t *)(((char *)(v150)) + 10) = 0;
                                        *(uint32_u *)(((char *)(v150)) + 12) = v131;
                                        *(uint32_u *)(((char *)(v150)) + 16) = v128;
                                        v151 = *(uint64_u *)local_1f0;
                                        a1->f0xbe98_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb514_8 << 2) + 0xb508);
                                        a1->f0xbe9c_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0xb534_8 << 2) + 0xb528);
                                        *(uint64_u *)local_1f0 = (v151 & 0xffffffffffffff00) | ((uint8_t)v151 | (*(int32_u *)&g_147596398 < 1));
                                    }
                                } else {
                                    v148 = local_221;
                                }
                                local_1a8 = *(uint128_t *)v143;
                                sub_144dc3790(&local_1a8, &local_158);
                                v152 = v_fsub32x4(*(uint128_t *)local_1e8, local_158);
                                v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                v156 = as_f32(rsqrtss((uint32_t)v155));
                                if (10000.0f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v155)), 0, 32) & insert128(v155, as_u32(f32_fma(f32_fma(-0.5f, v156 * v156 * as_f32((uint32_t)v155), 0.5f), v156, v156) * as_f32((uint32_t)v155)), 0, 32)))) {
                                    v157 = a1->f0xcca0_32;
                                    a1->f0xcca0_32 = v157 + 1;
                                    v158 = ((char *)((void *)v76)) + (int64_t)v157 * 20;
                                    *(uint32_u *)v158 = v145;
                                    *(float_u *)(((char *)(v158)) + 4) = v144;
                                    *(uint8_t *)(((char *)(v158)) + 8) = 0;
                                    *(uint8_t *)(((char *)(v158)) + 9) = v148;
                                    *(uint8_t *)(((char *)(v158)) + 10) = 0;
                                    *(uint32_u *)(((char *)(v158)) + 12) = v131;
                                    *(uint32_u *)(((char *)(v158)) + 16) = v128;
                                }
                                v78 = (struct s_1452cd040_0 *)local_200;
                                v79 = *(uint32_u *)local_208;
                                goto continue_b143;
                            }
                            if ((uint8_t)sub_144fb28c0(v80->f0x9c_32) != 0) {
                                v159 = ((uint64_t)(sub_1453df200(v80->f0x30_8)));
                                v77 = (struct s_144fe0120_1 *)local_210;
                                v76 = (struct s_1452cbb00_40 *)local_218;
                                v79 = *(uint32_u *)local_208;
                                if (v159 == 0) {
                                    a1 = (struct s_1452cbb00_0 *)local_220;
                                    goto continue_b143;
                                }
                                v160 = (void *)VCALL(v80, 45)(v80, 1);
                                if (v160 == NULL) {
                                    a1 = (struct s_1452cbb00_0 *)local_220;
                                    goto continue_b143;
                                }
                                v161 = (struct s_1452cbb00_57 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v160, 44)(v160))), 0xe68a4a98);
                                a1 = (struct s_1452cbb00_0 *)local_220;
                                if (v161 == NULL) goto continue_b143;
                                v162 = v161->f0x74_8;
                                if ((v162 & 1) == 0) goto continue_b143;
                                v161->f0x68_64 = 0;
                                v161->f0x74_8 = v162 & 0xfe;
                                goto continue_b143;
                            }
                            v77 = (struct s_144fe0120_1 *)local_210;
                            a1 = (struct s_1452cbb00_0 *)local_220;
                            v76 = (struct s_1452cbb00_40 *)local_218;
                        }
                        v79 = *(uint32_u *)local_208;
                    }
                }
            continue_b143:
                v163 = v79 + 1;
                v79 = v163;
            } while (v79 != local_1f4);
        }
        v164 = (uint32_t)sub_1404caea0(0xc9b954ea);
        if (v164 != 0) {
            v165 = 0;
            do {
                v166 = (struct s_1452cbb00_58 *)sub_1404caee0(0xc9b954ea, v165);
                if (v166 == NULL) goto continue_b175;
                v167 = v166->f0x9c_32;
                if ((uint8_t)sub_144e23920(v167) == 0) {
                    v168 = v167;
                } else {
                    v169 = sub_1404cb600(v167);
                    v170 = sub_144dc06c0((uint32_t)v169);
                    if (!((float)(int64_t)(uint64_t)(uint32_t)v170 > *(float_u *)(g_1475962c8 + ((uint64_t)*(uint8_t *)&g_1475962d4 << 2)))) {
                        v168 = v167;
                    } else {
                        sub_1452cd690(v166, 1, 0xffffffff, -1.0f);
                        v168 = v166->f0x9c_32;
                    }
                }
                if ((uint8_t)sub_144db7b40(v168) == 0) goto continue_b175;
                if ((uint8_t)sub_1404cb550(v168) == 0) goto continue_b175;
                v171 = sub_1404cb5d0(v168);
                if ((float)(int64_t)(uint64_t)(uint32_t)v171 > *(float_u *)(g_1475962c8 + ((uint64_t)*(uint8_t *)&g_1475962d4 << 2))) {
                    sub_1452cd690(v166, 1, 0xffffffff, -1.0f);
                }
            continue_b175:
                v172 = v165 + 1;
                v165 = v172;
            } while (v164 != v165);
            v77 = (struct s_144fe0120_1 *)local_210;
        }
        v173 = (int32_t)a1->f0xcca0_32;
        sub_1452ce6d0(v76, ((struct s_1404cf070_0 *)(((char *)((void *)v76)) + v173 * 20)), v173, v77);
        sub_1404cd130(a1);
        sub_1404cb580(a1);
        sub_1404ccc20(a1);
        sub_1404cd5b0(a1);
        sub_1404ccb70(((struct s_1404ccb70_0 *)(a1)));
        if ((*(uint8_t *)local_1f0 & (a1->f0xcca0_32 != 0)) != 0) {
            v174 = v76->f0x0_32;
            if (v174 != 0x1ffff) {
                v175 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v176 = v174 & 0x1ffff;
                v177 = *(uint32_u *)(v175->f0x28_64 + ((uint64_t)v176 << 2));
                v178 = ~v177 & v175->f0x30_32;
                if (v178 == 0) {
                    v179 = v177 & 0x7fe0000;
                    if (v179 == (v174 & 0xfffe0000)) {
                        v180 = (void *)v175->f0x0_64;
                        if (v180 != NULL) {
                            v181 = ((char *)(v180)) + v176 * v175->f0x8_32;
                            if ((uint8_t)sub_144fb28c0(*(uint32_u *)(((char *)(v181)) + 156)) != 0) {
                                if (sub_1453df200(*(uint8_t *)(((char *)(v181)) + 48)) != 0) {
                                    v182 = (void *)VCALL(v181, 45)(v181, 1, v179, v178);
                                    if (v182 != NULL) {
                                        v183 = (struct s_1452cbb00_62 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v182, 44)(v182))), 0xe68a4a98);
                                        if (v183 != NULL) {
                                            v183->f0x74_8 = v183->f0x74_8 | 4;
                                        }
                                    }
                                }
                            }
                            *(uint32_u *)&g_147596398 = 1000;
                        }
                    }
                }
            }
        }
        v184 = sub_1404caea0(0x2c9c4e99);
        if (__builtin_expect(!!((uint32_t)v184 != 0), 0)) {
            v185 = 0;
            for (;;) {
                v186 = (struct s_1452cbb00_63 *)sub_1404caee0(0x2c9c4e99, v185);
                if (v186 != NULL) {
                    v187 = (struct s_1452cbb00_64 *)sub_144fa1860(v186->f0x9c_32);
                    if (v187 != NULL) {
                        local_1c8 = *(uint128_t *)(((char *)((void *)v186)) + 112);
                        sub_144dc3790(&local_1c8, local_1e8);
                        if ((v187->f0xe58_8 & 0x40) != 0) {
                            v188 = (struct s_1404cb2c0_0 *)local_220;
                            local_168 = *(uint128_t *)local_1e8;
                            sub_1404cb2c0(v188, &local_168);
                            if (__builtin_expect(!!((uint8_t)sub_1404cafc0(v186) != 0), 0)) {
                                v189 = *(uint32_u *)(local_220 + 0xd1a8);
                                if (v189 != 32) {
                                    v190 = (struct s_1452cbb00_66 *)local_220;
                                    v190->f0xd1a8_32 = v189 + 1;
                                    v191 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                    v192 = (uint32_t)(((uint64_t)v186 - v191->f0x0_64) / v191->f0x8_32) & 0x1ffff;
                                    v193 = ((char *)((void *)v190)) + (int64_t)v189 * 20;
                                    *(uint32_u *)(((char *)(v193)) + 0xcf28) = (*(uint32_u *)(v191->f0x28_64 + ((uint64_t)v192 << 2)) & 0xfffe0000) | v192;
                                    *(uint8_t *)(((char *)(v193)) + 0xcf30) = 1;
                                }
                            }
                        }
                    }
                }
                v194 = v185 + 1;
                if (__builtin_expect(!!((uint32_t)v184 == v194), 0)) {
                    a1 = (struct s_1452cbb00_0 *)local_220;
                    break;
                }
                v185 = v194;
                v184 = (uint32_t)v184;
            }
        }
        v195 = (struct s_1452cbb00_59 *)local_210;
        if (local_1f4 != 0) {
            v196 = *(uint128_t *)(((char *)((void *)v195)) + 112);
            v197 = *(uint128_t *)(((char *)((void *)a1)) + 0xc4e0);
            v198 = *(uint128_t *)(((char *)((void *)v195)) + 80);
            local_118 = v196;
            sub_144dc3790(&local_118, &local_f8);
            v199 = v_fsub32x4(v197, local_f8);
            v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v203 = rsqrtps(v202);
            v204 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v198, v199), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203)), 0, 0, 1, 2, 7);
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v206 = (struct s_1452cbb00_60 *)sub_145007090(v195->f0x9c_32);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) > -0.707f)) {
                if (v206 == NULL) {
                    xmm5 = __clobbered_xmm5;
                    goto L_b179;
                }
                if (v206->f0x660_32 - 5 <= 1) {
                    xmm5 = __clobbered_xmm5;
                    goto L_b179;
                }
            }
            local_128 = v196;
            sub_144dc3790(&local_128, &local_108);
            v207 = v_fsub32x4(local_108, v197);
            v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            v210 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7)));
            v211 = as_f32(rsqrtss(as_u32(v210)));
            a1->f0xc4f0_f32 = f32_max_x86(a1->f0xc4f0_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v210) & as_u32(f32_fma(f32_fma(v211 * v211 * v210, -0.5f, 0.5f), v211, v211) * v210) & 0x7fffffff));
            xmm5 = __clobbered_xmm5;
        } else {
            xmm5 = __clobbered_xmm5;
        }
    }
L_b179:
    v212 = ((char *)((void *)a1)) + 0xc4f8;
    sub_144ef0d70(((struct s_14007b770_0 *)(v212)), 0.01f, 0.01f);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v212, a1->f0xc4f0_32, *(uint32_u *)&g_14abbef40,   &v213);
    a1->f0xc4f4_f32 = as_f32((uint32_t)v213) + 3.0f;
    sub_145213d30(0x5d9c6555, insert128(xmm5, as_u32((float)(int64_t)(uint64_t)a1->f0xcca0_32), 0, 32), 0); return;
}

uint64_t sub_1452ccf50(struct s_1452ccf50_0 *a1)
{
    uint64_t v1, v3;
    struct s_1452ccf50_32 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf44), 0)) {
        v2 = (struct s_1452ccf50_32 *)((fn_t)v1)(a1, class_1462e68f0__vf44);
    } else {
        v2 = (struct s_1452ccf50_32 *)((void * (*)(FD_ANYARGS))class_1462e68f0__vf44)((struct class_1462e68f0 *)a1, 48);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 160);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465fb190__vf20), 0)) {
        return ((fn_t)v3)(v2, 0);
    }
    return class_1465fb190__vf20((struct class_1465fb190 *)v2, 0);
}

void *sub_1452ccfb0(uint32_t a1)
{
    struct s_1452ccfb0_32 *v1;

    v1 = (struct s_1452ccfb0_32 *)sub_1452ccfd0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

uint64_t sub_1452ccfd0(uint32_t a1)
{
    struct s_1452cd0d0_0 *v1;

    v1 = (struct s_1452cd0d0_0 *)sub_145311f50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1452cd0d0(v1)));
}

void *sub_1452cd000(struct s_1404cc440_0 *a1, uint32_t a2)
{
    struct s_1452cd000_32 *v1;
    void *v2;

    v1 = (struct s_1452cd000_32 *)sub_144dd9c90(((struct class_146629d10 *)(a1)), a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x0_64;
        if (v2 == NULL) {
            return sub_1404cc440(a1, v1);
        }
    }
    return v2;
}

void sub_1452cd040(struct s_1452cd040_0 *a1, struct s_1452cd040_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (void *)a2->f0x20_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)&g_149e5822c;
            if (sub_144e8f430(((char *)(v1)) + 16, v2) == 0) {
                v3 = 800;
                sub_1452cd190(((struct s_1404fecb0_35 *)(a1->f0x7498_64)), ((struct s_14003d350_38 *)(a2)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + v3))); return;
            }
        }
        return;
    }
    v3 = 1832;
    sub_1452cd190(((struct s_1404fecb0_35 *)(a1->f0x7498_64)), ((struct s_14003d350_38 *)(a2)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + v3))); return;
}

void *sub_1452cd0b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1);
    return (void *)(v1 != 0 ? v1 + 208 : v1);
}

void *sub_1452cd0d0(struct s_1452cd0d0_0 *a1)
{
    struct s_1452cd0d0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1452cd0d0_33 *v4;

    v1 = (struct s_1452cd0d0_32 *)sub_1452cd160(a1, (uint32_t)(int16_t)a1->f0x2d4_16);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_1452cd160(struct s_1452cd160_0 *a1, uint32_t a2)
{
    return (void *)((uint32_t)(int16_t)a1->f0x2d8_16 > a2 ? (uint64_t)a1 + (int64_t)(int32_t)a2 * 160 + 784 : 0);
}

void sub_1452cd190(struct s_1452cd190_0 *a1, struct s_1452cd190_1 *a2, struct s_1452cd190_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v8;
    void *v4, *v5;
    uint8_t v6;
    struct s_1452cd190_32 *v7;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)sub_1452cd240) {
        v2 = ((fn_t)v1)(a1, sub_1452cd240);
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1452cd240)(a1, 64);
    }
    if ((uint32_t)v2 != -1) {
        v3 = a3->f0x4_32;
        if (__builtin_expect(!!(v3 != a3->f0x0_32), 0)) {
            if ((uint32_t)sub_1452cd3e0(a3, a2) == -1) {
                a3->f0x4_32 = v3 + 1;
                v4 = ((char *)((void *)a3)) + ((uint64_t)v3 << 3);
                v5 = ((char *)(v4)) + 8;
                *(uint32_u *)v5 = 0x1ffff;
                *(uint8_t *)(((char *)(v4)) + 12) = 0;
                v6 = a2->f0x30_8;
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                *(uint32_u *)v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    return;
}

int32_t sub_1452cd240(struct s_1452cd240_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x10_32 - 1;
    return v1 < 3 ? (uint32_t)v1 : 0xffffffff;
}

void *sub_1452cd260(uint64_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 != 0) {
        v2 = (void *)&g_14aa56660;
        v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
        do {
            if (*(uint64_u *)(((char *)(v2)) + 8) == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return NULL;
}

void *sub_1452cd2a0(uint64_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 != 0) {
        v2 = (void *)&g_14aa56660;
        v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
        do {
            if (*(uint64_u *)(((char *)(v2)) + 8) == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return NULL;
}

uint64_t sub_1452cd2d0(uint32_t a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint32_t local_34;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499fc870));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
        return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 268)));
    }
    v4 = 0;
    v5 = (uint32_t)(v2 - 1);
    do {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = (uint32_t)sub_145352f70(v1, v6);
        if (v7 < a1) {
            v4 = v6 + 1;
        } else {
            if (v7 <= a1) {
                sub_1451e3fc0(&local_34, v1, v6);
                v3 = local_34;
                return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 268)));
            }
            v5 = v6 - 1;
        }
    } while ((int32_t)v4 <= (int32_t)v5);
    v3 = 0xffffffff;
    return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 268)));
}

void *sub_1452cd380(struct s_1452cd380_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x30_8 == 3 ? (void *)a1 : NULL;
    } else {
        v1 = NULL;
    }
    return v1;
}

int8_t sub_1452cd3a0(uint32_t a1)
{
    struct s_1452cd3a0_32 *v1;
    uint8_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) != 0), 0)) {
        v1 = (struct s_1452cd3a0_32 *)sub_144e59150(a1);
        v2 = v1->f0x2b_8;
        v3 = ((v2 & 4) == 0) & (((v2 & 2) >> 1) | v2);
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1452cd3e0(struct s_1452cd3e0_0 *a1, void *a2)
{
    uint32_t v1, v5, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v7;
    struct s_1452cd3e0_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 == (uint64_t)a2) {
            return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3);
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    } while (v4 != 0);
    return 0xffffffff;
}

void sub_1452cd4b0(struct s_1452cd4b0_0 *a1, struct s_1452cd4b0_1 *a2, float a3, struct s_144fe0120_1 *a4)
{
    struct s_1452cd4b0_32 *v1, *v12;
    uint32_t v2;
    struct s_1452cd4b0_33 *v3;
    struct s_1452cd4b0_34 *v4;
    void *v5;
    uint64_t v6, v7, v9, v11;
    int32_t v8, v10;
    uint32_t local_64;
    uint8_t local_60[20];

    v1 = (struct s_1452cd4b0_32 *)a1->f0xb010_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x44_32) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1452cd4b0_33 *)sub_144fa1860(v2);
    v4 = (struct s_1452cd4b0_34 *)sub_144da10f0(v2);
    v5 = (void *)sub_144dd79f0(v2);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    v6 = sub_144db7b40(v2);
    if (v4 == NULL || v3 == NULL || (uint8_t)v6 != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    if ((uint8_t)sub_144fe0120(a2, a4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    if (__builtin_expect(!!((v3->f0xe58_8 & 0x40) == 0), 0)) {
        v7 = v4->f0x3c0_64;
        if (!((v7 >> 12) & 1)) {
            sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
            sub_1452cd690(a2, 1, local_64, -1.0f); return;
        }
        v8 = v4->f0x3b8_32;
        if (v8 < 1) {
            sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
            sub_1452cd690(a2, 1, local_64, -1.0f); return;
        }
        v9 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v9 << 2) + 850) << 16 == 0x4c0000) break;
            v9 = v9 + 1;
            if ((uint64_t)v8 == v9) {
                sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
                sub_1452cd690(a2, 1, local_64, -1.0f); return;
            }
        }
    } else {
        v7 = v4->f0x3c0_64;
    }
    if ((v7 >> 50) & 1) {
        v10 = v4->f0x3b8_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v11 << 2) + 850) << 16 == 0x1b20000) goto L_1452cd5c0;
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    if (v5 == NULL) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
    if ((uint8_t)sub_1404cb630(v5) == 0) {
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
        sub_1452cd690(a2, 1, local_64, -1.0f); return;
    }
L_1452cd5c0:
    *(float_u *)&local_60[8] = a3;
    *(ptr_u *)local_60 = a2;
    *(uint32_u *)&local_60[12] = 1;
    v12 = (struct s_1452cd4b0_32 *)a1->f0xb010_64;
    *(uint32_u *)&local_60[16] = v12->f0x44_32;
    if ((uint8_t)sub_1404cb680(((struct s_1404cb680_0 *)(a1)), ((struct s_1404cb680_1 *)(local_60)), v12->f0x48_32) != 0) {
        return;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xb010_64 + 68))), &local_64);
    sub_1452cd690(a2, 1, local_64, -1.0f); return;
}

int32_t sub_1452cd690(struct s_1452cd690_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1;
    struct s_1452cd7d0_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 360);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf45), 0)) {
        v2 = (struct s_1452cd7d0_0 *)((fn_t)v1)(a1, 0);
    } else {
        v2 = (struct s_1452cd7d0_0 *)class_1462e68f0__vf45((struct class_1462e68f0 *)a1, 0);
    }
    if (v2 != NULL) {
        return sub_1452cd7d0(v2, a2, a3, a4);
    }
    return 0;
}

void *class_1462e68f0__vf45(struct class_1462e68f0 *self, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v7;
    struct s_1452cd700_32 *v3;
    uint64_t v4, v5;
    struct s_14018ce40_0 *v6;
    struct s_1404cea20_0 *v8;

    v1 = self->f0x30_8;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        return sub_144dd30b0(self->f0x9c_32);
    }
    if (v1 != 2) {
        if (v1 != 4) {
            return NULL;
        }
        v2 = self->f0x9c_32;
        v3 = (struct s_1452cd700_32 *)sub_144f39fd0(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x1f08_64;
            if (v4 != 0) {
                return (void *)(v4 + 848);
            }
        } else {
            v5 = ((uint64_t)(sub_1404cba60(v2)));
            if (((a2 ^ 1) | (v5 != 0)) != 0) {
                return (void *)v5;
            }
            v6 = (struct s_14018ce40_0 *)sub_140fdb9a0(v2);
            if (v6 != NULL) {
                return ((void *)(sub_14018ce40(v6)));
            }
        }
    } else {
        v7 = self->f0x9c_32;
        v5 = ((uint64_t)(sub_1404cba40(v7)));
        if (((a2 ^ 1) | (v5 != 0)) != 0) {
            return (void *)v5;
        }
        v8 = (struct s_1404cea20_0 *)sub_144ec34b0(v7);
        if (v8 != NULL) {
            return ((void *)(sub_1404cea20(v8)));
        }
    }
    return NULL;
}

int32_t sub_1452cd7d0(struct s_1452cd7d0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 152);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465a9450__vf19), 0)) {
        if (v1 != (uint64_t)class_146629a40__vf19) {
            v2 = ((fn_t)v1)(a1, 0, 0);
        } else {
            v2 = ((uint64_t)(class_146629a40__vf19((struct class_146629a40 *)a1, 0, 0)));
        }
    } else {
        v2 = ((uint64_t)(class_1465a9450__vf19((struct class_1465a9450 *)a1, 0, 0)));
    }
    if (v2 != 0) {
        v3 = (uint32_t)sub_1452cdbc0(((void *)(v2)), a2, a3, a4);
    } else {
        v3 = 0;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 152);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465a9450__vf19), 0)) {
        if (v4 != (uint64_t)class_146629a40__vf19) {
            v5 = ((fn_t)v4)(a1, 0, 1);
        } else {
            v5 = ((uint64_t)(class_146629a40__vf19((struct class_146629a40 *)a1, 0, 1)));
        }
    } else {
        v5 = ((uint64_t)(class_1465a9450__vf19((struct class_1465a9450 *)a1, 0, 1)));
    }
    if (v5 != 0) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1452cdbc0(((void *)(v5)), a2, a3, a4));
    }
    return v3;
}

void *class_1465a9450__vf19(struct class_1465a9450 *self, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_1452cd8e0_32 *v3;
    struct s_1452cd8e0_33 *v4;
    void *v5, *v6;
    struct s_1452cda60_0 *v7;
    struct s_1452cda60_1 *v8;

    v1 = (uint64_t)self->vt->vf44__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(self);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)((void *)self)) + 304));
    }
    v3 = (struct s_1452cd8e0_32 *)sub_144dd9c70(v2, 0x2d898a9);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
            return NULL;
        }
        v4 = (struct s_1452cd8e0_33 *)self->f0xb0_64;
        if (sub_1453df200(v4->f0x30_8) == 0) {
            return NULL;
        }
        v5 = (void *)VCALL(v4, 45)(v4, 1);
        if (v5 == NULL) {
            return NULL;
        }
        v3 = (struct s_1452cd8e0_32 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v5, 44)(v5))), 0x2d898a9);
        if (v3 == NULL) {
            return NULL;
        }
    } else {
        v6 = (void *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v3)), a3);
        if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
            return v6;
        }
        if (v6 != NULL) goto L_b6;
    }
    if ((uint8_t)sub_140494140(((struct s_140494140_0 *)(v3)), a3) == 0) {
        return NULL;
    }
    v6 = (void *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v3)), a3);
    if (v6 == NULL) {
        return NULL;
    }
L_b6:
    self->vt->vf45__purecall(self);
    v7 = (struct s_1452cda60_0 *)v3->f0x48_64;
    v8 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v3->f0x40_64)));
    sub_1452cda60(v7, v8, 1, 1);
    return v6;
}

void *sub_1452cda10(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 360);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_1404cba80), 1)) {
        v2 = ((char *)(a1)) + 304;
    } else if (v1 != (uint64_t)sub_144e6da50) {
        if (v1 != (uint64_t)class_1465fb960__vf45) {
            return ((void *)(((fn_t)v1)(a1, class_1465fb960__vf45)));
        }
        v2 = ((char *)(a1)) + 336;
    } else {
        v2 = ((char *)(a1)) + 432;
    }
    return v2;
}

int8_t sub_1452cda60(struct s_1452cda60_0 *a1, struct s_1452cda60_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    struct s_1452cda60_32 *v1;
    uint64_t v2, v12, v19, v20;
    uint16_t v3, v10, v17;
    uint32_t v4, v6, v8, v13, v15, v16;
    uint8_t v5, v7, v9, v14;
    void *v11, *v18;

    v1 = (struct s_1452cda60_32 *)a1->f0x8_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    if ((v1->f0x4_8 & 1) != 0) {
        return v2;
    }
    v3 = a1->f0x1e_16;
    if (a4 != 1) {
        v4 = (uint32_t)v3 | 1;
        a1->f0x1e_16 = v4;
        if (a3 != 1) {
            v5 = a1->f0x1d_8;
            if (v5 == 127) {
                v6 = v4;
                v2 = (rax & 0xffffffffffffff00) | v5;
            } else {
                v7 = v5 + 1;
                a1->f0x1d_8 = v7;
                v6 = v4;
                v2 = (rax & 0xffffffffffffff00) | v7;
            }
        } else if (((uint8_t)v3 & 0x20) == 0) {
            v8 = (uint32_t)v3 | 0x21;
            a1->f0x1e_16 = v8;
            a2->f0x6c_32 = a2->f0x6c_32 + 1;
            v9 = a2->f0x46_8;
            v2 = (rax & 0xffffffffffffff00) | v9;
            if ((v9 & 4) != 0 || (v9 & 2) != 0 || a2->f0x68_32 != 0) {
                v6 = v8;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f3cc90)(a2,   &v2);
                v6 = a1->f0x1e_16;
            }
        } else {
            v6 = v4;
        }
        v10 = v6 & 0xc;
        if (a2 != NULL && v10 != 8) {
            v11 = (void *)a2->f0x48_64;
            if (v11 != NULL) {
                v2 = sub_144f3d4b0(a1, v11);
                if ((uint8_t)v2 != 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_1404cba90)(a1, a2,   &v2);
                }
            }
        }
        if (v10 == 8) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v12 = (v2 & 0xffffffffffffff00) | a1->f0x1e_8;
    } else {
        v13 = (uint32_t)v3 | 0x101;
        a1->f0x1e_16 = v13;
        if (a3 != 1) {
            v14 = a1->f0x1d_8;
            if (v14 == 127) {
                v15 = v13;
            } else {
                a1->f0x1d_8 = v14 + 1;
                v15 = v13;
            }
        } else if (((uint8_t)v3 & 0x20) == 0) {
            v16 = (uint32_t)v3 | 0x121;
            a1->f0x1e_16 = v16;
            v15 = v16;
        } else {
            v15 = v13;
        }
        v17 = v15 & 0xc;
        if (a2 != NULL && v17 != 8) {
            v18 = (void *)a2->f0x48_64;
            if (v18 != NULL) {
                v19 = sub_144f3d4b0(a1, v18);
                if ((uint8_t)v19 == 0) {
                    v2 = (v19 & 0xffffffffffffff00) | 1;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_1404cba90)(a1, a2,   &v20);
                    v2 = (v20 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (v17 == 8) {
            return v2;
        }
        v12 = (v2 & 0xffffffffffffff00) | a1->f0x1e_8;
    }
    return (v12 & 0xffffffffffffff00) | (((uint8_t)v12 & 2) >> 1);
}

int32_t sub_1452cdbc0(void *a1, uint32_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v2;
    int16_t v3;
    void *v4, *v11;
    float v5, v7, v8;
    struct s_1452cdbc0_32 *v6;
    bool v9;
    uint32_t v10;
    uint32_t local_4c;

    v1 = a2;
    v2 = v1 * 40;
    v3 = *(uint16_u *)(((char *)(a1)) + v2 + 844);
    if (v3 < 0) {
        return 0;
    }
    sub_1452a8ff0(&local_4c, (uint32_t)v3);
    if (__builtin_expect(!!(a3 + 2 >= 3 && local_4c != a3), 1)) {
        return 0;
    }
    v4 = ((char *)(a1)) + 808;
    if (!(0.0f > a4)) {
        v5 = a4;
    } else {
        v6 = (struct s_1452cdbc0_32 *)sub_1404ce6c0(local_4c);
        v7 = v6->f0x4_f32;
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), (uint128_t)v6->f0x0_32, (uint128_t)as_u32(v7)));
    }
    v8 = f32_max_x86(0.0f, v5);
    v9 = f32_unordered(v8, 0.0f);
    *(uint8_t *)(((char *)(a1)) + v1 * 6 + 24) = -(int32_t)!(0.0f >= v5);
    v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v11 = ((char *)(v4)) + v2;
    *(float_u *)(((char *)(v11)) + 32) = v8;
    *(uint32_u *)(((char *)(v11)) + 16) = 2;
    if (f32_lessgreater(v8, 0.0f) || v9) {
        return v10;
    }
    sub_1404cd100(((struct s_14025a030_0 *)(v11)));
    return v10;
}

void *sub_1452cdc90(struct s_1452cdc90_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v9, v21, v27, v30, v40;
    struct s_1452cdc90_33 *v2;
    void *v4, *v22;
    uint8_t v5;
    uint32_t v6, v7, v10, v13, v14, v23, v24, v26, v28, v34, v35, v37, v38;
    bool v8, v11, v16, v20, v25, v29, v33, v36, v42;
    int64_t v12, v15, v17, v18, v19, v31, v32, v39, v41;
    uint64_t local_48;

    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = ((char *)((void *)v2)) + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        v5 = a1->f0x98_8;
    } else {
        v6 = a1->f0x78_32;
        for (;;) {
        continue_b7:
            if ((v6 & 0x10000ff) == 0) {
                v7 = atomic_cas32((uint64_t)&a1->f0x78_32, v6, v6 | 0x1000000);
                v8 = v6 == v7;
                if (v8) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = atomic_cas32((uint64_t)&a1->f0x78_32, v6, v6 + 0x10000);
                v11 = v6 == v10;
                if (__builtin_expect(!!(v6 != v10), 1)) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = a1->f0x88_64;
                v13 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
                v14 = v13;
                while (v14 != 0) {
                    if (!(v12 < 4294967296)) {
                        v15 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v16 = v12 == v15;
                        v17 = v16 ? v12 : v15;
                        if (v12 == v17) {
                            v6 = v9;
                            goto continue_b7;
                        }
                        v12 = v17;
                    } else {
                        pause();
                        v12 = a1->f0x88_64;
                    }
                    v14 = v14 - 1;
                }
                v18 = a1->f0x88_64;
                do {
                    local_48 = v18;
                    for (; v18 <= 4294967295; v18 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, &local_48) != 0) {
                            v6 = v9;
                            goto continue_b7;
                        }
                    }
                    v19 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (local_48 != (uint64_t)v18);
                v6 = v9;
            }
        }
        a1->f0x98_8 = 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v21 = sub_1400063f0();
            *(uint64_u *)v4 = v21;
            v5 = a1->f0x98_8 - 1;
        } else {
            v21 = *(uint64_u *)v4;
            v5 = 0;
        }
        a1->f0x90_64 = v21;
    }
    v22 = *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 3) + 104);
    a1->f0x98_8 = v5;
    if (v5 != 0) {
        return v22;
    }
    a1->f0x90_64 = 0xffffffffffffffff;
    v23 = a1->f0x78_32;
    for (;;) {
        v24 = atomic_cas32((uint64_t)&a1->f0x78_32, v23, v23 & 0xfeffffff);
        v25 = v23 == v24;
        v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
        if (v23 != v24) {
            v23 = v26;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!((v26 & 0xff0000) != 0), 0)) {
        v27 = v26 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v27 & 0xff0000) == 0) {
                return v22;
            }
            v28 = atomic_cas32((uint64_t)&a1->f0x78_32, (uint32_t)v27, (uint32_t)(v27 - 0x10000));
            v29 = (uint32_t)v27 == v28;
            v30 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
            if ((uint32_t)v27 != v28) {
                v27 = v30;
            } else {
                v31 = a1->f0x88_64;
                for (;;) {
                    local_48 = v31;
                    for (;;) {
                        if (v31 > -1) {
                            v32 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v31, (uint64_t)(v31 + 4294967296));
                            v33 = v31 == v32;
                            v31 = v33 ? v31 : v32;
                            if (local_48 == (uint64_t)v31) goto break_b44;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 136, 1, &local_48) != 0) goto break_b44;
                        v31 = local_48;
                    }
                }
            }
        break_b44:
            if (v29) {
                return v22;
            }
        }
    }
    if ((v26 & 0xff00) == 0) {
        return v22;
    }
    v34 = a1->f0x78_32;
    for (;;) {
        v35 = atomic_cas32((uint64_t)&a1->f0x78_32, v34, v34 & 0xffff00ff);
        v36 = v34 == v35;
        v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
        if (v34 != v35) {
            v34 = v37;
        } else {
            break;
        }
    }
    v38 = (v37 >> 8) & 0xff;
    if (v38 == 0) {
        return v22;
    }
    v39 = a1->f0x80_64;
    v40 = (uint64_t)v38 << 32;
    local_48 = v39;
    for (;;) {
        if (v39 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 128, v38, &local_48) != 0) break;
            v39 = local_48;
        } else {
            v41 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v39, v39 + v40);
            v42 = v39 == v41;
            v39 = v42 ? v39 : v41;
            if (local_48 == (uint64_t)v39) break;
            local_48 = v39;
        }
    }
    return v22;
}

float sub_1452cdfe0(uint128_t a1, float a2, uint128_t a3)
{
    uint128_t v1;
    float v2;

    v1 = a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = f32_fma(-f32_fma(-as_f32((uint32_t)a1), a2, as_f32((uint32_t)a1)), as_f32((uint32_t)v1), as_f32((uint32_t)a1));
    return as_f64(v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) / v2), 0, 32), insert128(v1, as_u32(v2), 0, 32)));
}

uint64_t class_1465abc30__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56608)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56608)))));
}

uint64_t class_1465a95e0__vf15(void)
{
    return (uint64_t)&g_1499f9a70;
}

void sub_1452ce040(void *a1, struct s_1452ce040_1 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2->f0xa2_16 != 0xffff), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   != 0x21230149) {
            VCALL(a1, 4)(a1, &local_20);
            sub_144dd3330(((void *)(local_20)), &local_1c);
            sub_1404cc970(a2, local_1c);
        }
    }
    return;
}

int32_t sub_1452ce0a0(struct s_1452ce0a0_0 *a1, struct s_1452ce0a0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int16_t v1, v7, v13, v15;
    uint32_t v2, v4, v9, v16, v18, v19;
    struct s_1452ce0a0_32 *v3, *v10, *v12;
    int64_t v5;
    uint64_t v6, v8, v11, v14, v20, v21, v22, v24, v25, v26, v27;
    struct s_1452ce0a0_33 *v17, *v23;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0xa2_16;
    if (v1 == -1) {
        return 0;
    }
    v2 = a2->f0x8_32;
    v3 = (struct s_1452ce0a0_32 *)(v1 > -1 ? (int64_t)v1 * 144 + (uint64_t)g_149eddf08 : 0);
    v4 = (uint32_t)sub_145217950(v3) + v2;
    v5 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v4 * 0.0625f));
    if ((uint32_t)v5 < 2) {
        v6 = v1;
        v7 = v1;
        v5 = 1;
    } else {
        v8 = __clobbered_rcx;
        v9 = v5 - 1;
        do {
            v10 = (struct s_1452ce0a0_32 *)v3->f0x88_64;
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v3 = v10;
                goto continue_b5;
            }
            v11 = sub_1404ccdd0(v8);
            if ((int16_t)v11 < 0) {
                return 0;
            }
            sub_1404ccdb0((uint16_t)v11);
            v12 = ((struct s_145217950_0 *)(((char *)((void *)g_149eddf08)) + ((uint32_t)((uint64_t)(uint16_t)v11 * 9) << 4)));
            v3->f0x88_64 = (uint64_t)v12;
            v3 = v12;
            v8 = (uint64_t)g_149eddf08;
        continue_b5:
            v9 = v9 - 1;
        } while (v9 != 0);
        v13 = a1->f0xa2_16;
        v6 = v13;
        v7 = v13;
    }
    v14 = sub_1452ce2d0(((struct s_144ebef90_0 *)(v7 > -1 ? v6 * 144 + (uint64_t)g_149eddf08 : 0)), a2);
    v16 = v14;
    v15 = a1->f0xa2_16;
    v17 = ((struct s_1452ce0a0_33 *)(((char *)((void *)g_149eddf08)) + (int64_t)v15 * 144));
    v18 = (uint32_t)sub_145217950(((struct s_145217950_0 *)(~((int64_t)v15 >> 63) & (uint64_t)v17)));
    if (__builtin_expect(!!(v18 == v4), 1)) {
        return v16;
    }
    v19 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v18 * 0.0625f));
    if ((uint32_t)v5 <= v19) {
        return v16;
    }
    v20 = (uint32_t)v5;
    v21 = ((v20 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v22 = (uint64_t)&local_48 - v21;
    v23 = v15 > -1 ? v17 : NULL;
    *(ptr_u *)v22 = v23;
    if ((uint32_t)v5 < 2) {
        return v16;
    }
    v24 = 1;
    do {
        v23 = (struct s_1452ce0a0_33 *)v23->f0x88_64;
        *(ptr_u *)(v22 + (v24 << 3)) = v23;
        v24 = v24 + 1;
    } while (v20 != v24);
    v25 = (uint32_t)(v5 - 1);
    v26 = (uint32_t)v5 - 2;
    for (;;) {
        v27 = sub_1406e15b0(*(uint64_u *)(v22 + (v25 << 3)));
        sub_1406e1420((uint16_t)v27);
        *(uint64_u *)(*(uint64_u *)(v22 + (v26 << 3)) + 136) = 0;
        if ((uint32_t)v26 == 0) {
            return v16;
        }
        if ((uint32_t)v26 >= v19) {
            v25 = v25 - 1;
            v26 = v26 - 1;
        } else {
            break;
        }
    }
    return v16;
}

int8_t sub_1452ce2d0(struct s_1452ce320_0 *a1, struct s_1452ce2d0_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(a2->f0x8_32 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = ((char *)((void *)a2)) + (v1 << 3);
            v3 = sub_1452ce320(a1, *(uint32_u *)(((char *)(v2)) + 12), *(uint32_u *)(((char *)(v2)) + 16));
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= a2->f0x8_32) {
                return v3;
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1452ce320(struct s_1452ce320_0 *a1, uint32_t a2, float a3)
{
    int32_t v1;
    void *v2;

    if (a2 == 0) {
        return 0;
    }
    do {
        if (sub_144ebef40(a1, a2) != 0) break;
        v1 = a1->f0x80_32;
        if (v1 != 16) {
            a1->f0x80_32 = v1 + 1;
            v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 3);
            *(uint32_u *)v2 = a2;
            *(float_u *)(((char *)(v2)) + 4) = a3;
            return 1;
        }
        a1 = (struct s_1452ce320_0 *)a1->f0x88_64;
    } while (a1 != NULL);
    return 0;
}

uint64_t sub_1452ce390(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1451cada0(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
}

uint64_t sub_1452ce3c0(struct s_1450975b0_0 *a1, uint32_t a2)
{
    return sub_1450975b0(a1, a2);
}

uint64_t class_1461d7390::vf29()
{
    uint64_t v1, v3, v4, v5, v7, v8, v9;
    uint32_t v2, v6;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    this->f0x38ac_32 = 0;
    this->f0x3cb4_32 = 0;
    this->f0x50bc_32 = 0;
    this->f0x6d28_64 = 35;
    this->f0x7078_64 = 32;
    v2 = this->f0x6c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        for (;;) {
            *(uint64_u *)(((char *)((void *)this)) + v4 + 112) = 8;
            v4 = v4 + 40;
            if (v3 == v4) break;
        }
    }
    v5 = 116;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v5 - 4) = 8;
        v5 = v5 + 40;
    } while (v5 != 5236);
    this->f0x6c_32 = 128;
    v6 = this->f0x1474_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 6);
        v8 = 0;
        for (;;) {
            *(uint64_u *)(((char *)((void *)this)) + v8 + 5240) = 8;
            v8 = v8 + 72;
            if (v7 == v8) break;
        }
    }
    v9 = 5244;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v9 - 4) = 8;
        v9 = v9 + 72;
    } while (v9 != 0x387c);
    this->f0x1474_32 = 128;
    sub_1452ce510(this, 0);
    sub_1452ce510(this, 1);
    sub_1452ce510(this, 2);
    sub_1452ce510(this, 3);
    sub_1452ce510(this, 4);
    sub_1452ce510(this, 5);
    return ((uint64_t)(sub_1452ce510(this, 6)).reg[0]);
}

__regs_t sub_1452ce510(struct class_1461d7390 *a1, uint32_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    int64_t v1, v4, v6, v13, v14, v15, v16;
    struct s_1452ce510_32 *v2;
    uint128_t v3;
    struct s_1404cdd70_1 *v5, *v17;
    struct s_1452ce510_33 *v7;
    int32_t v8, v10, v11, v12;
    void *v9;
    bool v18;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = a2;
    v2 = (struct s_1452ce510_32 *)((void * (*)(FD_ANYARGS))sub_144dd26c0)(a1->f0x40_64,   &v3);
    local_44 = a2;
    v4 = *(int32_u *)(g_14674debc + (v1 << 2)) + (uint64_t)g_14674debc;
    switch (v1) {
    case 0:
        v5 = (struct s_1404cdd70_1 *)((void * (*)(FD_ANYARGS))sub_1404cdc20)(v2,   &v3);
        v6 = (uint64_t)v5;
        goto L_b25;
    case 1:
        v7 = (struct s_1452ce510_33 *)&g_14759a538;
        break;
    case 2:
        v7 = (struct s_1452ce510_33 *)&g_14759a528;
        break;
    case 3:
        v7 = (struct s_1452ce510_33 *)&g_14759a548;
        break;
    case 4:
        v7 = (struct s_1452ce510_33 *)&g_14759a558;
        break;
    case 5:
        v7 = (struct s_1452ce510_33 *)&g_14759a568;
        break;
    case 6:
        v7 = (struct s_1452ce510_33 *)&g_14759a578;
        break;
    default:
        __indirect_jump(__undef64(),   v4,   g_14674debc,   v2,   v1,   a1);
    }
    v8 = v2->f0x30_32;
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v8 & 0x1f)) & 1)), 0)) {
        return __regs(  v8,   v3);
    }
    v9 = (void *)v7->f0x8_64;
    v10 = v7->f0x0_32 << 4;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (__builtin_expect(!!(v10 == v12), 1)) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)v10 * 5;
    v14 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2);
    if (__builtin_expect(!!(v14 == v13), 0)) {
        return __regs(  v10,   v3);
    }
    v15 = v13 + 16;
    v16 = v14 + 16;
    v5 = NULL;
    do {
        v17 = (struct s_1404cdd70_1 *)((void * (*)(FD_ANYARGS))sub_1404cdb40)(v2, *(uint32_u *)(((char *)(v9)) + v16),   &v3);
        v18 = v17 != NULL;
        v5 = v18 ? v17 : v5;
        if (__builtin_expect(!!(v18), 0)) {
            v5 = v17;
            sub_1404cde70(a1, v5, a2);
            return __tailcall(sub_1404cdd70(v2, v5));
        }
        if (v11 == v10) {
            v6 = v10;
            goto continue_b24;
        }
        v6 = v11 + 1;
        for (;;) {
            if ((uint32_t)v6 >= v10) {
                if ((uint32_t)v6 == v10) {
                    v6 = v10;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)((uint32_t)v6 >> 4) * 80 + ((uint32_t)v6 & 0xf)))) break;
            v6 = (uint32_t)v6 + 1;
        }
    continue_b24:
        v16 = (uint64_t)((uint32_t)v6 >> 4) * 80 + ((uint64_t)((uint32_t)v6 & 0xf) << 2) + 16;
        v11 = v6;
    } while (v16 != v15);
L_b25:
    if (v5 != NULL) {
        sub_1404cde70(a1, v5, a2);
        return __tailcall(sub_1404cdd70(v2, v5));
    }
    return __regs(  v6,   v3);
}

void sub_1452ce6d0(struct s_1452ce6d0_0 *a1, struct s_1452ce6d0_0 *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v4, v6, v7, v10, v13, v14, v15, v16, v18, v19, v23, v34, v39, v40, v61, v66, v67,
        v93, v94, v118, v119, v149, v170, v176, v201, v207, v228, v256, v266, v271, v272, v285, v299;
    struct s_1452ce6d0_0 *v2, *v12, *v21, *v24, *v131, *v132, *v133, *v163, *v190, *v245, *v249, *v252,
        *v254, *v255, *v288, *v290, *v294;
    void *v5, *v9, *v17, *v25, *v30, *v41, *v57, *v68, *v84, *v88, *v109, *v113, *v140, *v143, *v167,
        *v177, *v191, *v198, *v208, *v225, *v262, *v273, *v296;
    uint64_t v8;
    struct s_1404cf070_1 *v11;
    struct s_1404cf070_2 *v20;
    struct s_1452ce6d0_33 *v22;
    float v26, v27, v51, v52, v53, v54, v78, v79, v80, v81, v82, v104, v105, v106, v129, v130, v134, v135,
        v159, v160, v161, v162, v187, v188, v192, v193, v218, v219, v220, v221, v243, v244, v258, v259,
        v282, v283, v284, v287, v289, v291, v293, v313, v314, v315;
    bool v28, v55, v107, v136, v194, v292, v295;
    uint32_t v29, v31, v32, v33, v35, v36, v37, v38, v56, v58, v59, v60, v62, v63, v64, v65, v83, v85,
        v86, v87, v89, v90, v91, v92, v108, v110, v111, v112, v114, v115, v116, v117, v137, v139, v141,
        v142, v144, v145, v146, v147, v164, v166, v168, v169, v171, v172, v173, v174, v189, v195, v197,
        v199, v200, v202, v203, v204, v205, v222, v224, v226, v227, v229, v230, v231, v232, v246, v247,
        v248, v250, v251, v253, v257, v261, v263, v264, v265, v267, v268, v269, v270, v286, v297, v298,
        v300, v301, v302, v303;
    uint128_t v42, v43, v44, v45, v46, v47, v48, v49, v50, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v175, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v206, v209, v210, v211, v212, v213, v214, v215, v216, v217, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v274, v275, v276, v277, v278, v279, v280,
        v281, v304, v305, v306, v307, v308, v309, v310, v311, v312;
    struct s_1452ce6d0_34 *v138;
    struct s_1452ce6d0_37 *v165;
    struct s_1452ce6d0_35 *v196;
    struct s_1452ce6d0_36 *v223;
    struct s_1452ce6d0_32 *v260;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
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
    uint128_t local_c8;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    local_320 = (uint64_t)a4;
    if (__builtin_expect(!!((int64_t)v1 > 659), 1)) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 40;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v4 = v1 / 20;
                v5 = ((char *)((void *)a1)) + v3 * 20 - 16;
                v6 = v3 + 1;
                do {
                    *(uint32_u *)local_308 = *(uint32_u *)(((char *)(v5)) - 4);
                    v7 = local_320;
                    *(uint128_u *)&local_308[4] = *(uint128_u *)v5;
                    sub_14243d4d0(a1, v6 - 2, v4, ((struct s_14243d4d0_3 *)(local_308)), v7);
                    v6 = v6 - 1;
                    v5 = ((char *)(v5)) - 20;
                } while (v6 > 1);
                v8 = (uint64_t)a2 - (uint64_t)a1;
                if (v8 < 21) {
                    return;
                }
                v9 = ((char *)((void *)a2)) - 20;
                do {
                    v8 = v8 - 20;
                    *(uint32_u *)local_308 = *(uint32_u *)v9;
                    *(uint128_u *)&local_308[4] = *(uint128_u *)(((char *)(v9)) + 4);
                    *(uint32_u *)(((char *)(v9)) + 16) = a1->f0x10_32;
                    v10 = local_320;
                    *(uint128_u *)v9 = *(uint128_u *)a1;
                    sub_14243d4d0(a1, 0, (v8 >> 2) * -3689348814741910323, ((struct s_14243d4d0_3 *)(local_308)), v10);
                    v9 = ((char *)(v9)) - 20;
                } while (v8 > 20);
                return;
            }
            local_318 = a3;
            v11 = ((struct s_1404cf070_0 *)(((char *)((void *)a2)) - 20));
            *(ptr_u *)&local_308[40] = v2;
            v12 = ((struct s_1404cf070_0 *)(((char *)((void *)a1)) + v3 * 20));
            v13 = (uint64_t)v11 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v13 > 800), 0)) {
                *(ptr_u *)&local_308[32] = v11;
                v14 = ((v13 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                v16 = (v14 << 2) + (v14 << 4);
                v15 = v14 << 1;
                v17 = ((char *)((void *)a1)) + v16;
                local_310 = (uint64_t)v17;
                sub_1404cf070(a1, ((struct s_1404cf070_0 *)(v17)), ((struct s_1404cf070_0 *)(((char *)((void *)a1)) + v14 * 40)), a4);
                v18 = -v14;
                v19 = (v18 << 2) + (v18 << 4);
                sub_1404cf070(((struct s_1404cf070_0 *)(((char *)((void *)v12)) + v19)), v12, ((struct s_1404cf070_0 *)(((char *)((void *)v12)) + v16)), a4);
                v20 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[32]));
                v11 = ((struct s_1404cf070_0 *)(((char *)((void *)v20)) + v19));
                sub_1404cf070(((struct s_1404cf070_0 *)(((char *)((void *)v20)) + (((-v15 << 2) - v15) << 2))), v11, v20, a4);
                v21 = (struct s_1452ce6d0_0 *)local_310;
            } else {
                v21 = a1;
            }
            sub_1404cf070(v21, v12, v11, a4);
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v2 = v12;
            v23 = local_318;
            for (;;) {
                v24 = ((struct s_1404cf070_0 *)(((char *)((void *)v2)) - 20));
                v25 = ((char *)((void *)v2)) - 16;
                v26 = *(float_u *)v25;
                v27 = v2->f0x4_f32;
                v28 = !(v26 > v27);
                if (v26 == v27) {
                    v29 = v24->f0x0_32;
                    if (v29 == 0x1ffff) {
                        v23 = local_318;
                        a4 = (void *)local_320;
                        v28 = 1;
                    } else {
                        v30 = (void *)v22->f0x28_64;
                        v31 = v22->f0x30_32;
                        v32 = v29 & 0x1ffff;
                        v33 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v32 << 2));
                        if ((~v33 & v31) != 0) {
                            v23 = local_318;
                            a4 = (void *)local_320;
                            v28 = 1;
                        } else if ((v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                            v23 = local_318;
                            a4 = (void *)local_320;
                            v28 = 1;
                        } else {
                            v34 = v22->f0x0_64;
                            local_310 = v34;
                            if (v34 == 0) {
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v28 = 1;
                            } else {
                                v35 = v2->f0x0_32;
                                if (v35 == 0x1ffff) {
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    break;
                                }
                                v36 = v35 & 0x1ffff;
                                v37 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v36 << 2));
                                if ((~v37 & v31) != 0) {
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    break;
                                }
                                if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    break;
                                }
                                v38 = v22->f0x8_32;
                                v39 = v32 * v38;
                                v40 = v36 * v38;
                                local_c8 = *(uint128_t *)(local_320 + 112);
                                sub_144dc3790(&local_c8, local_308);
                                v41 = (void *)local_310;
                                local_d8 = *(uint128_t *)(((char *)(v41)) + v39 + 112);
                                sub_144dc3790(&local_d8, &local_2d8);
                                v42 = *(uint128_t *)local_308;
                                v43 = v_fsub32x4(v42, local_2d8);
                                local_e8 = *(uint128_t *)(((char *)(v41)) + v40 + 112);
                                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                sub_144dc3790(&local_e8, local_2c8);
                                v47 = v_fsub32x4(v42, *(uint128_u *)local_2c8);
                                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                v51 = as_f32(rsqrtss((uint32_t)v46));
                                v52 = as_f32(rsqrtss((uint32_t)v50));
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v28 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * as_f32((uint32_t)v50), 0.5f), v52, v52) * as_f32((uint32_t)v50)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(as_f32((uint32_t)v46) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v46) * (v51 * v51), 0.5f), v51, v51)), 0, 32))));
                            }
                        }
                    }
                }
                if (!v28) break;
                v53 = v2->f0x4_f32;
                v54 = *(float_u *)v25;
                v55 = !(v53 > v54);
                if (v53 == v54) {
                    v56 = v2->f0x0_32;
                    if (v56 != 0x1ffff) {
                        v57 = (void *)v22->f0x28_64;
                        v58 = v22->f0x30_32;
                        v59 = v56 & 0x1ffff;
                        v60 = *(uint32_u *)(((char *)(v57)) + ((uint64_t)v59 << 2));
                        if ((~v60 & v58) == 0) {
                            if ((v60 & 0x7fe0000) == (v56 & 0xfffe0000)) {
                                v61 = v22->f0x0_64;
                                local_310 = v61;
                                if (v61 != 0) {
                                    v62 = v24->f0x0_32;
                                    if (v62 == 0x1ffff) {
                                        v23 = local_318;
                                        a4 = (void *)local_320;
                                        break;
                                    }
                                    v63 = v62 & 0x1ffff;
                                    v64 = *(uint32_u *)(((char *)(v57)) + ((uint64_t)v63 << 2));
                                    if ((~v64 & v58) != 0) {
                                        v23 = local_318;
                                        a4 = (void *)local_320;
                                        break;
                                    }
                                    if ((v64 & 0x7fe0000) != (v62 & 0xfffe0000)) {
                                        v23 = local_318;
                                        a4 = (void *)local_320;
                                        break;
                                    }
                                    v65 = v22->f0x8_32;
                                    v66 = v59 * v65;
                                    v67 = v63 * v65;
                                    local_f8 = *(uint128_t *)(local_320 + 112);
                                    sub_144dc3790(&local_f8, local_308);
                                    v68 = (void *)local_310;
                                    local_108 = *(uint128_t *)(((char *)(v68)) + v66 + 112);
                                    sub_144dc3790(&local_108, &local_2d8);
                                    v69 = *(uint128_t *)local_308;
                                    v70 = v_fsub32x4(v69, local_2d8);
                                    local_118 = *(uint128_t *)(((char *)(v68)) + v67 + 112);
                                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                    sub_144dc3790(&local_118, local_2c8);
                                    v74 = v_fsub32x4(v69, *(uint128_u *)local_2c8);
                                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                    v78 = as_f32(rsqrtss((uint32_t)v73));
                                    v79 = as_f32(rsqrtss((uint32_t)v77));
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    v55 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v77)), 0, 32) & insert128(v77, as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * as_f32((uint32_t)v77), 0.5f), v79, v79) * as_f32((uint32_t)v77)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v73)), 0, 32) & insert128(v73, as_u32(as_f32((uint32_t)v73) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v73) * (v78 * v78), 0.5f), v78, v78)), 0, 32))));
                                    goto L_b29;
                                }
                            }
                        }
                    }
                    v23 = local_318;
                    a4 = (void *)local_320;
                    goto continue_b182;
                }
            L_b29:
                if (!v55) break;
            continue_b182:
                if (__builtin_expect(!!((uint64_t)v24 <= (uint64_t)a1), 1)) {
                    v2 = v24;
                    break;
                }
                v2 = v24;
            }
            for (;;) {
                if ((uint64_t)&v12->f0x14_32 >= (uint64_t)a2) break;
                v80 = v12->f0x18_f32;
                v81 = v2->f0x4_f32;
                if (v80 != v81) {
                    if (v80 > v81) break;
                    v82 = v80;
                } else {
                    v83 = v12->f0x14_32;
                    if (v83 == 0x1ffff) {
                        v82 = v80;
                        v23 = local_318;
                        a4 = (void *)local_320;
                    } else {
                        v84 = (void *)v22->f0x28_64;
                        v85 = v22->f0x30_32;
                        v86 = v83 & 0x1ffff;
                        v87 = *(uint32_u *)(((char *)(v84)) + ((uint64_t)v86 << 2));
                        if ((~v87 & v85) != 0) {
                            v82 = v80;
                            v23 = local_318;
                            a4 = (void *)local_320;
                        } else if ((v87 & 0x7fe0000) != (v83 & 0xfffe0000)) {
                            v82 = v80;
                            v23 = local_318;
                            a4 = (void *)local_320;
                        } else {
                            v88 = (void *)v22->f0x0_64;
                            if (v88 != NULL) {
                                v89 = v2->f0x0_32;
                                if (v89 != 0x1ffff) {
                                    v90 = v89 & 0x1ffff;
                                    v91 = *(uint32_u *)(((char *)(v84)) + ((uint64_t)v90 << 2));
                                    if ((~v91 & v85) == 0 && (v91 & 0x7fe0000) == (v89 & 0xfffe0000)) {
                                        v92 = v22->f0x8_32;
                                        v93 = v86 * v92;
                                        v94 = v90 * v92;
                                        local_128 = *(uint128_t *)(local_320 + 112);
                                        sub_144dc3790(&local_128, local_308);
                                        local_138 = *(uint128_t *)(((char *)(v88)) + v93 + 112);
                                        sub_144dc3790(&local_138, &local_2d8);
                                        v95 = *(uint128_t *)local_308;
                                        v96 = v_fsub32x4(v95, local_2d8);
                                        local_148 = *(uint128_t *)(((char *)(v88)) + v94 + 112);
                                        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                        sub_144dc3790(&local_148, local_2c8);
                                        v100 = v_fsub32x4(v95, *(uint128_u *)local_2c8);
                                        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                                        v104 = as_f32(rsqrtss((uint32_t)v99));
                                        v105 = as_f32(rsqrtss((uint32_t)v103));
                                        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v103)), 0, 32) & insert128(v103, as_u32(f32_fma(f32_fma(-0.5f, v105 * v105 * as_f32((uint32_t)v103), 0.5f), v105, v105) * as_f32((uint32_t)v103)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v99, as_u32(as_f32((uint32_t)v99) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v99) * (v104 * v104), 0.5f), v104, v104)), 0, 32))))) {
                                            v82 = v12->f0x18_f32;
                                            v23 = local_318;
                                            a4 = (void *)local_320;
                                            goto L_b34;
                                        }
                                    }
                                }
                                v23 = local_318;
                                a4 = (void *)local_320;
                                break;
                            }
                            v82 = v80;
                            v23 = local_318;
                            a4 = (void *)local_320;
                        }
                    }
                }
            L_b34:
                v106 = v2->f0x4_f32;
                v107 = !(v106 > v82);
                if (v106 == v82) {
                    v108 = v2->f0x0_32;
                    if (v108 != 0x1ffff) {
                        v109 = (void *)v22->f0x28_64;
                        v110 = v22->f0x30_32;
                        v111 = v108 & 0x1ffff;
                        v112 = *(uint32_u *)(((char *)(v109)) + ((uint64_t)v111 << 2));
                        if (__builtin_expect(!!((~v112 & v110) == 0), 0)) {
                            if ((v112 & 0x7fe0000) == (v108 & 0xfffe0000)) {
                                v113 = (void *)v22->f0x0_64;
                                if (v113 != NULL) {
                                    v114 = v12->f0x14_32;
                                    if (v114 != 0x1ffff) {
                                        v115 = v114 & 0x1ffff;
                                        v116 = *(uint32_u *)(((char *)(v109)) + ((uint64_t)v115 << 2));
                                        if ((~v116 & v110) == 0 && (v116 & 0x7fe0000) == (v114 & 0xfffe0000)) {
                                            v117 = v22->f0x8_32;
                                            v118 = v111 * v117;
                                            v119 = v115 * v117;
                                            local_158 = *(uint128_t *)(local_320 + 112);
                                            sub_144dc3790(&local_158, local_308);
                                            local_168 = *(uint128_t *)(((char *)(v113)) + v118 + 112);
                                            sub_144dc3790(&local_168, &local_2d8);
                                            v120 = *(uint128_t *)local_308;
                                            v121 = v_fsub32x4(v120, local_2d8);
                                            local_178 = *(uint128_t *)(((char *)(v113)) + v119 + 112);
                                            v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                            sub_144dc3790(&local_178, local_2c8);
                                            v125 = v_fsub32x4(v120, *(uint128_u *)local_2c8);
                                            v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                                            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                                            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                                            v129 = as_f32(rsqrtss((uint32_t)v124));
                                            v130 = as_f32(rsqrtss((uint32_t)v128));
                                            v23 = local_318;
                                            a4 = (void *)local_320;
                                            v107 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v128)), 0, 32) & insert128(v128, as_u32(f32_fma(f32_fma(-0.5f, v130 * v130 * as_f32((uint32_t)v128), 0.5f), v130, v130) * as_f32((uint32_t)v128)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v124)), 0, 32) & insert128(v124, as_u32(as_f32((uint32_t)v124) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v124) * (v129 * v129), 0.5f), v129, v129)), 0, 32))));
                                            goto L_b36;
                                        }
                                    }
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    break;
                                }
                            }
                        }
                    }
                    v12 = ((struct s_1404cf070_0 *)(((char *)((void *)v12)) + 20));
                    v23 = local_318;
                    a4 = (void *)local_320;
                    continue;
                }
            L_b36:
                if (!v107) break;
                v12 = ((struct s_1404cf070_0 *)(((char *)((void *)v12)) + 20));
            }
            v131 = ((struct s_1404cf070_0 *)(((char *)((void *)v12)) + 20));
            v132 = ((struct s_1404cf070_0 *)(((char *)((void *)v12)) + 20));
            v133 = v2;
            for (;;) {
                if ((uint64_t)v131 < (uint64_t)a2) {
                    v134 = v2->f0x4_f32;
                    v135 = v131->f0x4_f32;
                    v136 = !(v134 > v135);
                    if (v134 == v135) {
                        v137 = v2->f0x0_32;
                        if (v137 == 0x1ffff) {
                            v23 = local_318;
                            a4 = (void *)local_320;
                            v136 = 1;
                        } else {
                            v138 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v139 = v137 & 0x1ffff;
                            v140 = (void *)v138->f0x28_64;
                            v141 = v138->f0x30_32;
                            v142 = *(uint32_u *)(((char *)(v140)) + ((uint64_t)v139 << 2));
                            if ((~v142 & v141) != 0) {
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v136 = 1;
                            } else if ((v142 & 0x7fe0000) != (v137 & 0xfffe0000)) {
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v136 = 1;
                            } else {
                                v143 = (void *)v138->f0x0_64;
                                if (v143 != NULL) {
                                    v144 = v131->f0x0_32;
                                    if (v144 != 0x1ffff) {
                                        v145 = v144 & 0x1ffff;
                                        v146 = *(uint32_u *)(((char *)(v140)) + ((uint64_t)v145 << 2));
                                        if ((~v146 & v141) == 0) {
                                            if ((v146 & 0x7fe0000) == (v144 & 0xfffe0000)) {
                                                v147 = v138->f0x8_32;
                                                v148 = *(uint128_t *)(local_320 + 112);
                                                v149 = v139 * v147;
                                                local_310 = v145 * v147;
                                                local_188 = v148;
                                                sub_144dc3790(&local_188, local_308);
                                                local_198 = *(uint128_t *)(((char *)(v143)) + v149 + 112);
                                                sub_144dc3790(&local_198, &local_2d8);
                                                v150 = *(uint128_t *)local_308;
                                                v151 = v_fsub32x4(v150, local_2d8);
                                                local_1a8 = *(uint128_t *)(((char *)(v143)) + local_310 + 112);
                                                v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                                                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                                                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                                sub_144dc3790(&local_1a8, local_2c8);
                                                v155 = v_fsub32x4(v150, *(uint128_u *)local_2c8);
                                                v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                                                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                                                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                                                v159 = as_f32(rsqrtss((uint32_t)v154));
                                                v160 = as_f32(rsqrtss((uint32_t)v158));
                                                v23 = local_318;
                                                a4 = (void *)local_320;
                                                v136 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v158)), 0, 32) & insert128(v158, as_u32(f32_fma(f32_fma(-0.5f, v160 * v160 * as_f32((uint32_t)v158), 0.5f), v160, v160) * as_f32((uint32_t)v158)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v154)), 0, 32) & insert128(v154, as_u32(as_f32((uint32_t)v154) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v154) * (v159 * v159), 0.5f), v159, v159)), 0, 32))));
                                                goto L_b41;
                                            }
                                        }
                                    }
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    v131 = ((struct s_1404cf070_0 *)(((char *)((void *)v131)) + 20));
                                    continue;
                                }
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v136 = 1;
                            }
                        }
                    }
                L_b41:
                    if (!v136) {
                        v131 = ((struct s_1404cf070_0 *)(((char *)((void *)v131)) + 20));
                        continue;
                    }
                    v161 = v131->f0x4_f32;
                    v162 = v2->f0x4_f32;
                    if (v161 != v162) {
                        if (v161 > v162) {
                            v163 = v133;
                            goto L_b47;
                        }
                    } else {
                        v164 = v131->f0x0_32;
                        if (v164 != 0x1ffff) {
                            v165 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v166 = v164 & 0x1ffff;
                            v167 = (void *)v165->f0x28_64;
                            v168 = v165->f0x30_32;
                            v169 = *(uint32_u *)(((char *)(v167)) + ((uint64_t)v166 << 2));
                            if ((~v169 & v168) == 0) {
                                if ((v169 & 0x7fe0000) == (v164 & 0xfffe0000)) {
                                    v170 = v165->f0x0_64;
                                    local_310 = v170;
                                    if (v170 != 0) {
                                        v171 = v2->f0x0_32;
                                        if (__builtin_expect(!!(v171 != 0x1ffff), 0)) {
                                            v172 = v171 & 0x1ffff;
                                            v173 = *(uint32_u *)(((char *)(v167)) + ((uint64_t)v172 << 2));
                                            if ((~v173 & v168) == 0) {
                                                if ((v173 & 0x7fe0000) == (v171 & 0xfffe0000)) {
                                                    v174 = v165->f0x8_32;
                                                    v175 = *(uint128_t *)(local_320 + 112);
                                                    v176 = v166 * v174;
                                                    *(uint64_u *)&local_308[32] = v172 * v174;
                                                    local_1b8 = v175;
                                                    sub_144dc3790(&local_1b8, local_308);
                                                    v177 = (void *)local_310;
                                                    local_1c8 = *(uint128_t *)(((char *)(v177)) + v176 + 112);
                                                    sub_144dc3790(&local_1c8, &local_2d8);
                                                    v178 = *(uint128_t *)local_308;
                                                    v179 = v_fsub32x4(v178, local_2d8);
                                                    local_1d8 = *(uint128_t *)(((char *)(v177)) + *(uint64_u *)&local_308[32] + 112);
                                                    v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                                                    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                                                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                                    sub_144dc3790(&local_1d8, local_2c8);
                                                    v183 = v_fsub32x4(v178, *(uint128_u *)local_2c8);
                                                    a4 = (void *)local_320;
                                                    v23 = local_318;
                                                    v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                                                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                                                    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                                                    v187 = as_f32(rsqrtss((uint32_t)v182));
                                                    v188 = as_f32(rsqrtss((uint32_t)v186));
                                                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v186)), 0, 32) & insert128(v186, as_u32(f32_fma(f32_fma(-0.5f, v188 * v188 * as_f32((uint32_t)v186), 0.5f), v188, v188) * as_f32((uint32_t)v186)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v182)), 0, 32) & insert128(v182, as_u32(as_f32((uint32_t)v182) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v182) * (v187 * v187), 0.5f), v187, v187)), 0, 32))))) goto L_b138;
                                                    v163 = v133;
                                                    goto L_b47;
                                                }
                                            }
                                        }
                                        v23 = local_318;
                                        a4 = (void *)local_320;
                                        v163 = v133;
                                        goto L_b47;
                                    }
                                }
                            }
                        }
                    }
                L_b138:
                    if (v131 == v132) {
                        v132 = ((struct s_1404cf070_0 *)(((char *)((void *)v132)) + 20));
                        v23 = local_318;
                        a4 = (void *)local_320;
                    } else {
                        v189 = v132->f0x0_32;
                        *(uint128_t *)local_308 = *(uint128_u *)&v132->f0x4_32;
                        v132->f0x10_32 = v131->f0x10_32;
                        *(uint128_u *)v132 = *(uint128_u *)v131;
                        v131->f0x0_32 = v189;
                        *(uint128_u *)&v131->f0x4_32 = *(uint128_t *)local_308;
                        v132 = ((struct s_1404cf070_0 *)(((char *)((void *)v132)) + 20));
                        v23 = local_318;
                        a4 = (void *)local_320;
                    }
                    v131 = ((struct s_1404cf070_0 *)(((char *)((void *)v131)) + 20));
                    continue;
                }
                v163 = v133;
            L_b47:
                while ((uint64_t)v163 > (uint64_t)a1) {
                    v190 = ((struct s_1404cf070_0 *)(((char *)((void *)v163)) - 20));
                    v191 = ((char *)((void *)v163)) - 16;
                    v192 = *(float_u *)v191;
                    v193 = v2->f0x4_f32;
                    v194 = !(v192 > v193);
                    if (v192 == v193) {
                        v195 = v190->f0x0_32;
                        if (v195 == 0x1ffff) {
                            v23 = local_318;
                            a4 = (void *)local_320;
                            v194 = 1;
                        } else {
                            v196 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v197 = v195 & 0x1ffff;
                            v198 = (void *)v196->f0x28_64;
                            v199 = v196->f0x30_32;
                            v200 = *(uint32_u *)(((char *)(v198)) + ((uint64_t)v197 << 2));
                            if ((~v200 & v199) != 0) {
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v194 = 1;
                            } else if ((v200 & 0x7fe0000) != (v195 & 0xfffe0000)) {
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v194 = 1;
                            } else {
                                v201 = v196->f0x0_64;
                                local_310 = v201;
                                if (v201 != 0) {
                                    v202 = v2->f0x0_32;
                                    if (v202 != 0x1ffff) {
                                        v203 = v202 & 0x1ffff;
                                        v204 = *(uint32_u *)(((char *)(v198)) + ((uint64_t)v203 << 2));
                                        if ((~v204 & v199) == 0) {
                                            if ((v204 & 0x7fe0000) == (v202 & 0xfffe0000)) {
                                                v205 = v196->f0x8_32;
                                                v206 = *(uint128_t *)(local_320 + 112);
                                                v207 = v197 * v205;
                                                *(uint64_u *)&local_308[32] = v203 * v205;
                                                local_1e8 = v206;
                                                sub_144dc3790(&local_1e8, local_308);
                                                v208 = (void *)local_310;
                                                local_1f8 = *(uint128_t *)(((char *)(v208)) + v207 + 112);
                                                sub_144dc3790(&local_1f8, &local_2d8);
                                                v209 = *(uint128_t *)local_308;
                                                v210 = v_fsub32x4(v209, local_2d8);
                                                local_208 = *(uint128_t *)(((char *)(v208)) + *(uint64_u *)&local_308[32] + 112);
                                                v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                                                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                                                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                                sub_144dc3790(&local_208, local_2c8);
                                                v214 = v_fsub32x4(v209, *(uint128_u *)local_2c8);
                                                v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                                                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                                                v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                                                v218 = as_f32(rsqrtss((uint32_t)v213));
                                                v219 = as_f32(rsqrtss((uint32_t)v217));
                                                v23 = local_318;
                                                a4 = (void *)local_320;
                                                v194 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v217)), 0, 32) & insert128(v217, as_u32(f32_fma(f32_fma(-0.5f, v219 * v219 * as_f32((uint32_t)v217), 0.5f), v219, v219) * as_f32((uint32_t)v217)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v213)), 0, 32) & insert128(v213, as_u32(as_f32((uint32_t)v213) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v213) * (v218 * v218), 0.5f), v218, v218)), 0, 32))));
                                                goto L_b50;
                                            }
                                        }
                                    }
                                    v163 = v190;
                                    v23 = local_318;
                                    a4 = (void *)local_320;
                                    continue;
                                }
                                v23 = local_318;
                                a4 = (void *)local_320;
                                v194 = 1;
                            }
                        }
                    }
                L_b50:
                    if (!v194) {
                        v163 = v190;
                        continue;
                    }
                    v220 = v2->f0x4_f32;
                    v221 = *(float_u *)v191;
                    if (v220 != v221) {
                        if (v220 > v221) break;
                    } else {
                        v222 = v2->f0x0_32;
                        if (v222 != 0x1ffff) {
                            v223 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v224 = v222 & 0x1ffff;
                            v225 = (void *)v223->f0x28_64;
                            v226 = *(uint32_u *)(((char *)(v225)) + ((uint64_t)v224 << 2));
                            v227 = v223->f0x30_32;
                            if ((~v226 & v227) == 0) {
                                if ((v226 & 0x7fe0000) == (v222 & 0xfffe0000)) {
                                    v228 = v223->f0x0_64;
                                    local_310 = v228;
                                    if (v228 != 0) {
                                        v229 = v190->f0x0_32;
                                        if (v229 != 0x1ffff) {
                                            v230 = v229 & 0x1ffff;
                                            v231 = *(uint32_u *)(((char *)(v225)) + ((uint64_t)v230 << 2));
                                            if ((~v231 & v227) == 0) {
                                                if ((v231 & 0x7fe0000) == (v229 & 0xfffe0000)) {
                                                    v232 = v223->f0x8_32;
                                                    v233 = *(uint128_t *)(local_320 + 112);
                                                    *(uint64_u *)&local_2c8[16] = v224 * v232;
                                                    *(uint64_u *)&local_308[32] = v230 * v232;
                                                    local_218 = v233;
                                                    sub_144dc3790(&local_218, local_308);
                                                    local_228 = *(uint128_t *)(local_310 + *(uint64_u *)&local_2c8[16] + 112);
                                                    sub_144dc3790(&local_228, &local_2d8);
                                                    v234 = *(uint128_t *)local_308;
                                                    v235 = v_fsub32x4(v234, local_2d8);
                                                    local_238 = *(uint128_t *)(local_310 + *(uint64_u *)&local_308[32] + 112);
                                                    v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                                                    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                                                    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                                                    sub_144dc3790(&local_238, local_2c8);
                                                    a4 = (void *)local_320;
                                                    v23 = local_318;
                                                    v239 = v_fsub32x4(v234, *(uint128_u *)local_2c8);
                                                    v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                                                    v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                                                    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                                                    v243 = as_f32(rsqrtss((uint32_t)v238));
                                                    v244 = as_f32(rsqrtss((uint32_t)v242));
                                                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v242)), 0, 32) & insert128(v242, as_u32(f32_fma(f32_fma(-0.5f, v244 * v244 * as_f32((uint32_t)v242), 0.5f), v244, v244) * as_f32((uint32_t)v242)), 0, 32))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v238)), 0, 32) & insert128(v238, as_u32(as_f32((uint32_t)v238) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v238) * (v243 * v243), 0.5f), v243, v243)), 0, 32))))) goto L_b125;
                                                    break;
                                                }
                                            }
                                        }
                                        v23 = local_318;
                                        a4 = (void *)local_320;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                L_b125:
                    v245 = ((struct s_1404cf070_0 *)(((char *)((void *)v2)) - 20));
                    if (v163 == v2) {
                        v163 = v190;
                        v2 = v245;
                        v23 = local_318;
                        a4 = (void *)local_320;
                    } else {
                        v246 = v245->f0x0_32;
                        *(uint128_t *)local_308 = *(uint128_u *)(((char *)((void *)v2)) - 16);
                        *(uint32_u *)(((char *)((void *)v2)) - 4) = *(uint32_u *)(((char *)((void *)v163)) - 4);
                        *(uint128_u *)v245 = *(uint128_u *)v190;
                        v190->f0x0_32 = v246;
                        *(uint128_u *)v191 = *(uint128_t *)local_308;
                        v163 = v190;
                        v2 = v245;
                        v23 = local_318;
                        a4 = (void *)local_320;
                    }
                }
                if (v131 == a2 && v163 == a1) break;
                if (v163 == a1) {
                    if (v132 != v131) {
                        v247 = v2->f0x0_32;
                        *(uint128_t *)local_308 = *(uint128_u *)&v2->f0x4_32;
                        v2->f0x10_32 = v132->f0x10_32;
                        *(uint128_u *)v2 = *(uint128_u *)v132;
                        v132->f0x0_32 = v247;
                        *(uint128_u *)&v132->f0x4_32 = *(uint128_t *)local_308;
                    }
                    v248 = v2->f0x0_32;
                    *(uint128_t *)local_308 = *(uint128_u *)&v2->f0x4_32;
                    v2->f0x10_32 = v131->f0x10_32;
                    *(uint128_u *)v2 = *(uint128_u *)v131;
                    v131->f0x0_32 = v248;
                    *(uint128_u *)&v131->f0x4_32 = *(uint128_t *)local_308;
                    v131 = ((struct s_1404cf070_0 *)(((char *)((void *)v131)) + 20));
                    v2 = ((struct s_1404cf070_0 *)(((char *)((void *)v2)) + 20));
                    v132 = ((struct s_1404cf070_0 *)(((char *)((void *)v132)) + 20));
                    v133 = v163;
                } else {
                    v133 = ((struct s_1404cf070_0 *)(((char *)((void *)v163)) - 20));
                    if (__builtin_expect(!!(v131 == a2), 0)) {
                        v249 = ((struct s_1404cf070_0 *)(((char *)((void *)v2)) - 20));
                        if (v163 != v2) {
                            v250 = v133->f0x0_32;
                            *(uint128_t *)local_308 = *(uint128_u *)(((char *)((void *)v163)) - 16);
                            *(uint32_u *)(((char *)((void *)v163)) - 4) = *(uint32_u *)(((char *)((void *)v2)) - 4);
                            *(uint128_u *)v133 = *(uint128_u *)v249;
                            v249->f0x0_32 = v250;
                            *(uint128_u *)(((char *)((void *)v2)) - 16) = *(uint128_t *)local_308;
                        }
                        v251 = v249->f0x0_32;
                        *(uint128_t *)local_308 = *(uint128_u *)(((char *)((void *)v2)) - 16);
                        *(uint32_u *)(((char *)((void *)v2)) - 4) = *(uint32_u *)(((char *)((void *)v132)) - 4);
                        v252 = ((struct s_1404cf070_0 *)(((char *)((void *)v132)) - 20));
                        *(uint128_u *)v249 = *(uint128_u *)v252;
                        v252->f0x0_32 = v251;
                        *(uint128_u *)(((char *)((void *)v132)) - 16) = *(uint128_t *)local_308;
                        v2 = v249;
                        v132 = v252;
                    } else {
                        v253 = v131->f0x0_32;
                        *(uint128_t *)local_308 = *(uint128_u *)&v131->f0x4_32;
                        v131->f0x10_32 = *(uint32_u *)(((char *)((void *)v163)) - 4);
                        *(uint128_u *)v131 = *(uint128_u *)v133;
                        v133->f0x0_32 = v253;
                        *(uint128_u *)(((char *)((void *)v163)) - 16) = *(uint128_t *)local_308;
                        v131 = ((struct s_1404cf070_0 *)(((char *)((void *)v131)) + 20));
                    }
                }
            }
            a3 = (v23 >> 2) + (v23 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_308[40] - (uint64_t)v132)) {
                sub_1452ce6d0(v132, a2, a3, a4);
                a2 = v2;
                v132 = a1;
            } else {
                sub_1452ce6d0(a1, v2, a3, a4);
                v2 = a2;
                a1 = v132;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 660) {
                a1 = v132;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    local_318 = (uint64_t)&a1->f0x14_32;
    if ((void *)&a1->f0x14_32 == a2) {
        return;
    }
    v254 = (struct s_1452ce6d0_0 *)local_318;
    *(ptr_u *)&local_308[40] = a1;
    v255 = a1;
    v256 = 0;
    for (;;) {
        v257 = a1->f0x14_32;
        v258 = a1->f0x18_f32;
        *(uint32_u *)&local_2c8[32] = a1->f0x24_32;
        *(uint64_u *)&local_2c8[24] = a1->f0x1c_64;
        v259 = v255->f0x4_f32;
        if (v258 != v259) {
            if (v258 > v259) goto L_b18;
        } else if (v257 != 0x1ffff) {
            v260 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v261 = v257 & 0x1ffff;
            v262 = (void *)v260->f0x28_64;
            v263 = v260->f0x30_32;
            v264 = *(uint32_u *)(((char *)(v262)) + ((uint64_t)v261 << 2));
            if ((~v264 & v263) == 0) {
                v265 = v257 & 0xfffe0000;
                if (__builtin_expect(!!((v264 & 0x7fe0000) == v265), 0)) {
                    v266 = v260->f0x0_64;
                    if (__builtin_expect(!!(v266 != 0), 0)) {
                        local_310 = v266;
                        v267 = v255->f0x0_32;
                        *(ptr_u *)&local_308[32] = a2;
                        if (v267 != 0x1ffff) {
                            v268 = v267 & 0x1ffff;
                            v269 = *(uint32_u *)(((char *)(v262)) + ((uint64_t)v268 << 2));
                            if ((~v269 & v263) == 0 && (v269 & 0x7fe0000) == (v267 & 0xfffe0000)) {
                                v270 = v260->f0x8_32;
                                v271 = v268 * v270;
                                v272 = v270 * v261;
                                local_248 = *(uint128_t *)(local_320 + 112);
                                sub_144dc3790(&local_248, local_308);
                                v273 = (void *)local_310;
                                local_258 = *(uint128_t *)(((char *)(v273)) + v272 + 112);
                                sub_144dc3790(&local_258, &local_2d8);
                                v274 = *(uint128_t *)local_308;
                                v275 = v_fsub32x4(v274, local_2d8);
                                local_268 = *(uint128_t *)(((char *)(v273)) + v271 + 112);
                                v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                                v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                                sub_144dc3790(&local_268, local_2c8);
                                v278 = v_fsub32x4(v274, *(uint128_u *)local_2c8);
                                a2 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[32]));
                                v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                                v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                                v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                v282 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7)));
                                v283 = as_f32(rsqrtss(as_u32(v282)));
                                v284 = as_f32(rsqrtss((uint32_t)v281));
                                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v281)), 0, 32) & insert128(v281, as_u32(f32_fma(f32_fma(-0.5f, v284 * v284 * as_f32((uint32_t)v281), 0.5f), v284, v284) * as_f32((uint32_t)v281)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v282) & as_u32(v282 * f32_fma(f32_fma(-0.5f, v282 * (v283 * v283), 0.5f), v283, v283))))) {
                                    v285 = v261;
                                    v286 = v265;
                                    goto L_b10;
                                }
                                goto L_b18;
                            }
                        }
                        v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                        a2 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[32]));
                        goto L_b18;
                    }
                }
            }
        }
        if (v257 == 0x1ffff) {
            v287 = *(float_u *)(((char *)((void *)v254)) - 16);
            if (v258 == v287) {
                v288 = v254;
                v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                v288->f0x0_32 = v257;
                goto continue_b16;
            }
            v289 = v287;
            v290 = v254;
            while (v258 > v289) {
                v288 = ((struct s_1404cf070_0 *)(((char *)((void *)v290)) - 20));
                v290->f0x10_32 = *(uint32_u *)(((char *)((void *)v290)) - 4);
                *(uint128_u *)v290 = *(uint128_u *)v288;
                v291 = *(float_u *)(((char *)((void *)v290)) - 36);
                v292 = f32_unordered(v258, v291);
                if (!f32_lessgreater(v258, v291) && !v292) {
                    v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                    v288->f0x0_32 = v257;
                    goto continue_b16;
                }
                v289 = v291;
                v290 = v288;
            }
            v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
            v290->f0x0_32 = v257;
            v288 = v290;
            goto continue_b16;
        }
        v260 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v285 = v257 & 0x1ffff;
        v286 = v257 & 0xfffe0000;
    L_b10:
        v288 = v254;
        for (;;) {
            v293 = *(float_u *)(((char *)((void *)v288)) - 16);
            v294 = ((struct s_1404cf070_0 *)(((char *)((void *)v288)) - 20));
            v295 = !(v258 > v293);
            if (v258 == v293) {
                v296 = (void *)v260->f0x28_64;
                v297 = v260->f0x30_32;
                v298 = *(uint32_u *)(((char *)(v296)) + (v285 << 2));
                if ((~v298 & v297) != 0) break;
                if ((v298 & 0x7fe0000) != v286) {
                    v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                    v288->f0x0_32 = v257;
                    goto continue_b16;
                }
                v299 = v260->f0x0_64;
                if (v299 == 0) {
                    v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                    v288->f0x0_32 = v257;
                    goto continue_b16;
                }
                local_310 = v299;
                v300 = v294->f0x0_32;
                *(ptr_u *)&local_308[32] = a2;
                if (v300 != 0x1ffff) {
                    v301 = v300 & 0x1ffff;
                    v302 = *(uint32_u *)(((char *)(v296)) + ((uint64_t)v301 << 2));
                    if ((~v302 & v297) == 0 && (v302 & 0x7fe0000) == (v300 & 0xfffe0000)) {
                        v303 = v260->f0x8_32;
                        v304 = *(uint128_t *)(local_320 + 112);
                        *(uint64_u *)&local_2c8[16] = v301 * v303;
                        *(uint64_u *)&local_2c8[40] = v303 * (uint32_t)v285;
                        local_278 = v304;
                        sub_144dc3790(&local_278, local_308);
                        local_288 = *(uint128_t *)(local_310 + *(uint64_u *)&local_2c8[40] + 112);
                        sub_144dc3790(&local_288, &local_2d8);
                        v305 = *(uint128_t *)local_308;
                        v306 = v_fsub32x4(v305, local_2d8);
                        local_298 = *(uint128_t *)(local_310 + *(uint64_u *)&local_2c8[16] + 112);
                        v307 = v_shuffle32x4(v_fmul32x4(v306, v306), 0, 0, 1, 2, 7);
                        v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                        sub_144dc3790(&local_298, local_2c8);
                        v309 = v_fsub32x4(v305, *(uint128_u *)local_2c8);
                        v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
                        v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                        v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                        v313 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7)));
                        v314 = as_f32(rsqrtss(as_u32(v313)));
                        v315 = as_f32(rsqrtss((uint32_t)v312));
                        a2 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[32]));
                        v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                        v295 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v312)), 0, 32) & insert128(v312, as_u32(f32_fma(f32_fma(-0.5f, v315 * v315 * as_f32((uint32_t)v312), 0.5f), v315, v315) * as_f32((uint32_t)v312)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v313) & as_u32(v313 * f32_fma(f32_fma(-0.5f, v313 * (v314 * v314), 0.5f), v314, v314))));
                        goto L_b13;
                    }
                }
                a2 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[32]));
                v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
                goto continue_b14;
            }
        L_b13:
            if (v295) {
                v288->f0x0_32 = v257;
                goto continue_b16;
            }
        continue_b14:
            v288->f0x10_32 = *(uint32_u *)(((char *)((void *)v288)) - 4);
            *(uint128_u *)v288 = *(uint128_u *)v294;
            v288 = v294;
        }
        v255 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
        v288->f0x0_32 = v257;
        goto continue_b16;
    L_b18:
        memmove(((void *)(local_318)), v255, v256 * 20 + 20);
        v288 = ((struct s_1404cf070_0 *)(*(ptr_u *)&local_308[40]));
        v288->f0x0_32 = v257;
        v255 = v288;
    continue_b16:
        v288->f0x4_f32 = v258;
        v288->f0x8_64 = *(uint64_u *)&local_2c8[24];
        v288->f0x10_32 = *(uint32_u *)&local_2c8[32];
        if ((void *)&v254->f0x14_32 != a2) {
            a1 = v254;
            v254 = ((struct s_1404cf070_0 *)(((char *)((void *)v254)) + 20));
            v256 = v256 + 1;
        } else {
            break;
        }
    }
    return;
}
