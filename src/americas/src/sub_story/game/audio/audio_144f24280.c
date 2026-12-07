#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/audio/audio_14043a730.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9aa30.h"
#include "americas/src/sub_story/game/peds/peds_140ba13a0.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/network/network_141d61e70.h"
#include "americas/src/sub_story/game/system/system_141f794a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/animation/animation_142b87540.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/audio/audio_144adba10.h"
#include "americas/src/sub_story/game/audio/audio_144adbb60.h"
#include "americas/src/sub_story/game/audio/audio_144adbcb0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e32220.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"
#include "americas/src/sub_story/game/audio/audio_144f259e0.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7120.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/system/system_1451fb620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/system/system_14555ec50.h"
#include "americas/src/sub_story/game/network/network_1455d9920.h"

int32_t sub_144f24280(struct s_144f244f0_0 *a1, struct s_144f24280_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1, v12, v19;
    uint64_t v2, v3, v5, v11, v13, v15, v17, v18, v20, v22, v23;
    struct s_144f24280_32 *v4, *v16, *v21;
    struct s_144f24280_33 *v6;
    int32_t v7, v25;
    uint32_t v8, v9, v10, v26, v27;
    void *v14;
    struct s_144f24280_34 *v24;

    v1 = *(uint16_u *)&g_14a92d5ea;
    v2 = *(uint64_u *)(g_14a9253a8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3));
    v3 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145161c50), 0)) {
        ((fn_t)v3)(a2, v1, v2);
    } else if (v1 != 0) {
        v4 = (struct s_144f24280_32 *)a2->f0x8_64;
        v5 = (uint64_t)v4 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (__builtin_expect(!!(*(uint64_u *)v5 != v2), 0)) {
            *(uint64_u *)v5 = v2;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    v6 = *(ptr_u *)&g_14a925418;
    v7 = v6->f0x50_32;
    if (__builtin_expect(!!(v7 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v7) & 0x7ffffff0) != 0), 0)) {
        v8 = (uint32_t)sub_144f244b0((uint8_t)v6->f0x54_32, (uint32_t)(v7 + 1) & 0xf);
        v9 = atomic_cas32((uint64_t)&v6->f0x50_32, (uint32_t)v7, v8);
        v10 = v8;
    } else {
        v10 = v7;
    }
    v11 = sub_144f244b0((uint8_t)v6->f0x54_32, v10 & 0xf);
    v12 = *(uint16_u *)&g_14a92d5f2;
    v13 = *(uint64_u *)((void *)v6 + ((uint64_t)(uint32_t)v11 << 3) + 88);
    v14 = (void *)a2->f0x0_64;
    v15 = *(uint64_u *)(v14 + 144);
    if (v15 != (uint64_t)sub_145161c50) {
        ((fn_t)v15)(a2, v12, v13);
        v14 = (void *)a2->f0x0_64;
    } else if (v12 != 0) {
        v16 = (struct s_144f24280_32 *)a2->f0x8_64;
        v17 = (uint64_t)v16 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v13) {
            *(uint64_u *)v17 = v13;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v18 = *(uint64_u *)&g_14a9253c0;
    v19 = *(uint16_u *)&g_14a92d602;
    v20 = *(uint64_u *)(v14 + 144);
    if (v20 != (uint64_t)sub_145161c50) {
        ((fn_t)v20)(a2, v19, v18);
    } else if (v19 != 0) {
        v21 = (struct s_144f24280_32 *)a2->f0x8_64;
        v22 = (uint64_t)v21 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v22 != v18) {
            *(uint64_u *)v22 = v18;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    v23 = sub_144f244f0(a1, a2, a3, 0, a4);
    v24 = *(ptr_u *)&g_14a925418;
    v25 = v24->f0x50_32;
    if (__builtin_expect(!!(v25 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v25) & 0x7ffffff0) != 0), 0)) {
        v26 = (uint32_t)sub_144f244b0((uint8_t)v24->f0x54_32, (uint32_t)(v25 + 1) & 0xf);
        v27 = atomic_cas32((uint64_t)&v24->f0x50_32, (uint32_t)v25, v26);
        v23 = (uint32_t)v23;
    }
    return v23;
}

uint32_t sub_144f244b0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 % (uint32_t)sub_144f244d0(a1);
    return v1;
}

int32_t sub_144f244d0(uint8_t a1)
{
    uint32_t v1;

    if ((a1 & 8) != 0) {
        v1 = 1;
    } else {
        v1 = 3;
    }
    return v1;
}

