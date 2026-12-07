#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141765e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141767730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450b59a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141765e70(struct s_141765e70_0 *a1, struct s_141765e70_1 *a2)
{
    struct s_141765e70_32 *v1, *v92;
    struct s_141765e70_33 *v2, *v6, *v93, *v98, *v100, *v104;
    struct s_141765e70_49 *v3;
    int16_t v4, v96, v102;
    void *v5, *v76, *v78, *v80, *v97, *v103, *v115, *v139, *v159;
    struct s_141765e70_34 *v7, *v175, *v176, *v182, *v185;
    struct s_141765e70_35 *v8;
    struct s_141765e70_36 *v9;
    uint32_t v10, v14, v15, v16, v27, v40, v48, v49, v55, v64, v105, v120, v142, v147;
    uint64_t v11, v18, v37, v38, v41, v56, v72, v74, v91, v99, v106, v116, v119, v121, v135, v137, v143,
        v144, v145, v148, v155, v157, v170, v171, v172, v189, v196;
    struct s_141765e70_39 *v12;
    struct s_141765e70_38 *v13;
    struct s_141767730_0 *v17;
    uint8_t v19, v82, v89, v90, v118;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v33, v35, v51, v52, v54, v67, v69,
        v70, v79, v81, v83, v84, v85, v86, v87, v88, v113, v114, v128, v129, v130, v131, v132, v133, v161,
        v162, v163, v164, v165, v166, v173, v178, v179, v180, v183, v184, v186, v187, v188, v191, v192,
        v193, v194;
    float v32, v34, v50, v65, v66, v68, v177, v181, v190;
    struct s_141765e70_43 *v36, *v75, *v77, *v138, *v140, *v158, *v160, *v169, *v195;
    struct s_1450b59a0_1 *v39;
    v256_t v42, v43, v44, v45, v46, v47, v57, v58, v59, v60, v61, v62, v63, v107, v108, v109, v110, v111,
        v112, v122, v123, v124, v125, v126, v127, v149, v150, v151, v152, v153, v154;
    struct s_140f0a560_0 *v53;
    struct s_141765e70_51 *v71;
    uint16_t v73, v136, v156;
    bool v94;
    struct s_141765e70_52 *v95;
    struct s_141765e70_53 *v101;
    struct s_1450b59a0_1 *v117;
    struct s_140f0a560_0 *v134;
    struct s_1450b59a0_1 *v141;
    struct s_1450b59a0_1 *v146;
    struct s_140f0a560_0 *v167;
    struct s_141765e70_42 *v168;
    struct s_141765e70_37 *v174;
    uint8_t local_1f88[40];
    uint8_t local_1f60[1133];
    uint8_t local_1ae8[400];
    uint8_t local_1958[52];
    uint8_t local_1718[40];
    uint8_t local_16f0[1224];
    uint8_t local_1228[40];
    uint8_t local_1200[1133];
    uint8_t local_d88[400];
    uint8_t local_bf8[572];
    uint8_t local_9b8[40];
    uint8_t local_990[1133];
    uint8_t local_518[400];
    uint8_t local_388[572];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    __chkstk();
    v1 = (struct s_141765e70_32 *)a1->f0x48_64;
    v2 = (struct s_141765e70_33 *)a1->f0x50_64;
    if (v1->f0x30_8 == 3) {
        v3 = (struct s_141765e70_49 *)sub_144e525d0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x8e_16;
            if (v4 != -1) {
                v5 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(uint32_t)v4 << 3));
                if (v5 != NULL) {
                    v6 = *(ptr_u *)v5;
                    if (v6 != NULL) goto L_b126;
                }
            }
        }
        v6 = (struct s_141765e70_33 *)sub_144e258f0(v1);
        if (v6 == NULL) goto L_b1;
    L_b126:
        if (v6->f0x10_32 != 0) {
            v2 = v6;
            goto L_b3;
        }
    }
