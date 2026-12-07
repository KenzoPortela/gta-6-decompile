#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/system/system_1408b9320.h"
#include "americas/src/sub_story/game/stats/stats_1409e3020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/audio/audio_140fb88f0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e5320.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a6e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145253c30.h"
#include "americas/src/sub_story/game/task/ai_145253c90.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_14143f3f0(void)
{
    sub_14143f400();
    return 1;
}

void sub_14143f400(void)
{
    uint32_t v1, v5, v8, v9, v12, v14, v16, v17, v20, v23, v36, v41, v45, v65, v68, v72, v73, v74, v78,
        v79, v82, v84, v97, v103, v123, v126, v130, v131, v132, v136, v137, v138, v140, v142, v150;
    uint64_t v2, v3, v4, v6, v11, v13, v19, v22, v26, v27, v28, v30, v31, v32, v43, v55, v56, v57, v58,
        v60, v64, v66, v69, v75, v81, v83, v87, v88, v89, v91, v92, v93, v100, v113, v114, v115, v116,
        v118, v122, v124, v127, v133, v145, v146, v147, v148, v151, v154, v155, v160, v161;
    struct s_14143f400_32 *v7;
    void *v10, *v18, *v21, *v29, *v34, *v38, *v42, *v44, *v46, *v47, *v51, *v62, *v67, *v90, *v95, *v99,
        *v101, *v102, *v104, *v105, *v109, *v120, *v125, *v152;
    struct s_14143f400_34 *v15;
    struct s_14143f400_35 *v24;
    struct s_14143f400_41 *v25, *v54, *v61, *v63;
    uint8_t v33, v39, v94;
    struct s_14143f400_42 *v35;
    v256_t v37, v48, v49, v50, v52, v53, v98, v106, v107, v108, v110, v111;
    struct s_14143f400_43 *v40;
    uint16_t v59, v117, v156;
    struct s_140080650_1 *v70;
    struct s_14143f400_46 *v71;
    struct s_140080650_2 *v76;
    struct s_14143f400_47 *v77;
    uint128_t v80;
    struct s_14143f400_33 *v85;
    struct s_14143f400_36 *v86, *v112, *v119, *v121;
    struct s_14143f400_37 *v96;
    struct s_140080650_1 *v128;
    struct s_14143f400_40 *v129;
    struct s_14143f400_48 *v134;
    struct s_140080650_2 *v135;
    bool v139, v143, v149;
    struct s_14256f930_0 *v141;
    struct s_14143f400_50 *v144;
    struct s_145560970_0 *v153;
    struct s_14143f400_49 *v157;
    struct s_1408b8bd0_0 *v158;
    struct s_140fb88f0_1 *v159;
    uint64_t local_e50;
    uint64_t local_e48;
    uint64_t local_e40;
    uint8_t local_e38[56];
    uint8_t local_dfc[4];
    uint128_t local_df8;
    uint8_t local_de8[32];
    uint8_t local_dc8[64];
    uint8_t local_9a0[120];
    uint8_t local_928[372];
    uint8_t local_7b0[24];
    uint8_t local_798[572];
    uint8_t local_558[40];
    uint8_t local_530[1024];
    uint8_t local_130[120];
    uint8_t local_b8[80];

    v1 = *(uint32_u *)&g_14a952bc8;
    local_e40 = 0;
    if (v1 != 0) {
        local_e48 = (uint64_t)local_798;
        *(ptr_u *)&local_e38[40] = local_9a0;
        local_e50 = (uint64_t)local_928;
        *(ptr_u *)&local_e38[48] = local_7b0;
        *(ptr_u *)&local_e38[32] = local_130;
        *(ptr_u *)&local_e38[24] = local_b8;
        v2 = 0;
        do {
            v3 = v2 << 5;
            v4 = v3 + (uint64_t)g_14a952bd0;
            v5 = *(uint32_u *)(g_14a952be0 + v3);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b80;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_b80;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b80;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b80;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b80;
            v11 = *(uint64_u *)(g_14a952be8 + v3);
            v12 = *(uint32_u *)(g_14a952be4 + v3);
            v13 = (uint64_t)v10 + (uint32_t)v6 * v7->f0x8_32;
            if (v12 != 0x1ffff) {
                v14 = v12 & 0x1ffff;
                if (v14 == 0x1ffff) goto continue_b80;
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v15 == NULL) goto continue_b80;
                v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
                if (((v16 >> 17) & 0x3ff) != v12 >> 22) goto continue_b80;
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) goto continue_b80;
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) goto continue_b80;
                v19 = v14 * v15->f0x8_32;
                v20 = *(uint32_u *)&g_14a952398;
                *(uint64_u *)local_e38 = v13;
                v21 = v18 + v19;
                *(ptr_u *)&local_e38[8] = v21;
                *(uint64_u *)&local_e38[16] = v11;
                if (v20 != 0) {
                    v22 = (v13 << 4) ^ (uint64_t)v21 ^ v11;
                    v23 = ((uint32_t)(v22 >> 32) ^ (uint32_t)v22) * 9;
                    v24 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v23 >> 11) ^ v23) * 0x8001 % v20) << 3));
                    for (; v24 != NULL; v24 = v24->f0x130_64) {
                        if (v24->f0x0_64 != v13 || v24->f0x8_64 != (uint64_t)v21 || v24->f0x10_64 != v11) continue;
                        if (v24->f0x118_32 != *(uint32_u *)&g_14abbef40) goto L_b53;
                        goto continue_b80;
                    }
                }
                v24 = (struct s_14143f400_35 *)sub_1409e3020(local_e38);
                v24->f0x108_64 = (uint64_t)&g_14a952390;
            L_b53:
                sub_144e71130(v24->f0xa8_32);
                v24->f0xae_16 = 0;
                v24->f0xb0_32 = 0;
                v25 = (struct s_14143f400_41 *)v24->f0x90_64;
                if (v25 != NULL) {
                    memset(v25, 0, (uint32_t)v24->f0xac_16 << 6);
                    if (v24->f0xac_16 != 0) {
                        v26 = 0;
                        v27 = 42;
                        do {
                            v26 = v26 + 1;
                            v28 = v24->f0x90_64 + v27;
                            *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v28 = 0;
                            *(uint16_u *)(v28 - 2) = 0xffff;
                            v27 = v27 + 64;
                        } while (v26 < v24->f0xac_16);
                    }
                }
                sub_144e71130(v24->f0xd0_32);
                v24->f0xd6_16 = 0;
                v24->f0xd8_32 = 0;
                v29 = (void *)v24->f0xb8_64;
                if (v29 != NULL) {
                    memset(v29, 0, (uint32_t)v24->f0xd4_16 << 6);
                    if (v24->f0xd4_16 != 0) {
                        v30 = 0;
                        v31 = 42;
                        do {
                            v30 = v30 + 1;
                            v32 = v24->f0xb8_64 + v31;
                            *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v32 = 0;
                            *(uint16_u *)(v32 - 2) = 0xffff;
                            v31 = v31 + 64;
                        } while (v30 < v24->f0xd4_16);
                    }
                }
                v33 = *(uint8_t *)(v13 + 48);
                v34 = (void *)v24 + 32;
                v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
                v36 = (uint32_t)((v13 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                v24->f0x100_32 = (((uint32_t)v33 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                v24->f0x110_64 = v11;
                v24->f0x118_32 = *(uint32_u *)&g_14abbef40;
                v24->f0x11c_64 = 0;
                v24->f0x124_8 = 2;
                v24->f0x128_32 = 0x3f800000;
                ((void (*)(FD_ANYARGS))sub_145224f50)(v34, 0);
                sub_145253c90(local_dc8, v13);
                v37 = *(v256_u *)local_dc8;
                *(v256_u *)((void *)v24 + 64) = *(v256_u *)&local_dc8[32];
                *(v256_u *)v34 = v37;
                *(uint128_t *)((void *)v24 + 224) = *(uint128_t *)((void *)v24 + 80);
                v24->f0x12c_8 = 0;
                sub_145253c30(local_dc8, v21);
                v38 = (void *)v24 + 240;
                *(uint128_t *)v38 = *(uint128_t *)local_dc8;
                *(uint128_t *)((void *)v24 + 96) = *(uint128_t *)v38;
                v39 = *(uint8_t *)(v21 + 48);
                v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
                v41 = (uint32_t)(((uint64_t)v21 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                v42 = *(ptr_u *)&local_e38[48];
                v43 = local_e48;
                v24->f0x104_32 = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_928[368] = 0;
                *(uint128_u *)v42 = 0;
                *(uint64_u *)&local_7b0[16] = v43;
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_798[568] = 0;
                sub_1451ae520(local_558);
                if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
                    memcpy(local_dc8, local_558, 1264);
                    v44 = (void *)local_e50;
                } else {
                    v45 = *(uint32_u *)&local_558[36];
                    *(v256_u *)local_dc8 = *(v256_u *)local_558;
                    *(uint64_u *)&local_dc8[32] = 256;
                    if (v45 != 0) {
                        if (v45 >= 257) {
                            *(uint32_u *)&local_dc8[32] = v45;
                        }
                        memcpy(&local_dc8[40], local_530, (uint64_t)v45 << 2);
                        *(uint32_u *)&local_dc8[36] = v45;
                    }
                    v46 = *(ptr_u *)&local_e38[32];
                    v47 = *(ptr_u *)&local_e38[24];
                    v48 = *(v256_u *)v46;
                    v49 = *(v256_u *)(v46 + 32);
                    v50 = *(v256_u *)(v46 + 64);
                    v51 = *(ptr_u *)&local_e38[40];
                    *(v256_u *)(v51 + 77) = *(v256_u *)(v46 + 77);
                    *(v256_u *)(v51 + 64) = v50;
                    *(v256_u *)(v51 + 32) = v49;
                    *(v256_u *)v51 = v48;
                    v52 = *(v256_u *)v47;
                    v53 = *(v256_u *)(v47 + 32);
                    v44 = (void *)local_e50;
                    *(v256_u *)(v44 + 48) = *(v256_u *)(v47 + 48);
                    *(v256_u *)(v44 + 32) = v53;
                    *(v256_u *)v44 = v52;
                }
                *(ptr_u *)local_dc8 = v44;
                *(ptr_u *)local_7b0 = (void *)v24 + 144;
                if (v24->f0xb0_32 == 3) {
                    sub_144e71130(v24->f0xa8_32);
                    v24->f0xae_16 = 0;
                    v24->f0xb0_32 = 0;
                    v54 = (struct s_14143f400_41 *)v24->f0x90_64;
                    if (v54 == NULL) goto L_b111;
                    memset(v54, 0, (uint32_t)v24->f0xac_16 << 6);
                    if (v24->f0xac_16 != 0) {
                        v55 = 0;
                        v56 = 42;
                        do {
                            v55 = v55 + 1;
                            v57 = v24->f0x90_64 + v56;
                            *(uint64_u *)(v57 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v57 = 0;
                            *(uint16_u *)(v57 - 2) = 0xffff;
                            v56 = v56 + 64;
                        } while (v55 < v24->f0xac_16);
                    }
                }
                v58 = v24->f0x90_64;
                if (v58 == 0) {
                L_b111:
                    sub_144ec6720();
                    v59 = v24->f0xac_16;
                    v60 = (uint32_t)v59 << 6;
                    v61 = (struct s_14143f400_41 *)sub_144f97130(v60);
                    if (v59 != 0 && v61 != NULL) {
                        v62 = (void *)v61 + v60;
                        v63 = v61;
                        do {
                            *(v256_u *)((void *)v63 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v63 = v256(0, 0, 0, 0);
                            v63->f0x20_64 = 0xffffffff00000000;
                            v63->f0x28_16 = 0xffff;
                            v63 = (void *)v63 + 64;
                        } while (v63 != v62);
                    }
                    v24->f0x90_64 = (uint64_t)v61;
                    sub_144ec6670();
                    v24->f0xb4_8 = 1;
                    v58 = v24->f0x90_64;
                }
                sub_144f65500(*(uint64_u *)local_dc8, v58, v24->f0xac_16, 0);
                *(ptr_u *)(*(uint64_u *)local_dc8 + 16) = (void *)v24 + 144;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_7b0[12] = 0;
                v64 = *(uint64_u *)&local_7b0[16];
                if (local_e48 != v64 && v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_7b0[16] = 0;
                sub_144f67c80(local_dc8);
                v65 = *(uint32_u *)&g_14760e8a4;
                v66 = (uint64_t)v65 << 6;
                *(uint32_u *)&g_14760e8a4 = v65 + 1;
                v67 = (void *)g_14760e8e8 + v66;
                *(uint16_u *)v67 = 0;
                *(ptr_u *)(g_14760e8b0 + v66) = v34;
                v68 = v24->f0x100_32;
                v69 = (uint64_t)v68 & 0x1ffff;
                if (v69 == 0x1ffff) {
                    v70 = NULL;
                } else {
                    v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
                    if (v71 == NULL) {
                        v70 = NULL;
                    } else {
                        v72 = *(uint32_u *)(v71->f0x28_64 + (v69 << 2));
                        v73 = v71->f0x30_32;
                        v70 = (struct s_140080650_1 *)((((v68 >> 22) ^ ((v72 >> 17) & 0x3ff)) | ((v72 & v73) ^ v73)) != 0 ? 0 : v71->f0x8_32 * (uint32_t)v69 + v71->f0x0_64);
                    }
                }
                *(ptr_u *)(g_14760e8b8 + v66) = v70;
                v74 = v24->f0x104_32;
                v75 = (uint64_t)v74 & 0x1ffff;
                if (v75 == 0x1ffff) {
                    v76 = NULL;
                } else {
                    v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3));
                    if (v77 == NULL) {
                        v76 = NULL;
                    } else {
                        v78 = *(uint32_u *)(v77->f0x28_64 + (v75 << 2));
                        v79 = v77->f0x30_32;
                        v76 = (struct s_140080650_2 *)((((v74 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v79) ^ v79)) != 0 ? 0 : v77->f0x8_32 * (uint32_t)v75 + v77->f0x0_64);
                    }
                }
                *(ptr_u *)(g_14760e8c0 + v66) = v76;
                *(uint128_t *)(g_14760e8d0 + v66) = *(uint128_t *)v38;
                *(uint64_u *)(g_14760e8e0 + v66) = v24->f0x110_64;
                sub_140080650(v67, v70, v76);
            } else {
                v80 = *(uint128_t *)v4;
                *(uint64_u *)local_e38 = v13;
                local_df8 = v80;
                v81 = sub_141375250(&local_df8);
                v82 = *(uint32_u *)&g_14a952398;
                *(uint64_u *)&local_e38[8] = v81;
                *(uint64_u *)&local_e38[16] = v11;
                if (v82 != 0) {
                    v83 = v11 ^ v81 ^ (v13 << 4);
                    v84 = ((uint32_t)(v83 >> 32) ^ (uint32_t)v83) * 9;
                    v85 = *(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v84 >> 11) ^ v84) * 0x8001 % v82) << 3));
                    for (; v85 != NULL; v85 = v85->f0x130_64) {
                        if (v85->f0x0_64 != v13 || v81 != v85->f0x8_64 || v85->f0x10_64 != v11) continue;
                        if (v85->f0x118_32 != *(uint32_u *)&g_14abbef40) goto L_b28;
                        goto continue_b80;
                    }
                }
                v85 = (struct s_14143f400_33 *)sub_1409e3020(local_e38);
                v85->f0x108_64 = (uint64_t)&g_14a952390;
            L_b28:
                sub_144e71130(v85->f0xa8_32);
                v85->f0xae_16 = 0;
                v85->f0xb0_32 = 0;
                v86 = (struct s_14143f400_36 *)v85->f0x90_64;
                if (v86 != NULL) {
                    memset(v86, 0, (uint32_t)v85->f0xac_16 << 6);
                    if (v85->f0xac_16 != 0) {
                        v87 = 0;
                        v88 = 42;
                        do {
                            v87 = v87 + 1;
                            v89 = v85->f0x90_64 + v88;
                            *(uint64_u *)(v89 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v89 = 0;
                            *(uint16_u *)(v89 - 2) = 0xffff;
                            v88 = v88 + 64;
                        } while (v87 < v85->f0xac_16);
                    }
                }
                sub_144e71130(v85->f0xd0_32);
                v85->f0xd6_16 = 0;
                v85->f0xd8_32 = 0;
                v90 = (void *)v85->f0xb8_64;
                if (v90 != NULL) {
                    memset(v90, 0, (uint32_t)v85->f0xd4_16 << 6);
                    if (v85->f0xd4_16 != 0) {
                        v91 = 0;
                        v92 = 42;
                        do {
                            v91 = v91 + 1;
                            v93 = v85->f0xb8_64 + v92;
                            *(uint64_u *)(v93 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v93 = 0;
                            *(uint16_u *)(v93 - 2) = 0xffff;
                            v92 = v92 + 64;
                        } while (v91 < v85->f0xd4_16);
                    }
                }
                v94 = *(uint8_t *)(v13 + 48);
                v95 = (void *)v85 + 32;
                v96 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v94 << 3));
                v97 = (uint32_t)((v13 - v96->f0x0_64) / v96->f0x8_32) & 0x1ffff;
                v85->f0x100_32 = (((uint32_t)v94 & 0x1f) << 17) | v97 | ((*(uint32_u *)(v96->f0x28_64 + ((uint64_t)v97 << 2)) << 5) & 0xffc00000);
                v85->f0x110_64 = v11;
                v85->f0x118_32 = *(uint32_u *)&g_14abbef40;
                v85->f0x11c_64 = 0;
                v85->f0x124_8 = 2;
                v85->f0x128_32 = 0x3f800000;
                ((void (*)(FD_ANYARGS))sub_145224f50)(v95, 0);
                sub_145253c90(local_dc8, v13);
                v98 = *(v256_u *)local_dc8;
                v99 = *(ptr_u *)&local_e38[48];
                v100 = local_e48;
                *(v256_u *)((void *)v85 + 64) = *(v256_u *)&local_dc8[32];
                *(v256_u *)v95 = v98;
                *(uint128_t *)((void *)v85 + 224) = *(uint128_t *)((void *)v85 + 80);
                v85->f0x12c_8 = 0;
                v101 = (void *)v85 + 240;
                *(uint128_t *)v101 = v80;
                *(uint128_t *)((void *)v85 + 96) = *(uint128_t *)v101;
                v85->f0x104_32 = 0x1ffff;
                *(uint32_u *)&local_928[368] = 0;
                *(uint128_u *)v99 = 0;
                *(uint64_u *)&local_7b0[16] = v100;
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_798[568] = 0;
                sub_1451ae520(local_558);
                if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
                    memcpy(local_dc8, local_558, 1264);
                    v102 = (void *)local_e50;
                } else {
                    v103 = *(uint32_u *)&local_558[36];
                    *(v256_u *)local_dc8 = *(v256_u *)local_558;
                    *(uint64_u *)&local_dc8[32] = 256;
                    if (v103 != 0) {
                        if (v103 >= 257) {
                            *(uint32_u *)&local_dc8[32] = v103;
                        }
                        memcpy(&local_dc8[40], local_530, (uint64_t)v103 << 2);
                        *(uint32_u *)&local_dc8[36] = v103;
                    }
                    v104 = *(ptr_u *)&local_e38[32];
                    v105 = *(ptr_u *)&local_e38[24];
                    v106 = *(v256_u *)v104;
                    v107 = *(v256_u *)(v104 + 32);
                    v108 = *(v256_u *)(v104 + 64);
                    v109 = *(ptr_u *)&local_e38[40];
                    *(v256_u *)(v109 + 77) = *(v256_u *)(v104 + 77);
                    *(v256_u *)(v109 + 64) = v108;
                    *(v256_u *)(v109 + 32) = v107;
                    *(v256_u *)v109 = v106;
                    v110 = *(v256_u *)v105;
                    v111 = *(v256_u *)(v105 + 32);
                    v102 = (void *)local_e50;
                    *(v256_u *)(v102 + 48) = *(v256_u *)(v105 + 48);
                    *(v256_u *)(v102 + 32) = v111;
                    *(v256_u *)v102 = v110;
                }
                *(ptr_u *)local_dc8 = v102;
                *(ptr_u *)local_7b0 = (void *)v85 + 144;
                if (v85->f0xb0_32 == 3) {
                    sub_144e71130(v85->f0xa8_32);
                    v85->f0xae_16 = 0;
                    v85->f0xb0_32 = 0;
                    v112 = (struct s_14143f400_36 *)v85->f0x90_64;
                    if (v112 == NULL) goto L_b93;
                    memset(v112, 0, (uint32_t)v85->f0xac_16 << 6);
                    if (v85->f0xac_16 != 0) {
                        v113 = 0;
                        v114 = 42;
                        do {
                            v113 = v113 + 1;
                            v115 = v85->f0x90_64 + v114;
                            *(uint64_u *)(v115 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v115 = 0;
                            *(uint16_u *)(v115 - 2) = 0xffff;
                            v114 = v114 + 64;
                        } while (v113 < v85->f0xac_16);
                    }
                }
                v116 = v85->f0x90_64;
                if (v116 == 0) {
                L_b93:
                    sub_144ec6720();
                    v117 = v85->f0xac_16;
                    v118 = (uint32_t)v117 << 6;
                    v119 = (struct s_14143f400_36 *)sub_144f97130(v118);
                    if (v117 != 0 && v119 != NULL) {
                        v120 = (void *)v119 + v118;
                        v121 = v119;
                        do {
                            *(v256_u *)((void *)v121 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v121 = v256(0, 0, 0, 0);
                            v121->f0x20_64 = 0xffffffff00000000;
                            v121->f0x28_16 = 0xffff;
                            v121 = (void *)v121 + 64;
                        } while (v121 != v120);
                    }
                    v85->f0x90_64 = (uint64_t)v119;
                    sub_144ec6670();
                    v85->f0xb4_8 = 1;
                    v116 = v85->f0x90_64;
                }
                sub_144f65500(*(uint64_u *)local_dc8, v116, v85->f0xac_16, 0);
                *(ptr_u *)(*(uint64_u *)local_dc8 + 16) = (void *)v85 + 144;
                *(uint64_u *)&local_798[48] = 128;
                *(uint32_u *)&local_7b0[12] = 0;
                v122 = *(uint64_u *)&local_7b0[16];
                if (local_e48 != v122 && v122 != 0) {
                    sub_144d9c130(v122);
                }
                *(uint32_u *)&local_7b0[8] = 6;
                *(uint64_u *)&local_7b0[16] = 0;
                sub_144f67c80(local_dc8);
                v123 = *(uint32_u *)&g_14760e8a4;
                v124 = (uint64_t)v123 << 6;
                *(uint32_u *)&g_14760e8a4 = v123 + 1;
                v125 = (void *)g_14760e8e8 + v124;
                *(uint16_u *)v125 = 0;
                *(ptr_u *)(g_14760e8b0 + v124) = v95;
                v126 = v85->f0x100_32;
                v127 = (uint64_t)v126 & 0x1ffff;
                if (v127 == 0x1ffff) {
                    v128 = NULL;
                } else {
                    v129 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v126 >> 17) & 0x1f) << 3));
                    if (v129 == NULL) {
                        v128 = NULL;
                    } else {
                        v130 = *(uint32_u *)(v129->f0x28_64 + (v127 << 2));
                        v131 = v129->f0x30_32;
                        v128 = (struct s_140080650_1 *)((((v126 >> 22) ^ ((v130 >> 17) & 0x3ff)) | ((v130 & v131) ^ v131)) != 0 ? 0 : v129->f0x8_32 * (uint32_t)v127 + v129->f0x0_64);
                    }
                }
                *(ptr_u *)(g_14760e8b8 + v124) = v128;
                v132 = v85->f0x104_32;
                v133 = (uint64_t)v132 & 0x1ffff;
                if (v133 != 0x1ffff) {
                    v134 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v132 >> 17) & 0x1f) << 3));
                    if (v134 == NULL) {
                        v135 = NULL;
                    } else {
                        v136 = *(uint32_u *)(v134->f0x28_64 + (v133 << 2));
                        v137 = v134->f0x30_32;
                        v135 = (struct s_140080650_2 *)((((v132 >> 22) ^ ((v136 >> 17) & 0x3ff)) | ((v136 & v137) ^ v137)) != 0 ? 0 : v134->f0x8_32 * (uint32_t)v133 + v134->f0x0_64);
                    }
                } else {
                    v135 = NULL;
                }
                *(ptr_u *)(g_14760e8c0 + v124) = v135;
                *(uint128_t *)(g_14760e8d0 + v124) = *(uint128_t *)v101;
                *(uint64_u *)(g_14760e8e0 + v124) = v85->f0x110_64;
                sub_140080650(v125, v128, v135);
            }
        continue_b80:
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&g_14a952bc8);
    }
    v138 = *(uint32_u *)&g_14760e8a4;
    v139 = v138 > 2;
    if (v139) {
        v140 = 0;
        v141 = NULL;
        do {
            *(uint32_u *)local_e38 = v140;
            v142 = v140 + 3;
            v143 = v142 < v138;
            *(uint32_u *)&local_e38[4] = v143 ? v142 : v138;
            if (v141 != NULL) goto continue_b136;
            v144 = *(ptr_u *)&g_1498f14e8;
            v145 = v144->f0x20_64;
            for (;;) {
                if ((uint32_t)v145 != 0x1fffe) goto continue_1414404f8;
                __trap("bp");
            continue_1414404f8:
                v146 = (uint64_t)(uint32_t)v145 << 2;
                v147 = (*(uint32_u *)(v144->f0x28_64 + v146) & 0x1ffff) | (v145 & 0xffffffff00000000);
                v148 = atomic_cas64((uint64_t)&v144->f0x20_64, v145, v147);
                v149 = v145 == v148;
                if (v145 != v148) {
                    v145 = v149 ? v145 : v148;
                } else {
                    break;
                }
            }
            v150 = atomic_add32((uint64_t)&v144->f0x10_32, 1);
            v151 = v144->f0x28_64 + v146;
            *(uint32_u *)v151 = *(uint32_u *)v151 | v144->f0x30_32;
            v152 = (void *)v144->f0x0_64;
            if (v152 == NULL) {
                __trap("bp");
            }
            v141 = v152 + v144->f0x8_32 * (uint32_t)v145;
            if (v144->f0x18_64 != 0) {
                sub_14004c030(v144, v141);
            }
            sub_14256f930(v141, 2, 1);
            local_e40 = (uint64_t)v141;
        continue_b136:
            v153 = *(ptr_u *)&g_14a210cb0;
            *(uint64_u *)&local_dc8[8] = 12;
            *(uint32_u *)&local_dc8[24] = 4;
            *(uint64_u *)&local_dc8[32] = 0;
            *(uint64_u *)&local_dc8[16] = 0x500000010;
            *(ptr_u *)local_dc8 = v141;
            *(ptr_u *)local_558 = local_e38;
            *(ptr_u *)&local_558[8] = (void *)sub_1424a6d80;
            *(ptr_u *)&local_558[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_558[24] = (void *)sub_140004380;
            sub_1400548c0(v153, local_dfc, local_558, local_dc8);
            v140 = v142;
        } while (v143);
    } else {
        if (v138 == 0) goto L_b138;
        v154 = (uint64_t)v138 << 6;
        v155 = 0;
        do {
            v156 = *(uint16_u *)(g_14760e8e8 + v155);
            v157 = *(ptr_u *)(g_14760e8b0 + v155);
            v158 = *(ptr_u *)(g_14760e8b8 + v155);
            v159 = *(ptr_u *)(g_14760e8c0 + v155);
            v160 = *(uint64_u *)(g_14760e8e0 + v155);
            if (v159 == NULL) {
                *(uint128_t *)local_dc8 = *(uint128_t *)(g_14760e8d0 + v155);
                v161 = sub_1418e5320(v158, local_dc8, v160, v157, v156);
            } else {
                v161 = sub_140fb88f0(v158, v159, v160, v157, 0, v156);
            }
            if ((uint8_t)sub_1424a67a0(v157->f0x90_32, v157->f0xb8_32) == 0) {
                v157->f0x104_8 = v161;
            }
            v155 = v155 + 64;
        } while (v154 != v155);
    }
    if (v139) {
        *(ptr_u *)local_de8 = local_dc8;
        *(ptr_u *)&local_de8[8] = (void *)sub_1424a6e30;
        *(ptr_u *)&local_de8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_de8[24] = (void *)sub_140004380;
        sub_1408b9320(&local_e40, local_de8, 128);
        sub_140c69130(&local_e40);
        return;
    }
L_b138:
    *(uint32_u *)&g_14760e8a4 = 0;
    *(uint32_u *)&g_14a952bc8 = 0;
    sub_140c69130(&local_e40);
    return;
}