int8_t sub_144f244f0(struct s_144f244f0_0 *a1, struct s_144f244f0_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    struct s_144f244f0_32 *v1;
    uint64_t v2, v3, v4, v6, v38, v40, v41, v47, v48, v52, v81, v82, v84, v86, v93, v124, v126, v131,
        v132, v134, v136, v137, v138, v140, v142, v143, v145, v146, v148, v149, v153, v155, v156, v157,
        v160, v161, v163, v164, v167, v168, v170, v171, v172, v174, v176, v179, v180, v182, v183, v184,
        v186, v188, v194, v195, v196, v197, v199, v201;
    struct s_144f244f0_35 *v5;
    struct s_144f244f0_36 *v7, *v35;
    struct s_144f244f0_37 *v8, *v36, *v54, *v95, *v135, *v141, *v147, *v154, *v162, *v169, *v175, *v181;
    uint16_t v9, v13, v14, v39, v45, v53, v58, v59, v85, v90, v94, v97, v101, v102, v123, v130, v133,
        v139, v144, v150, v158, v166, v173, v177;
    uint32_t v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29, v30, v34, v37, v42,
        v44, v46, v55, v56, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v74, v75, v76, v80, v83,
        v87, v89, v98, v99, v103, v104, v105, v106, v107, v108, v109, v110, v111, v113, v116, v117, v118,
        v122, v125, v127, v129, v198;
    struct s_144f244f0_38 *v12;
    struct s_144f244f0_54 *v24;
    int8_t v26, v27, v31, v32, v72, v73, v77, v78, v96, v114, v115, v119, v120, v189, v190, v191, v193;
    bool v33, v43, v79, v88, v121, v128;
    void *v49, *v192;
    struct s_144f254f0_3 *v50;
    struct s_144f244f0_39 *v51;
    struct s_144f244f0_40 *v57;
    struct s_144f244f0_53 *v69, *v70;
    struct s_144e6cf90_0 *v91;
    struct s_144f244f0_42 *v92;
    struct s_144f244f0_55 *v100;
    struct s_144f244f0_57 *v112;
    struct s_144f244f0_44 *v151;
    struct s_144f244f0_45 *v152;
    struct s_144f244f0_46 *v159;
    struct s_144f244f0_47 *v165;
    struct s_144f244f0_48 *v178;
    struct class_1463fa3a0 *v185, *v200;
    struct s_144f244f0_49 *v187;
    uint8_t local_b8[8];
    uint8_t local_a8[6];
    uint8_t local_a2[26];
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a943ab0;
    *(uint8_t *)&local_a2[17] = a4;
    if (__builtin_expect(!!(*(uint32_u *)((void *)a1 + ((uint32_t)v1->f0x1_8 << 7) + 748) > 511), 0)) {
        return 0;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v2 != (uint64_t)class_1466d0d20__vf5) {
        v3 = ((fn_t)v2)(a1);
    } else {
        v3 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 2) + 0x60ac);
    }
    if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
        return 0;
    }
    v4 = *(uint32_u *)&g_14a92d658;
    *(ptr_u *)&local_88[32] = a1;
    v5 = *(ptr_u *)(*(uint64_u *)(g_14a9253d8 + ((v4 ^ 1) << 3)) + 40);
    v6 = *(uint64_u *)(a2->f0x0_64 + 664);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_140ba13a0), 1)) {
        ((fn_t)v6)(a2, v5);
    } else {
        v7 = (struct s_144f244f0_36 *)v5->f0x8_64;
        v8 = (struct s_144f244f0_37 *)a2->f0x8_64;
        if ((v7->f0x10_16 & 0x1f80) == 2432) {
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v5->f0x16_16;
                *(uint32_u *)local_88 = v5->f0x12_32;
                v8->f0x121a4_8 = 1;
                sub_145464120(v8, 0, v7, local_88, 68);
            }
        } else {
            v9 = v7->f0x12_16;
            if (__builtin_expect(!!((uint16_t)(v9 - 1) < *(uint16_u *)&g_14a943ab8), 1)) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_a2 = 0xffffffff;
                *(uint16_u *)&local_a2[4] = 0xffff;
                if (__builtin_expect(!!(v8->f0x1220c_8 != 1), 0)) {
                    a1 = *(ptr_u *)&local_88[32];
                } else {
                    v10 = v8->f0x12190_32;
                    v11 = v8->f0x12194_32;
                    v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v9 << 3) - 8);
                    v13 = v12->f0x80_16;
                    if (v13 != 1) {
                        *(ptr_u *)&local_88[24] = v8;
                        *(ptr_u *)&local_88[16] = v7;
                        sub_144dbe210(local_a2, local_88, v7);
                        v14 = *(uint16_u *)&local_88[2];
                        if (v14 < 32) {
                            a1 = *(ptr_u *)&local_88[32];
                        } else {
                            v16 = *(uint16_u *)&local_88[4];
                            v15 = *(uint16_u *)local_88;
                            v17 = (uint32_t)v14 & 0xf;
                            v18 = v15 & 0xf;
                            *(uint32_u *)&local_a2[6] = v16;
                            v19 = v16 >> 12;
                            v20 = v17 + v18;
                            v21 = v15 >> 5;
                            v22 = ((uint32_t)v14 >> 5) + v21;
                            v23 = v19 - v17;
                            v24 = (void *)v12 + ((uint64_t)(v10 * v13) << 3) + ((uint64_t)(v19 * v21 + v18) << 3) + 132;
                            *(ptr_u *)&local_a2[18] = v24;
                            v25 = v18;
                            v26 = 0;
                            v27 = 0;
                            v28 = v21;
                            do {
                                v29 = v24->f0x4_32;
                                v30 = v25 + 1;
                                v31 = v26 | (v29 == v11);
                                v32 = v27 | (v29 != v11);
                                v33 = v30 == v20;
                                v34 = v28 + v33;
                                v24 = (void *)v24 + ((uint64_t)(v33 ? v23 : 0) << 3) + 8;
                                v25 = v33 ? v18 : v30;
                                v26 = v31;
                                v27 = v32;
                                v28 = v34;
                            } while (v28 != v22);
                            v35 = *(ptr_u *)&local_88[16];
                            v36 = *(ptr_u *)&local_88[24];
                            if (__builtin_expect(!!((v32 & 1) != 0), 0)) {
                                if ((v31 & 1) == 0) {
                                    a1 = *(ptr_u *)&local_88[32];
                                } else {
                                    *(uint32_u *)&local_a2[6] = *(uint32_u *)&local_a2[6] & 0xf000;
                                    *(uint32_u *)&local_a2[10] = v18;
                                    v37 = v21;
                                    do {
                                        if (*(uint32_u *)(*(uint64_u *)&local_a2[18] + 4) == v11) {
                                            v38 = *(uint64_u *)&local_88[16];
                                            v39 = *(uint32_u *)&local_a2[6];
                                            *(uint16_u *)local_a8 = (v37 << 5) | (*(uint32_u *)&local_a2[10] & 0xf);
                                            v40 = *(uint64_u *)&local_88[24];
                                            *(uint16_u *)&local_a8[2] = 33;
                                            *(uint16_u *)&local_a8[4] = v39;
                                            sub_14506d4f0(v40, 0, v38, local_a8, 68);
                                        }
                                        v41 = *(uint64_u *)&local_a2[18];
                                        v42 = *(uint32_u *)&local_a2[10] + 1;
                                        v43 = v42 == v20;
                                        *(uint32_u *)&local_a2[10] = v43 ? v18 : v42;
                                        v44 = v37 + v43;
                                        *(uint64_u *)&local_a2[18] = v41 + ((uint64_t)(v43 ? v23 : 0) << 3) + 8;
                                        v37 = v44;
                                    } while (v37 != v22);
                                    a1 = *(ptr_u *)&local_88[32];
                                }
                            } else {
                                v45 = *(uint16_u *)&local_a2[4];
                                v46 = *(uint32_u *)local_a2;
                                *(uint16_u *)local_b8 = 68;
                                *(uint32_u *)local_a8 = v46;
                                *(uint16_u *)&local_a8[4] = v45;
                                v47 = (uint64_t)local_a8;
                                sub_14506d4f0(v36, 0, v35, v47, *(uint64_u *)local_b8);
                                a1 = *(ptr_u *)&local_88[32];
                            }
                        }
                    } else if (*(uint32_u *)((void *)v12 + ((uint64_t)v10 << 3) + 136) != v11) {
                        a1 = *(ptr_u *)&local_88[32];
                    } else {
                        *(uint32_u *)local_88 = 0xffffffff;
                        *(uint16_u *)&local_88[4] = 0xffff;
                        *(uint16_u *)local_b8 = 68;
                        v48 = (uint64_t)local_88;
                        sub_14506d4f0(v8, 0, v7, v48, *(uint64_u *)local_b8);
                        a1 = *(ptr_u *)&local_88[32];
                    }
                }
            }
        }
    }
    v49 = (void *)a2->f0x0_64;
    v50 = (struct s_144f254f0_3 *)a5;
    v51 = *(ptr_u *)&g_14a925408;
    *(ptr_u *)&local_88[40] = a3;
    v52 = *(uint64_u *)(v49 + 656);
    if (__builtin_expect(!!(v52 != (uint64_t)sub_14555ec50), 0)) {
        ((fn_t)v52)(a2, v51);
    } else if (v51 != NULL) {
        v53 = v51->f0x12_16;
        if ((uint16_t)(v53 - 1) < *(uint16_u *)&g_14a943ab8) {
            v54 = (struct s_144f244f0_37 *)a2->f0x8_64;
            v54->f0x121a4_8 = 1;
            *(uint32_u *)local_a2 = 0xffffffff;
            *(uint16_u *)&local_a2[4] = 0xffff;
            if (__builtin_expect(!!(v54->f0x1220c_8 == 1), 0)) {
                v55 = v54->f0x12190_32;
                v56 = v54->f0x12194_32;
                v57 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v53 << 3) - 8);
                v58 = v57->f0x80_16;
                if (v58 != 1) {
                    *(ptr_u *)&local_88[24] = v54;
                    *(ptr_u *)&local_88[16] = v51;
                    sub_144dbe210(local_a2, local_88, v51);
                    v59 = *(uint16_u *)&local_88[2];
                    if (__builtin_expect(!!(v59 >= 32), 0)) {
                        v60 = *(uint16_u *)local_88;
                        v61 = *(uint16_u *)&local_88[4];
                        v62 = (uint32_t)v59 & 0xf;
                        v63 = v60 & 0xf;
                        *(uint32_u *)&local_a2[6] = v61;
                        v64 = v61 >> 12;
                        v65 = v62 + v63;
                        v66 = v60 >> 5;
                        v67 = ((uint32_t)v59 >> 5) + v66;
                        v68 = v64 - v62;
                        v69 = (void *)v57 + ((uint64_t)(v55 * v58) << 3) + ((uint64_t)(v64 * v66 + v63) << 3) + 132;
                        v70 = v69;
                        v71 = v63;
                        v72 = 0;
                        v73 = 0;
                        v74 = v66;
                        do {
                            v75 = v70->f0x4_32;
                            v76 = v71 + 1;
                            v78 = v73 | (v75 != v56);
                            v77 = v72 | (v75 == v56);
                            v79 = v76 == v65;
                            v80 = v74 + v79;
                            v70 = (void *)v70 + ((uint64_t)(v79 ? v68 : 0) << 3) + 8;
                            v71 = v79 ? v63 : v76;
                            v72 = v77;
                            v73 = v78;
                            v74 = v80;
                        } while (v74 != v67);
                        v81 = *(uint64_u *)&local_88[16];
                        v82 = *(uint64_u *)&local_88[24];
                        if ((v78 & 1) != 0) {
                            if ((v77 & 1) != 0) {
                                *(uint32_u *)&local_a2[6] = *(uint32_u *)&local_a2[6] & 0xf000;
                                *(uint32_u *)&local_a2[18] = v63;
                                v83 = v66;
                                do {
                                    if (v69->f0x4_32 == v56) {
                                        v84 = *(uint64_u *)&local_88[16];
                                        v85 = *(uint32_u *)&local_a2[6];
                                        *(uint16_u *)local_a8 = (v83 << 5) | (*(uint32_u *)&local_a2[18] & 0xf);
                                        v86 = *(uint64_u *)&local_88[24];
                                        *(uint16_u *)&local_a8[2] = 33;
                                        *(uint16_u *)&local_a8[4] = v85;
                                        sub_14506d4f0(v86, 0, v84, local_a8, 68);
                                    }
                                    v87 = *(uint32_u *)&local_a2[18] + 1;
                                    v88 = v87 == v65;
                                    *(uint32_u *)&local_a2[18] = v88 ? v63 : v87;
                                    v89 = v83 + v88;
                                    v69 = (void *)v69 + ((uint64_t)(v88 ? v68 : 0) << 3) + 8;
                                    v83 = v89;
                                } while (v83 != v67);
                            }
                        } else {
                            *(uint32_u *)local_a8 = *(uint32_u *)local_a2;
                            v90 = *(uint16_u *)&local_a2[4];
                            *(uint16_u *)&local_a8[4] = v90;
                            sub_14506d4f0(v82, 0, v81, local_a8, 68);
                        }
                    }
                    a1 = *(ptr_u *)&local_88[32];
                    v50 = (struct s_144f254f0_3 *)a5;
                } else if (*(uint32_u *)((void *)v57 + ((uint64_t)v55 << 3) + 136) == v56) {
                    *(uint32_u *)local_88 = 0xffffffff;
                    *(uint16_u *)&local_88[4] = 0xffff;
                    sub_14506d4f0(v54, 0, v51, local_88, 68);
                }
            }
            a3 = *(ptr_u *)&local_88[40];
        }
    }
    ((void (*)(FD_ANYARGS))sub_1401294f0)(a1, a2, a3, *(uint16_u *)&g_14a92d5e2);
    sub_144f254f0(a1->f0x90_64, a2, a3, v50);
    v91 = *(ptr_u *)&g_14a92d460;
    v92 = *(ptr_u *)((void *)v91 + ((uint64_t)(uint32_t)sub_144e6cf90(v91) << 3));
    v93 = *(uint64_u *)(a2->f0x0_64 + 432);
    if (v93 != (uint64_t)sub_144fd7120) {
        ((fn_t)v93)(a2, v92, 1);
    } else if (v92 != NULL) {
        v94 = v92->f0x12_16;
        if ((uint16_t)(v94 - 1) < *(uint16_u *)&g_14a943ab8) {
            v95 = (struct s_144f244f0_37 *)a2->f0x8_64;
            v96 = v95->f0x12295_8;
            v95->f0x121a4_8 = 1;
            *(uint32_u *)local_a2 = 0xffffffff;
            *(uint16_u *)&local_a2[4] = 0xffff;
            v97 = v96 == 0 ? (uint32_t)65 : 257;
            if (v95->f0x1220c_8 != 1) {
                a1 = *(ptr_u *)&local_88[32];
                a3 = *(ptr_u *)&local_88[40];
            } else {
                v98 = v95->f0x12190_32;
                v99 = v95->f0x12194_32;
                v100 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v94 << 3) - 8);
                v101 = v100->f0x80_16;
                if (v101 != 1) {
                    *(ptr_u *)&local_88[24] = v95;
                    sub_144dbe210(local_a2, local_88, v92);
                    v102 = *(uint16_u *)&local_88[2];
                    if (v102 < 32) {
                        a1 = *(ptr_u *)&local_88[32];
                        a3 = *(ptr_u *)&local_88[40];
                        goto L_b24;
                    }
                    v103 = *(uint16_u *)local_88;
                    v104 = *(uint16_u *)&local_88[4];
                    v105 = v103 & 0xf;
                    v106 = (uint32_t)v102 & 0xf;
                    *(uint32_u *)&local_88[16] = v104;
                    v107 = v104 >> 12;
                    v108 = v106 + v105;
                    v109 = v103 >> 5;
                    v110 = ((uint32_t)v102 >> 5) + v109;
                    *(uint32_u *)&local_a2[6] = v109;
                    v111 = v107 - v106;
                    v112 = (void *)v100 + ((uint64_t)(v98 * v101) << 3) + ((uint64_t)(v107 * v109 + v105) << 3) + 132;
                    *(ptr_u *)&local_a2[18] = v112;
                    v113 = v105;
                    v114 = 0;
                    v115 = 0;
                    v116 = v109;
                    do {
                        v117 = v112->f0x4_32;
                        v118 = v113 + 1;
                        v119 = v114 | (v117 == v99);
                        v120 = v115 | (v117 != v99);
                        v121 = v118 == v108;
                        v122 = v116 + v121;
                        v112 = (void *)v112 + ((uint64_t)(v121 ? v111 : 0) << 3) + 8;
                        v113 = v121 ? v105 : v118;
                        v114 = v119;
                        v115 = v120;
                        v116 = v122;
                    } while (v116 != v110);
                    v95 = *(ptr_u *)&local_88[24];
                    if ((v120 & 1) != 0) {
                        if ((v119 & 1) == 0) {
                            a1 = *(ptr_u *)&local_88[32];
                            a3 = *(ptr_u *)&local_88[40];
                            goto L_b24;
                        }
                        *(uint32_u *)&local_88[16] = *(uint32_u *)&local_88[16] & 0xf000;
                        *(uint32_u *)&local_a2[10] = v105;
                        do {
                            if (*(uint32_u *)(*(uint64_u *)&local_a2[18] + 4) == v99) {
                                v123 = *(uint32_u *)&local_88[16];
                                *(uint16_u *)local_a8 = (*(uint32_u *)&local_a2[6] << 5) | (*(uint32_u *)&local_a2[10] & 0xf);
                                v124 = *(uint64_u *)&local_88[24];
                                *(uint16_u *)&local_a8[2] = 33;
                                *(uint16_u *)&local_a8[4] = v123;
                                sub_14506d4f0(v124, 0, v92, local_a8, v97);
                            }
                            v125 = *(uint32_u *)&local_a2[6];
                            v126 = *(uint64_u *)&local_a2[18];
                            v127 = *(uint32_u *)&local_a2[10] + 1;
                            v128 = v127 == v108;
                            *(uint32_u *)&local_a2[10] = v128 ? v105 : v127;
                            v129 = v125 + v128;
                            *(uint32_u *)&local_a2[6] = v129;
                            *(uint64_u *)&local_a2[18] = v126 + ((uint64_t)(v128 ? v111 : 0) << 3) + 8;
                        } while (v129 != v110);
                        a1 = *(ptr_u *)&local_88[32];
                        a3 = *(ptr_u *)&local_88[40];
                        goto L_b24;
                    }
                    v130 = *(uint16_u *)&local_a2[4];
                    *(uint32_u *)local_a8 = *(uint32_u *)local_a2;
                    *(uint16_u *)&local_a8[4] = v130;
                    v131 = (uint64_t)local_a8;
                } else {
                    if (*(uint32_u *)((void *)v100 + ((uint64_t)v98 << 3) + 136) != v99) {
                        a1 = *(ptr_u *)&local_88[32];
                        a3 = *(ptr_u *)&local_88[40];
                        goto L_b24;
                    }
                    *(uint32_u *)local_88 = 0xffffffff;
                    *(uint16_u *)&local_88[4] = 0xffff;
                    v131 = (uint64_t)local_88;
                }
                sub_14506d4f0(v95, 0, v92, v131, v97);
                a1 = *(ptr_u *)&local_88[32];
                a3 = *(ptr_u *)&local_88[40];
            }
        }
    }