L_b1:
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
L_b3:
    v7 = (struct s_141765e70_34 *)a1->f0x30_64;
    v8 = (struct s_141765e70_35 *)sub_144de7c70(v7->f0x90_32);
    v9 = (struct s_141765e70_36 *)sub_1410ceea0(v7);
    v10 = *(uint32_u *)(a1->f0x0_64 + 48);
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_141765e70_39 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    if (v9 != NULL && v9->f0x10_32 == 0) {
        return 0;
    }
    v16 = v7->f0xc4_32;
    v17 = (struct s_141767730_0 *)v7->f0xb8_64;
    *(ptr_u *)&local_c8[24] = v9;
    *(ptr_u *)&local_c8[16] = v2;
    v18 = sub_141767730(v17, v16);
    v19 = a1->f0x70_8;
    if ((uint8_t)v18 == 0) {
        if ((v19 & 8) != 0) {
            class_1462e68f0__vf71((struct class_1462e68f0 *)a1->f0x48_64, local_9b8);
            v20 = *(uint128_t *)local_9b8;
            v21 = *(uint128_t *)&local_9b8[16];
            v22 = v_fmul32x4(v_fsub32x4(v21, v20), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
            v23 = v_fadd32x4(v22, v20);
            v24 = v_fsub32x4(v21, v22);
            v25 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)*(uint32_u *)&local_9b8[8], 0, 4, -1, -1), v_shuffle32x4(v23, v23, 1, 1, 3, 3), 0, 4, 1, 5);
            *(uint128_t *)local_9b8 = v25;
            v26 = v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)*(uint32_u *)&local_9b8[24], 0, 4, -1, -1), v_shuffle32x4(v24, v24, 1, 1, 3, 3), 0, 4, 1, 5);
            *(uint128_t *)&local_9b8[16] = v26;
            v27 = v7->f0xc4_32;
            v28 = v_fmul32x4(v_fadd32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v29 = v_fmul32x4(v_fsub32x4(v26, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v27 == 5) {
                v30 = *(uint128_t *)((void *)v7 + 48);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0) goto L_b133;
            } else if (v27 == 11) {
                v30 = *(uint128_t *)((void *)v7 + 48);
                goto L_b133;
            }
            v31 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), v28);
            local_e8 = v29;
            local_f8 = v31;
            sub_144feda30(&local_f8, &local_e8, local_1228, local_1718, local_c8);
            if (v27 - 6 > 4) {
                v32 = v7->f0xd0_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v27, v7->f0xd4_32,   &v33);
                v34 = as_f32((uint32_t)v33) * v32;
            } else {
                v34 = v7->f0xd8_f32;
            }
            v35 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), *(uint128_u *)local_c8);
            v36 = (struct s_141765e70_43 *)a2->f0x0_64;
            v36->f0x2a_8 = 1;
            *(uint128_t *)v36 = v_shuffle32x4(v_fadd32x4(v28, *(uint128_u *)local_1228), *(uint128_u *)v36, 0, 1, 2, 7);
            v37 = a2->f0x0_64 + 16;
            *(uint128_t *)v37 = v_shuffle32x4(*(uint128_t *)local_1718, *(uint128_u *)v37, 0, 1, 2, 7);
            *(uint32_u *)(a2->f0x0_64 + 60) = v35;
            if ((v_fcmp_uge32x4(0, v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
            v38 = v27;
        } else {
            __chkstk();
            v39 = *(ptr_u *)&local_c8[16];
            if (v16 != 11) {
                if (v16 != 5 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v7 + 48))) & 7) == 0) {
                    memset(local_1f88, 0, 2160);
                    *(ptr_u *)&local_1ae8[392] = local_1958;
                    *(uint32_u *)&local_1ae8[384] = 6;
                    *(uint32_u *)&local_1958[48] = 128;
                    sub_140f0a580(local_9b8);
                    if (*(uint8_t *)(*(uint64_u *)local_9b8 + 30) != 3) {
                        memcpy(local_1f88, local_9b8, 1264);
                    } else {
                        v40 = *(uint32_u *)&local_9b8[36];
                        *(v256_u *)local_1f88 = *(v256_u *)local_9b8;
                        *(uint64_u *)&local_1f88[32] = 256;
                        if (v40 != 0) {
                            v41 = (uint64_t)v40 << 2;
                            if (v40 >= 257) {
                                *(uint32_u *)&local_1f88[32] = v40;
                            }
                            memcpy(local_1f60, local_990, v41);
                            *(uint32_u *)&local_1f88[36] = v40;
                        }
                        v42 = *(v256_u *)&local_990[1056];
                        v43 = *(v256_u *)&local_990[1088];
                        v44 = *(v256_u *)&local_990[1024];
                        *(v256_u *)&local_1f60[1101] = *(v256_u *)&local_990[1101];
                        *(v256_u *)&local_1f60[1088] = v43;
                        *(v256_u *)&local_1f60[1056] = v42;
                        v45 = *(v256_u *)local_518;
                        v46 = *(v256_u *)&local_518[32];
                        v47 = *(v256_u *)&local_518[48];
                        *(v256_u *)&local_1f60[1024] = v44;
                        *(v256_u *)&local_1ae8[32] = v46;
                        *(v256_u *)local_1ae8 = v45;
                        *(v256_u *)&local_1ae8[48] = v47;
                    }
                    *(ptr_u *)local_1f88 = local_1ae8;
                    v48 = v7->f0xc4_32;
                    if (v48 - 6 < 5) {
                        v49 = v7->f0xd8_32;
                    } else {
                        v50 = v7->f0xd0_f32;
                        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v48, v7->f0xd4_32,   &v51);
                        v49 = as_u32(as_f32((uint32_t)v51) * v50);
                    }
                    v52 = *(uint128_t *)((void *)v7 + 32);
                    v53 = (struct s_140f0a560_0 *)sub_144febb80(local_1f88);
                    v54 = v49;
                    *(uint128_t *)local_9b8 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    *(uint128_t *)local_1228 = v52;
                    sub_140f0a560(v53, local_1228, local_9b8);
                    goto L_b78;
                }
            }
            memset(local_1f88, 0, 2160);
            *(ptr_u *)&local_1ae8[392] = local_1958;
            *(uint32_u *)&local_1ae8[384] = 6;
            *(uint32_u *)&local_1958[48] = 128;
            sub_144f63ee0(local_9b8);
            if (*(uint8_t *)(*(uint64_u *)local_9b8 + 30) != 3) {
                memcpy(local_1f88, local_9b8, 1296);
            } else {
                v55 = *(uint32_u *)&local_9b8[36];
                *(v256_u *)local_1f88 = *(v256_u *)local_9b8;
                *(uint64_u *)&local_1f88[32] = 256;
                if (v55 != 0) {
                    v56 = (uint64_t)v55 << 2;
                    if (v55 >= 257) {
                        *(uint32_u *)&local_1f88[32] = v55;
                    }
                    memcpy(local_1f60, local_990, v56);
                    *(uint32_u *)&local_1f88[36] = v55;
                }
                v57 = *(v256_u *)&local_990[1056];
                v58 = *(v256_u *)&local_990[1088];
                v59 = *(v256_u *)&local_990[1024];
                v60 = *(v256_u *)local_518;
                *(v256_u *)&local_1f60[1101] = *(v256_u *)&local_990[1101];
                *(v256_u *)&local_1f60[1088] = v58;
                *(v256_u *)&local_1f60[1056] = v57;
                v61 = *(v256_u *)&local_518[32];
                v62 = *(v256_u *)&local_518[64];
                v63 = *(v256_u *)&local_518[80];
                *(v256_u *)&local_1f60[1024] = v59;
                *(v256_u *)local_1ae8 = v60;
                *(v256_u *)&local_1ae8[64] = v62;
                *(v256_u *)&local_1ae8[32] = v61;
                *(v256_u *)&local_1ae8[80] = v63;
            }
            *(ptr_u *)local_1f88 = local_1ae8;
            v64 = v7->f0xc4_32;
            if (v64 - 6 < 5) {
                v65 = v7->f0xd8_f32;
            } else {
                v66 = v7->f0xd0_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v64, v7->f0xd4_32,   &v67);
                v65 = as_f32((uint32_t)v67) * v66;
            }
            v68 = v65 * a1->f0x6c_f32;
            v69 = *(uint128_t *)((void *)v7 + 32);
            v70 = *(uint128_t *)((void *)v7 + 48);
            v71 = (struct s_141765e70_51 *)sub_144febb80(local_1f88);
            *(uint128_t *)local_9b8 = v70;
            *(uint128_t *)local_1228 = v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0);
            *(uint128_t *)&local_9b8[16] = v69;
            sub_1453159b0(v71, local_9b8, local_1228);
            v71->f0x60_8 = 1;
        L_b78:
            *(ptr_u *)&local_1ae8[376] = a2;
            if (a2->f0x20_32 == 3) {
                sub_144e710b0(a2);
            }
            v72 = a2->f0x0_64;
            if (v72 == 0) {
                sub_144ec6720();
                v73 = a2->f0x1c_16;
                v74 = (uint32_t)v73 << 6;
                v75 = (struct s_141765e70_43 *)sub_144f97130(v74);
                if (v73 != 0 && v75 != NULL) {
                    v76 = (void *)v75 + v74;
                    v77 = v75;
                    do {
                        *(v256_u *)((void *)v77 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v77 = v256(0, 0, 0, 0);
                        v77->f0x20_64 = 0xffffffff00000000;
                        v77->f0x28_16 = 0xffff;
                        v77 = (void *)v77 + 64;
                    } while (v77 != v76);
                }
                a2->f0x0_64 = (uint64_t)v75;
                sub_144ec6670();
                a2->f0x24_8 = 1;
                v72 = a2->f0x0_64;
            }
            sub_144f65500(*(uint64_u *)local_1f88, v72, a2->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_1f88 + 16) = a2;
            *(uint32_u *)&local_1ae8[368] = 1;
            sub_1401f2520(local_1f88, v39);
            *(uint64_u *)&local_1f60[1104] = 0x210002;
            *(uint64_u *)&local_9b8[8] = 0;
            sub_141767710(a1, &local_9b8[8]);
            *(ptr_u *)local_9b8 = a1;
            sub_1451ae500(local_1f88, local_9b8);
            if ((uint8_t)sub_1400d0610(local_1f88, 0) == 0) {
                return 0;
            }
            v38 = 0;
        }
    } else {
        v78 = (void *)a1 + 16;
        v79 = *(uint128_t *)v78;
        v80 = (void *)a1 + 32;
        v81 = *(uint128_t *)v80;
        v82 = v19 & 4;
        v83 = v_fmul32x4(v_fsub32x4(v81, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = rsqrtps(v86);
        v88 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v81, v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 1, 2, 7);
        if (v82 == 0) {
            if (v12 == NULL) {
                v89 = 1;
            } else {
                v90 = v12->f0x30_8;
                v89 = (v90 == 12) | (v90 == 1);
            }
            if (((v8 == NULL) | (*(uint64_u *)&local_c8[24] == 0)) != 0 || (v8->f0x30_8 == 1 && v16 != 10)) {
                *(uint64_u *)&local_c8[24] = 0;
                *(uint32_u *)&local_c8[44] = 0;
                *(uint64_u *)&local_c8[32] = 4;
                v91 = 0xffffffffffffffff;
            } else {
                *(uint32_u *)&local_c8[44] = 1;
                if (v89 != 0) {
                    *(uint64_u *)&local_c8[32] = 0xffffffffffffffff;
                    v91 = 0xffffffffffffffff;
                } else {
                    v92 = (struct s_141765e70_32 *)a1->f0x48_64;
                    v93 = (struct s_141765e70_33 *)a1->f0x50_64;
                    v94 = v92->f0x30_8 == 3;
                    if (v94) {
                        v95 = (struct s_141765e70_52 *)sub_144e525d0(v92->f0x9c_32);
                        if (v95 != NULL) {
                            v96 = v95->f0x8e_16;
                            if (v96 != -1) {
                                v97 = *(ptr_u *)(v95->f0x20_64 + ((uint64_t)(uint32_t)v96 << 3));
                                if (v97 != NULL) {
                                    v98 = *(ptr_u *)v97;
                                    if (v98 != NULL) goto L_b158;
                                }
                            }
                        }
                        v98 = (struct s_141765e70_33 *)sub_144e258f0(v92);
                        if (v98 == NULL) goto L_b56;
                    L_b158:
                        if (v98->f0x10_32 != 0) {
                            v99 = a1->f0x58_64 | v98->f0x100_64;
                            goto L_b59;
                        }
                    }
                L_b56:
                    if (v93 == NULL || v93->f0x10_32 == 0) {
                        v99 = 0xffffffffffffffff;
                    } else {
                        v100 = v93;
                        v99 = a1->f0x58_64 | v100->f0x100_64;
                    }
                L_b59:
                    *(uint64_u *)&local_c8[32] = v99;
                    if (v94) {
                        v101 = (struct s_141765e70_53 *)sub_144e525d0(v92->f0x9c_32);
                        if (v101 != NULL) {
                            v102 = v101->f0x8e_16;
                            if (v102 != -1) {
                                v103 = *(ptr_u *)(v101->f0x20_64 + ((uint64_t)(uint32_t)v102 << 3));
                                if (v103 != NULL) {
                                    v104 = *(ptr_u *)v103;
                                    if (v104 != NULL) goto L_b165;
                                }
                            }
                        }
                        v104 = (struct s_141765e70_33 *)sub_144e258f0(v92);
                        if (v104 == NULL) goto L_b60;
                    L_b165:
                        if (v104->f0x10_32 != 0) {
                            v91 = v104->f0xf8_64;
                            goto L_b63;
                        }
                    }
                L_b60:
                    if (v93 == NULL || v93->f0x10_32 == 0) {
                        v91 = 0xffffffffffffffff;
                    } else {
                        v91 = v93->f0xf8_64;
                    }
                }
            }
        L_b63:
            *(uint128_u *)&local_518[376] = 0;
            *(ptr_u *)&local_518[392] = local_388;
            *(uint32_u *)&local_518[384] = 6;
            *(uint64_u *)&local_388[48] = 128;
            *(uint32_u *)&local_388[568] = 0;
            sub_14010a590(local_1228);
            if (*(uint8_t *)(*(uint64_u *)local_1228 + 30) != 3) {
                memcpy(local_9b8, local_1228, 1312);
            } else {
                v105 = *(uint32_u *)&local_1228[36];
                *(v256_u *)local_9b8 = *(v256_u *)local_1228;
                *(uint64_u *)&local_9b8[32] = 256;
                if (v105 != 0) {
                    v106 = (uint64_t)v105 << 2;
                    if (v105 >= 257) {
                        *(uint32_u *)&local_9b8[32] = v105;
                    }
                    memcpy(local_990, local_1200, v106);
                    *(uint32_u *)&local_9b8[36] = v105;
                }
                v107 = *(v256_u *)&local_1200[1056];
                v108 = *(v256_u *)&local_1200[1088];
                v109 = *(v256_u *)&local_1200[1024];
                *(v256_u *)&local_990[1101] = *(v256_u *)&local_1200[1101];
                *(v256_u *)&local_990[1088] = v108;
                *(v256_u *)&local_990[1056] = v107;
                v110 = *(v256_u *)local_d88;
                v111 = *(v256_u *)&local_d88[32];
                *(v256_u *)&local_990[1024] = v109;
                *(v256_u *)local_518 = v110;
                *(v256_u *)&local_518[32] = v111;
                v112 = *(v256_u *)&local_d88[96];
                *(v256_u *)&local_518[64] = *(v256_u *)&local_d88[64];
                *(v256_u *)&local_518[96] = v112;
            }
            *(ptr_u *)local_9b8 = local_518;
            v113 = *(uint128_t *)v78;
            v114 = *(uint128_t *)v80;
            v115 = (void *)sub_144febb80(local_9b8);
            *(uint128_t *)local_1228 = v114;
            *(uint128_t *)local_1718 = v113;
            sub_141554400(v115, local_1718, local_1228);
            v116 = *(uint64_u *)&local_c8[32];
            v117 = *(ptr_u *)&local_c8[24];
            *(uint32_u *)&local_518[368] = *(uint32_u *)&local_c8[44];
            *(uint64_u *)&local_990[1096] = v116;
            *(uint64_u *)&local_990[1104] = v91;
            if (v117 != NULL) {
                sub_1401f2520(local_9b8, v117);
            }
            if ((uint8_t)sub_1400d0610(local_9b8, 0) == 0) {
                v118 = 0;
            } else {
                *(uint32_u *)&local_d88[368] = 0;
                *(uint128_u *)&local_d88[376] = 0;
                *(ptr_u *)&local_d88[392] = local_bf8;
                *(uint32_u *)&local_d88[384] = 6;
                *(uint64_u *)&local_bf8[48] = 128;
                *(uint32_u *)&local_bf8[568] = 0;
                sub_140f0a580(local_1718);
                if (*(uint8_t *)(*(uint64_u *)local_1718 + 30) != 3) {
                    memcpy(local_1228, local_1718, 1264);
                    v119 = *(uint64_u *)&local_c8[32];
                } else {
                    v120 = *(uint32_u *)&local_1718[36];
                    v119 = *(uint64_u *)&local_c8[32];
                    *(v256_u *)local_1228 = *(v256_u *)local_1718;
                    *(uint64_u *)&local_1228[32] = 256;
                    if (v120 != 0) {
                        v121 = (uint64_t)v120 << 2;
                        if (v120 >= 257) {
                            *(uint32_u *)&local_1228[32] = v120;
                        }
                        memcpy(local_1200, local_16f0, v121);
                        *(uint32_u *)&local_1228[36] = v120;
                    }
                    v122 = *(v256_u *)&local_16f0[1024];
                    v123 = *(v256_u *)&local_16f0[1101];
                    v124 = *(v256_u *)&local_16f0[1088];
                    *(v256_u *)&local_1200[1056] = *(v256_u *)&local_16f0[1056];
                    v125 = *(v256_u *)&local_16f0[1144];
                    *(v256_u *)&local_1200[1101] = v123;
                    *(v256_u *)&local_1200[1088] = v124;
                    *(v256_u *)&local_1200[1024] = v122;
                    v126 = *(v256_u *)&local_16f0[1176];
                    *(v256_u *)local_d88 = v125;
                    v127 = *(v256_u *)&local_16f0[1192];
                    *(v256_u *)&local_d88[32] = v126;
                    *(v256_u *)&local_d88[48] = v127;
                }
                *(ptr_u *)local_1228 = local_d88;
                v128 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v80, *(uint128_u *)v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = rsqrtps(v131);
                v133 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131);
                v134 = (struct s_140f0a560_0 *)sub_144febb80(local_1228);
                *(uint128_t *)local_1718 = v_shuffle32x4(v133, v133, 3, 3, 7, 7);
                *(uint128_t *)local_c8 = v88;
                sub_140f0a560(v134, local_c8, local_1718);
                *(ptr_u *)&local_d88[376] = a2;
                if (a2->f0x20_32 == 3) {
                    sub_144e710b0(a2);
                }
                v135 = a2->f0x0_64;
                if (v135 == 0) {
                    sub_144ec6720();
                    v136 = a2->f0x1c_16;
                    v137 = (uint32_t)v136 << 6;
                    v138 = (struct s_141765e70_43 *)sub_144f97130(v137);
                    if (v136 != 0 && v138 != NULL) {
                        v139 = (void *)v138 + v137;
                        v140 = v138;
                        do {
                            *(v256_u *)((void *)v140 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v140 = v256(0, 0, 0, 0);
                            v140->f0x20_64 = 0xffffffff00000000;
                            v140->f0x28_16 = 0xffff;
                            v140 = (void *)v140 + 64;
                        } while (v140 != v139);
                    }
                    a2->f0x0_64 = (uint64_t)v138;
                    sub_144ec6670();
                    a2->f0x24_8 = 1;
                    v135 = a2->f0x0_64;
                    v141 = *(ptr_u *)&local_c8[24];
                } else {
                    v141 = *(ptr_u *)&local_c8[24];
                }
                sub_144f65500(*(uint64_u *)local_1228, v135, a2->f0x1c_16, 0);
                v142 = *(uint32_u *)&local_c8[44];
                *(ptr_u *)(*(uint64_u *)local_1228 + 16) = a2;
                *(uint32_u *)&local_d88[368] = v142;
                *(uint64_u *)&local_1200[1096] = v119;
                *(uint64_u *)&local_1200[1104] = v91;
                if (v141 != NULL) {
                    sub_1401f2520(local_1228, v141);
                }
                v143 = sub_1400d0610(local_1228, 0);
                if ((uint8_t)v143 != 0) {
                    v88 = *(uint128_t *)a2->f0x0_64;
                }
                *(uint64_u *)&local_bf8[48] = 128;
                *(uint32_u *)&local_d88[388] = 0;
                v144 = *(uint64_u *)&local_d88[392];
                if ((uint64_t)local_bf8 != v144 && v144 != 0) {
                    sub_144d9c130(v144);
                }
                *(uint32_u *)&local_d88[384] = 6;
                *(uint64_u *)&local_d88[392] = 0;
                sub_144f67c80(local_1228);
                v118 = v143;
            }
            *(uint64_u *)&local_388[48] = 128;
            *(uint32_u *)&local_518[388] = 0;
            v145 = *(uint64_u *)&local_518[392];
            if ((uint64_t)local_388 != v145 && v145 != 0) {
                sub_144d9c130(v145);
            }
            *(uint32_u *)&local_518[384] = 6;
            *(uint64_u *)&local_518[392] = 0;
            sub_144f67c80(local_9b8);
        } else {
            v118 = v82 >> 2;
        }
        if (v118 == 0) {
            return 0;
        }
        *(uint32_u *)&local_518[368] = 0;
        *(uint128_u *)&local_518[376] = 0;
        *(ptr_u *)&local_518[392] = local_388;
        *(uint32_u *)&local_518[384] = 6;
        *(uint64_u *)&local_388[48] = 128;
        *(uint32_u *)&local_388[568] = 0;
        sub_140f0a580(local_1228);
        if (*(uint8_t *)(*(uint64_u *)local_1228 + 30) != 3) {
            memcpy(local_9b8, local_1228, 1264);
            v146 = *(ptr_u *)&local_c8[16];
        } else {
            v147 = *(uint32_u *)&local_1228[36];
            v146 = *(ptr_u *)&local_c8[16];
            *(v256_u *)local_9b8 = *(v256_u *)local_1228;
            *(uint64_u *)&local_9b8[32] = 256;
            if (v147 != 0) {
                v148 = (uint64_t)v147 << 2;
                if (v147 >= 257) {
                    *(uint32_u *)&local_9b8[32] = v147;
                }
                memcpy(local_990, local_1200, v148);
                *(uint32_u *)&local_9b8[36] = v147;
            }
            v149 = *(v256_u *)&local_1200[1024];
            v150 = *(v256_u *)&local_1200[1101];
            v151 = *(v256_u *)&local_1200[1088];
            *(v256_u *)&local_990[1056] = *(v256_u *)&local_1200[1056];
            v152 = *(v256_u *)local_d88;
            *(v256_u *)&local_990[1101] = v150;
            *(v256_u *)&local_990[1088] = v151;
            *(v256_u *)&local_990[1024] = v149;
            v153 = *(v256_u *)&local_d88[32];
            *(v256_u *)local_518 = v152;
            v154 = *(v256_u *)&local_d88[48];
            *(v256_u *)&local_518[32] = v153;
            *(v256_u *)&local_518[48] = v154;
        }
        *(ptr_u *)local_9b8 = local_518;
        *(ptr_u *)&local_518[376] = a2;
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v155 = a2->f0x0_64;
        if (v155 == 0) {
            sub_144ec6720();
            v156 = a2->f0x1c_16;
            v157 = (uint32_t)v156 << 6;
            v158 = (struct s_141765e70_43 *)sub_144f97130(v157);
            if (v156 != 0 && v158 != NULL) {
                v159 = (void *)v158 + v157;
                v160 = v158;
                do {
                    *(v256_u *)((void *)v160 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v160 = v256(0, 0, 0, 0);
                    v160->f0x20_64 = 0xffffffff00000000;
                    v160->f0x28_16 = 0xffff;
                    v160 = (void *)v160 + 64;
                } while (v160 != v159);
            }
            a2->f0x0_64 = (uint64_t)v158;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v155 = a2->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_9b8, v155, a2->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_9b8 + 16) = a2;
        v161 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v80, *(uint128_u *)v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = rsqrtps(v164);
        v166 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v164);
        v167 = (struct s_140f0a560_0 *)sub_144febb80(local_9b8);
        *(uint128_t *)local_1228 = v_shuffle32x4(v166, v166, 3, 3, 7, 7);
        *(uint128_t *)local_1718 = v88;
        sub_140f0a560(v167, local_1718, local_1228);
        *(uint32_u *)&local_518[368] = 1;
        *(uint32_u *)&local_388[568] = 512;
        v168 = *(ptr_u *)local_9b8;
        v168->f0x1f_8 = (v168->f0x1f_8 & 0xfc) + 1;
        v168->f0x8_64 = sub_1452b3730(512);
        sub_1401f2520(local_9b8, v146);
        *(uint64_u *)&local_990[1096] = 0x100000000000;
        *(uint64_u *)&local_1228[8] = 0;
        sub_141767710(a1, &local_1228[8]);
        *(ptr_u *)local_1228 = a1;
        sub_1451ae500(local_9b8, local_1228);
        *(uint64_u *)&local_1228[8] = 0;
        sub_141767720(a1, &local_1228[8]);
        *(ptr_u *)local_1228 = a1;
        sub_1451ae4e0(local_9b8, local_1228);
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v169 = (struct s_141765e70_43 *)a2->f0x0_64;
        if (v169 != NULL) {
            memset(v169, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v170 = 0;
                v171 = 42;
                do {
                    v170 = v170 + 1;
                    v172 = a2->f0x0_64 + v171;
                    *(uint64_u *)(v172 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v172 = 0;
                    *(uint16_u *)(v172 - 2) = 0xffff;
                    v171 = v171 + 64;
                } while (v170 < a2->f0x1c_16);
            }
        }
        if ((uint8_t)sub_1400d0610(local_9b8, 0) == 0) {
            v38 = 0;
        } else {
            v173 = *(uint128_t *)a2->f0x0_64;
            sub_141763680(*(uint64_u *)(a1->f0x0_64 + 40), a1->f0x8_64, local_1228, __noarg);
            v174 = (struct s_141765e70_37 *)a1->f0x0_64;
            if (*(uint32_u *)&local_1228[16] >= v174->f0x38_16) {
                v175 = NULL;
            } else {
                v176 = *(ptr_u *)&local_1228[8];
                if (v176 == NULL) {
                    v175 = NULL;
                } else {
                    v177 = 3.4028235e38f;
                    v175 = NULL;
                    do {
                        if ((v176->f0x124_8 & 1) != 0) {
                            v178 = v_fsub32x4(v173, *(uint128_u *)((void *)v176 + 32));
                            v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                            v181 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)));
                            v175 = v177 > v181 ? v176 : v175;
                            v177 = f32_min_x86(v181, v177);
                        }
                        sub_1417635f0(v174->f0x28_64, a1->f0x8_64, local_1228);
                        v174 = (struct s_141765e70_37 *)a1->f0x0_64;
                        v176 = *(ptr_u *)&local_1228[8];
                    } while (((v176 == NULL) | (*(uint32_u *)&local_1228[16] >= v174->f0x38_16)) != 1);
                }
            }
            a1->f0x38_64 = (uint64_t)v175;
            v182 = (struct s_141765e70_34 *)a1->f0x30_64;
            if (((uint64_t)v175 | (uint64_t)v182) == 0) {
                v38 = ((uint64_t)local_1228 & 0xffffffffffffff00) | 1;
            } else {
                local_d8 = *(uint128_t *)a2->f0x0_64;
                sub_1410ce890(v175 != NULL ? (uint64_t)v175 : (uint64_t)v182, local_1228, &local_d8, 0);
                v183 = *(uint128_t *)local_1228;
                v184 = *(uint128_t *)a2->f0x0_64;
                v185 = (struct s_141765e70_34 *)a1->f0x38_64;
                if (v185 == NULL) {
                    v185 = (struct s_141765e70_34 *)a1->f0x30_64;
                }
                v186 = v_fsub32x4(v184, *(uint128_u *)((void *)v185 + 32));
                v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v38 = ((uint64_t)local_1228 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)), v_fmul32x4(v183, v183)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
        *(uint64_u *)&local_388[48] = 128;
        *(uint32_u *)&local_518[388] = 0;
        v189 = *(uint64_u *)&local_518[392];
        if ((uint64_t)local_388 != v189 && v189 != 0) {
            sub_144d9c130(v189);
        }
        *(uint32_u *)&local_518[384] = 6;
        *(uint64_u *)&local_518[392] = 0;
        sub_144f67c80(local_9b8);
        if ((uint8_t)v38 == 0) {
            return 0;
        }
    }
    a1->f0x70_8 = a1->f0x70_8 & 0xef;
    return (v38 & 0xffffffffffffff00) | 1;