L_b24:
    v132 = v92->f0x28_64;
    v133 = *(uint16_u *)&g_14a92d5c2;
    v134 = *(uint64_u *)(a2->f0x0_64 + 208);
    if (v134 != (uint64_t)sub_1452dff30) {
        ((fn_t)v134)(a2, v133, v132);
    } else if (v133 != 0) {
        v135 = (struct s_144f244f0_37 *)a2->f0x8_64;
        v136 = (uint32_t)v133 >> 2;
        v137 = (uint64_t)v135 + (v136 << 3) + 64;
        if (*(uint64_u *)v137 != v132) {
            *(uint64_u *)v137 = v132;
            v135->f0x20_64 = v135->f0x20_64 | ((uint64_t)1 << ((uint8_t)v133 & 3));
            sub_144e2f870(v135, v133, 0);
            *(uint16_u *)((void *)v135 + (v136 << 1) + 0x6200) = 0;
        }
    }
    v138 = *(uint64_u *)&g_14a924d90;
    v139 = *(uint16_u *)&g_14a92d5c6;
    v140 = *(uint64_u *)(a2->f0x0_64 + 152);
    if (v140 != (uint64_t)sub_141f794a0) {
        ((fn_t)v140)(a2, v139, v138);
    } else if (v139 != 0) {
        v141 = (struct s_144f244f0_37 *)a2->f0x8_64;
        v142 = (uint32_t)v139 >> 2;
        v143 = (uint64_t)v141 + (v142 << 3) + 0x5540;
        if (*(uint64_u *)v143 != v138) {
            *(uint64_u *)v143 = v138;
            v141->f0x20_64 = v141->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v139 & 3));
            sub_144e6cda0(v141, v139, 0);
            *(uint16_u *)((void *)v141 + (v142 << 1) + 0x70c0) = 0;
        }
    }
    v144 = *(uint16_u *)&g_14a92d5dc;
    v145 = *(uint64_u *)(*(uint64_u *)(g_14a9253d8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3)) + 40);
    v146 = *(uint64_u *)(a2->f0x0_64 + 208);
    if (v146 != (uint64_t)sub_1452dff30) {
        ((fn_t)v146)(a2, v144, v145);
    } else if (v144 != 0) {
        v147 = (struct s_144f244f0_37 *)a2->f0x8_64;
        v148 = (uint32_t)v144 >> 2;
        v149 = (uint64_t)v147 + (v148 << 3) + 64;
        if (*(uint64_u *)v149 != v145) {
            *(uint64_u *)v149 = v145;
            v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)1 << ((uint8_t)v144 & 3));
            sub_144e2f870(v147, v144, 0);
            *(uint16_u *)((void *)v147 + (v148 << 1) + 0x6200) = 0;
        }
    }
    v150 = *(uint16_u *)&g_14a92d5d8;
    if (v150 != 0) {
        v151 = (struct s_144f244f0_44 *)a1->f0x98_64;
        if (v151 != NULL) {
            v152 = (struct s_144f244f0_45 *)sub_144fd7070(v151->f0x60_64);
            v153 = *(uint64_u *)(a2->f0x0_64 + 320);
            if (__builtin_expect(!!(v153 != (uint64_t)sub_1451fb620), 0)) {
                ((fn_t)v153)(a2, v150, v152);
            } else {
                v154 = (struct s_144f244f0_37 *)a2->f0x8_64;
                if (__builtin_expect(!!(v152 == NULL), 0)) {
                    v155 = 0;
                } else {
                    v155 = v152->f0x28_64;
                }
                v156 = (uint32_t)v150 >> 2;
                v157 = (uint64_t)v154 + (v156 << 3) + 64;
                if (*(uint64_u *)v157 != v155) {
                    *(uint64_u *)v157 = v155;
                    v154->f0x20_64 = v154->f0x20_64 | ((uint64_t)1 << ((uint8_t)v150 & 3));
                    sub_144e2f870(v154, v150, 0);
                    *(uint16_u *)((void *)v154 + (v156 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v158 = *(uint16_u *)&g_14a92d5ca;
    v159 = *(ptr_u *)(a1->f0x90_64 + 440);
    v160 = *(uint64_u *)(a2->f0x0_64 + 320);
    if (v160 != (uint64_t)sub_1451fb620) {
        ((fn_t)v160)(a2, v158, v159);
    } else {
        if (v159 == NULL) {
            v161 = 0;
        } else {
            v161 = v159->f0x28_64;
        }
        if (v158 != 0) {
            v162 = (struct s_144f244f0_37 *)a2->f0x8_64;
            v163 = (uint32_t)v158 >> 2;
            v164 = (uint64_t)v162 + (v163 << 3) + 64;
            if (*(uint64_u *)v164 != v161) {
                *(uint64_u *)v164 = v161;
                v162->f0x20_64 = v162->f0x20_64 | ((uint64_t)1 << ((uint8_t)v158 & 3));
                sub_144e2f870(v162, v158, 0);
                *(uint16_u *)((void *)v162 + (v163 << 1) + 0x6200) = 0;
            }
        }
    }
    v165 = *(ptr_u *)&g_14a925408;
    v166 = *(uint16_u *)&g_14a92d5de;
    v167 = *(uint64_u *)(a2->f0x0_64 + 200);
    if (v167 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v167)(a2, v166, v165);
    } else {
        if (v165 == NULL) {
            v168 = 0;
        } else {
            v168 = v165->f0x28_64;
        }
        if (v166 != 0) {
            v169 = (struct s_144f244f0_37 *)a2->f0x8_64;
            v170 = (uint32_t)v166 >> 2;
            v171 = (uint64_t)v169 + (v170 << 3) + 64;
            if (*(uint64_u *)v171 != v168) {
                *(uint64_u *)v171 = v168;
                v169->f0x20_64 = v169->f0x20_64 | ((uint64_t)1 << ((uint8_t)v166 & 3));
                sub_144e2f870(v169, v166, 0);
                *(uint16_u *)((void *)v169 + (v170 << 1) + 0x6200) = 0;
            }
        }
    }
    v172 = *(uint64_u *)&g_14a925400;
    v173 = *(uint16_u *)&g_14a92d5fe;
    v174 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (v174 != (uint64_t)sub_145161c50) {
        ((fn_t)v174)(a2, v173, v172);
    } else if (v173 != 0) {
        v175 = (struct s_144f244f0_37 *)a2->f0x8_64;
        v176 = (uint64_t)v175 + ((uint64_t)((uint32_t)v173 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v176 != v172) {
            *(uint64_u *)v176 = v172;
            v175->f0x20_64 = v175->f0x20_64 | ((uint64_t)16 << ((uint8_t)v173 & 3));
        }
    }
    v177 = *(uint16_u *)&g_14a92d5c8;
    if (v177 != 0) {
        v178 = *(ptr_u *)&g_14a9435a0;
        if (v178 == NULL) {
            v178 = *(ptr_u *)&g_14a92da38;
        }
        v179 = v178->f0x28_64;
        v180 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (v180 != (uint64_t)sub_1452dff30) {
            ((fn_t)v180)(a2, v177, v179);
        } else {
            v181 = (struct s_144f244f0_37 *)a2->f0x8_64;
            v182 = (uint32_t)v177 >> 2;
            v183 = (uint64_t)v181 + (v182 << 3) + 64;
            if (*(uint64_u *)v183 != v179) {
                *(uint64_u *)v183 = v179;
                v181->f0x20_64 = v181->f0x20_64 | ((uint64_t)1 << ((uint8_t)v177 & 3));
                sub_144e2f870(v181, v177, 0);
                *(uint16_u *)((void *)v181 + (v182 << 1) + 0x6200) = 0;
            }
        }
    }
    v184 = *(uint64_u *)&g_14a943760 + 0x294c0;
    v185 = *(ptr_u *)v184;
    if (v185 != NULL) {
        v186 = (uint64_t)v185->vt->vf3;
        if (__builtin_expect(!!(v186 != (uint64_t)class_1463fa3a0__vf3), 0)) {
            ((fn_t)v186)(v185, a3, a1);
        } else {
            class_1463fa3a0__vf3((struct class_1463fa3a0 *)__noarg, a3, a1);
        }
    }
    v187 = *(ptr_u *)&g_14a943ab0;
    *(uint8_t *)local_a8 = 0;
    *(uint8_t *)local_a2 = 0;
    v188 = (uint64_t)v187->f0x1_8 * 0x2d78;
    if (*(uint8_t *)((void *)a1 + v188 + 0x3104) == 1) {
        ((void (*)(FD_ANYARGS))sub_1401294b0)(*(uint64_u *)(a1->f0x88_64 + 48), a1->f0x90_64, local_a8, local_a2,   &v188);
    }
    v189 = *(uint8_t *)local_a8;
    if (v189 == 1) {
        v188 = sub_140129960(a2, a3);
        v190 = v188;
    } else {
        v190 = 0;
    }
    v191 = *(uint8_t *)&local_a2[17];
    v192 = (void *)a1 + 640;
    *(uint64_u *)local_88 = 0;
    *(uint8_t *)&local_88[8] = 255;
    if (__builtin_expect(!!(v191 != 0), 0)) {
        v193 = 6;
        *(uint128_t *)local_88 = *(uint128_u *)(g_14a924b90 + ((uint32_t)v193 << 4));
    } else {
        v194 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 160);
        if (__builtin_expect(!!(v194 != (uint64_t)sub_144f253a0), 0)) {
            v195 = ((fn_t)v194)(*(uint64_u *)&g_14a924830, a2, a3, local_88);
        } else {
            v195 = sub_144f253a0(160, a2, a3, local_88);
        }
        if ((uint8_t)v195 == 0) {
            v196 = sub_144f254a0(a1, v190 & v189, *(uint8_t *)local_a2);
            if ((uint8_t)v196 != 30) {
                *(uint128_t *)local_88 = *(uint128_u *)(g_14a924b90 + ((uint32_t)(uint8_t)v196 << 4));
            }
        }
    }
    v197 = *(uint64_u *)&g_14a92d4f0;
    v198 = *(uint32_u *)(v192 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
    v199 = *(uint32_u *)(v192 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
    local_58 = *(uint128_t *)local_88;
    sub_144f259e0(a2, &local_58, v199, v198, v197);
    sub_144fd61e0(a2, *(uint16_u *)&g_14a92d5e2);
    v200 = *(ptr_u *)v184;
    if (v200 != NULL) {
        v201 = (uint64_t)v200->vt->vf4;
        if (__builtin_expect(!!(v201 != (uint64_t)class_1463fa3a0__vf4), 0)) {
            ((fn_t)v201)(v200, a3, a1);
        } else {
            class_1463fa3a0__vf4();
        }
    }
    return 1;
}

int8_t sub_144f253a0(uint64_t a1, void *a2, void *a3, void *a4)
{
    return sub_144f25930(a2, a3, a4);
}

uint64_t class_1463fa3a0__vf4(void)
{
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    return sub_144f192a0(0xffffffff, 0.0, &local_18, 0);
}

uint64_t class_1463fa3a0__vf3(uint64_t a1, void *a2, struct s_144f253e0_2 *a3)
{
    struct s_144f253e0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    uint128_t v4;
    struct s_144f253e0_33 *v5;
    struct s_144f253e0_35 *v7;
    uint128_t local_18;

    v1 = (struct s_144f253e0_32 *)a3->f0x90_64;
    v2 = v1->f0x180_64;
    if (__builtin_expect(!!((v2 & 0x80000) == 0), 0)) {
        v3 = 0xffffffff;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v1->f0x188_64 + ((uint64_t)popcnt32(v2 & 0x7ffff) << 3));
        if (v5 == NULL) {
            v3 = 0xffffffff;
            v4 = 0;
        } else if (v5->f0x1c0_f32 > 0.0f) {
            v3 = (uint32_t)*(int16_u *)(a2 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 480 + 3636);
            v6 = v1->f0x180_64;
            if ((v6 >> 19) & 1) {
                v7 = *(ptr_u *)(v1->f0x188_64 + ((uint64_t)popcnt32(v6 & 0x7ffff) << 3));
                if (v7 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v7->f0x1c0_32;
                }
            } else {
                v4 = 0;
            }
        } else {
            v3 = 0xffffffff;
            v4 = 0;
        }
    }
    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    return sub_144f192a0(v3, v4, &local_18, 0);
}

int32_t sub_144f254a0(void *a1, uint64_t a2, uint8_t a3)
{
    struct s_144f254a0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14a943ab0;
    v2 = v1->f0x1_8;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = *(uint8_t *)(a1 + v2 + 0x60d8) == 0 ? (uint32_t)(uint8_t)(a2 + 2) : 1;
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)a2 != 0) {
        v3 = *(uint8_t *)(a1 + v2 + 0x60d8) == 0 ? (uint32_t)(uint8_t)v3 : 30;
    }
    return v3;
}

void sub_144f254f0(struct s_144f255b0_2 *a1, struct s_144f254f0_1 *a2, void *a3, struct s_144f254f0_3 *a4)
{
    uint64_t v1, v3, v4, v6;
    uint16_t v2;
    struct s_140031190_0 *v5;

    a4->f0x2a00_32 = 0;
    sub_144f255b0(a4, a3, a1);
    v1 = (int32_t)a4->f0x2a00_32;
    v3 = (v1 << 4) + (v1 << 5);
    v2 = *(uint16_u *)&g_14a92d5ce;
    v4 = *(uint64_u *)(a2->f0x0_64 + 272);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144e32220), 0)) {
        ((fn_t)v4)(a2, v2, a4, v3, 48);
    } else if (v2 != 0) {
        v5 = (struct s_140031190_0 *)a2->f0x8_64;
        v6 = (uint32_t)v2 >> 2;
        sub_144e2f870(v5, v2, sub_144e32270(v5, v2, a4, v3, 48, 0));
        *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_144f255b0(struct s_144f257d0_0 *a1, void *a2, struct s_144f255b0_2 *a3)
{
    uint32_t v1;
    struct s_144f256b0_2 *v2;
    struct s_144f25710_2 *v3;
    struct s_144f25770_2 *v4;
    struct s_144f257d0_2 *v5;

    v1 = a3->f0x180_64;
    if (__builtin_expect(!!((v1 & 0x10e000) != 0), 0)) {
        if ((v1 >> 13) & 1) {
            v2 = *(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x1fff) << 3));
        } else {
            v2 = NULL;
        }
        if (__builtin_expect(!!((v1 >> 14) & 1), 0)) {
            v3 = *(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x3fff) << 3));
        } else {
            v3 = NULL;
        }
        if ((int16_t)v1 < 0) {
            v4 = *(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x7fff) << 3));
        } else {
            v4 = NULL;
        }
        if ((v1 >> 20) & 1) {
            v5 = *(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0xfffff) << 3));
        } else {
            v5 = NULL;
        }
    } else {
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
    }
    sub_144f256b0(a1, a2, v2);
    sub_144f25710(a1, a2, v3);
    sub_144f25770(a1, a2, v4);
    sub_144f257d0(a1, a2, v5); return;
}