L_b133:
    v190 = v7->f0xd0_f32;
    v191 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), v28);
    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v27, v7->f0xd4_32,   &v192);
    v193 = (uint128_t)as_u32(v190 * as_f32((uint32_t)v192));
    local_128 = v191;
    local_138 = v_fsub32x4(v30, v28);
    local_118 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
    local_108 = v29;
    sub_14052dc00(&local_148, &local_138, &local_128, &local_118, &local_108, local_1228, local_1718, local_c8);
    v194 = local_148;
    v195 = (struct s_141765e70_43 *)a2->f0x0_64;
    v195->f0x2a_8 = 1;
    *(uint128_t *)v195 = v_shuffle32x4(v_fadd32x4(v28, *(uint128_u *)local_1228), *(uint128_u *)v195, 0, 1, 2, 7);
    v196 = a2->f0x0_64 + 16;
    *(uint128_t *)v196 = v_shuffle32x4(*(uint128_t *)local_1718, *(uint128_u *)v196, 0, 1, 2, 7);
    *(uint32_u *)(a2->f0x0_64 + 60) = *(uint32_u *)local_c8;
    if (v194 != 0) {
        v38 = (uint64_t)&local_148;
        a1->f0x70_8 = a1->f0x70_8 & 0xef;
        return (v38 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void *sub_141767710(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e06d0;
    return a1;
}

void *sub_141767720(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e1290;
    return a1;
}