void sub_144f256b0(void *a1, void *a2, struct s_144f256b0_2 *a3)
{
    struct s_144adbcb0_0 *v1;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = a1;
    local_28 = (uint64_t)a3;
    local_30 = (uint64_t)a2;
    *(ptr_u *)&local_20[8] = &local_30;
    *(ptr_u *)&local_20[16] = &local_28;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_144adbcb0_0 *)sub_14043a730(a2, 1);
        sub_144adbcb0(v1, a3->f0x10_32, local_20);
    }
    return;
}

void sub_144f25710(void *a1, void *a2, struct s_144f25710_2 *a3)
{
    struct s_144adbb60_0 *v1;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = a1;
    local_28 = (uint64_t)a3;
    local_30 = (uint64_t)a2;
    *(ptr_u *)&local_20[8] = &local_30;
    *(ptr_u *)&local_20[16] = &local_28;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_144adbb60_0 *)sub_14043a730(a2, 1);
        sub_144adbb60(v1, a3->f0x10_32, local_20);
    }
    return;
}

void sub_144f25770(void *a1, void *a2, struct s_144f25770_2 *a3)
{
    struct s_144adba10_0 *v1;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = a1;
    local_28 = (uint64_t)a3;
    local_30 = (uint64_t)a2;
    *(ptr_u *)&local_20[8] = &local_30;
    *(ptr_u *)&local_20[16] = &local_28;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_144adba10_0 *)sub_14043a730(a2, 1);
        sub_144adba10(v1, a3->f0x10_32, local_20);
    }
    return;
}

void sub_144f257d0(struct s_144f257d0_0 *a1, void *a2, struct s_144f257d0_2 *a3)
{
    struct s_144f257d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v9, v12;
    int32_t v4, v7, v10;
    void *v6, *v11;
    struct s_144f257d0_33 *v8;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = (struct s_144f257d0_32 *)sub_14043a730(a2, 1);
    v2 = a3->f0x10_32;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            if (v1->f0x0_8 == 3) {
                v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
                if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a938b40 + v3), v2) != 0) {
                    v4 = a1->f0x2a00_32;
                    v5 = v3 + (uint64_t)g_14a938af0;
                    a1->f0x2a00_32 = v4 + 1;
                    v6 = (void *)a1 + (int64_t)v4 * 48;
                    *(v256_u *)(v6 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v6 = v256(0, 0, 0, 0);
                    VCALL(v5, 1)(v5, v6, a2, a3);
                }
            }
            v1 = (struct s_144f257d0_32 *)v1->f0x8_64;
            if (v1 == NULL) break;
        }
    }
    v7 = *(uint32_u *)&g_14a93caf0;
    if (v7 < 1) {
        return;
    }
    v9 = 129 - (int64_t)v7;
    v8 = (void *)&g_14a93caf0 - ((int64_t)v7 << 7);
    for (;;) {
        if ((uint8_t)sub_14043a710(v8->f0x50_32, v2) != 0) {
            v10 = a1->f0x2a00_32;
            v11 = (void *)a1 + (int64_t)v10 * 48;
            a1->f0x2a00_32 = v10 + 1;
            *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            VCALL(v8, 1)(v8, v11, a2, a3);
        }
        v8 = (void *)v8 + 128;
        v12 = v9 + 1;
        if ((uint32_t)v9 == 128) break;
        v9 = v12;
    }
    return;
}

int8_t sub_144f25930(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v4, v6, v8;
    uint16_t v2;
    struct s_144f25930_33 *v3, *v5;
    void *v7, *v9;

    v1 = (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 24;
    v2 = *(uint16_u *)(g_149df7208 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(ptr_u *)(g_149df7200 + v1);
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint64_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_144f25930_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (void *)v3 + ((uint32_t)v2 << 4);
    if (v5 != v9 && v5->f0x0_64 == a2) {
        VCALL(a1, 25)(a1, *(uint16_u *)&g_149df71f0, v5->f0x8_64, v9);
        *(uint128_u *)a3 = *(uint128_t *)&g_149df71e0;
        return 1;
    }
    return 0;
}
