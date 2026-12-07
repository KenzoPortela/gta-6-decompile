#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404670d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/audio/audio_14484d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/streaming/streaming_145416280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f2b2a0.h"

int8_t sub_1412f9610(void)
{
    sub_1412f9620();
    return 1;
}

void sub_1412f9620(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v16, v38, v54, v55, v58, v61, v63, v64, v83, v92,
        v96, v100, v104, v108, v112, v119, v129, v134, v136, v138;
    bool v9, v56, v135, v140, v144;
    uint64_t v11, v12, v15, v18, v19, v28, v29, v30, v34, v40, v41, v42, v43, v45, v53, v59, v60, v62,
        v66, v67, v68, v69, v72, v75, v76, v77, v81, v82, v84, v86, v87, v88, v89, v90, v91, v94, v95,
        v98, v99, v102, v103, v106, v107, v110, v111, v114, v115, v116, v117, v121, v122, v123, v124,
        v127, v128, v131, v132, v133;
    uint128_t v13, v20, v21, v22, v23, v24, v25, v26, v31, v32, v33, v35, v36, v52;
    void *v17, *v27, *v37, *v39, *v47, *v57, *v65, *v85, *v93, *v97, *v101, *v105, *v109, *v113, *v120,
        *v130;
    uint16_t v44, v73;
    struct s_1412f9620_41 *v46, *v48;
    struct s_1412f9620_32 *v49;
    struct s_1412f9620_33 *v50;
    struct s_1412f9620_34 *v51;
    struct s_1412f9620_38 *v70;
    struct s_1412f9620_36 *v71;
    struct s_1412f9620_39 *v74;
    struct s_1412f9620_40 *v78;
    uint8_t v79, v80;
    struct s_1404670d0_3 *v118, *v125;
    struct s_14484e330_0 *v126;
    int64_t v137, v139, v141, v142, v143;
    uint64_t local_1b08;
    uint8_t local_1af8[16];
    uint128_t local_1ae8;
    uint128_t local_1ad8;
    uint128_t local_1ac8;
    uint128_t local_1ab8;
    uint128_t local_1aa8;
    uint128_t local_1a98;
    uint8_t local_1a88[16];
    uint8_t local_1878[32];

    __chkstk();
    v1 = *(uint32_u *)&g_149e537bc;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (*(uint32_u *)&g_149e54074 == *(uint32_u *)&g_149e54078) {
            return;
        }
        sub_144ec37c0(local_1878);
        while (*(uint32_u *)&g_149e54074 != *(uint32_u *)&g_149e54078) {
            v3 = *(uint32_u *)&g_149e54070;
            v4 = v3 - 1;
            do {
                v5 = *(uint32_u *)&g_149e54074;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&g_149e54074, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (!v9) continue;
                v11 = v10 & v4;
                v12 = *(uint64_u *)&g_149e54088 + (v11 << 4);
                v13 = *(uint128_t *)v12;
                v14 = *(uint32_u *)(v12 + 4);
                *(uint32_u *)(*(uint64_u *)&g_149e54080 + (v11 << 2)) = v5 + v3;
                v15 = sub_1456c6220(&g_149e540a8, v13, v14);
                v16 = *(uint32_u *)&g_149e54094;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_149e54098;
                    v18 = (uint64_t)v16 << 2;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)(v17 + v19) == (uint32_t)v15) goto break_b15;
                        v19 = v19 + 4;
                    } while (v18 != v19);
                }
                if (*(uint32_u *)&g_149e537bc != 0) {
                    v20 = *(uint128_t *)local_1878;
                    v21 = v_fsub32x4(v20, *(uint128_u *)&g_149e540e0);
                    v22 = v_fsub32x4(v20, v13);
                    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) == 0) break;
                }
                *(uint128_t *)&g_149e540e0 = v13;
                *(uint32_u *)&g_149e537bc = 1;
                break;
            } while (v6 <= v7);
        break_b15:;
        }
        v2 = *(uint32_u *)&g_149e537bc;
    }
    if (v2 != 2) {
        if (v2 != 1) {
            return;
        }
        sub_144e71130(*(uint32_u *)&g_149e537e8);
        *(uint16_u *)&g_149e537ee = 0;
        *(uint32_u *)&g_149e537f0 = 0;
        v27 = *(ptr_u *)&g_149e537d0;
        if (v27 != NULL) {
            memset(v27, 0, (uint32_t)*(uint16_u *)&g_149e537ec << 6);
            if (*(uint16_u *)&g_149e537ec != 0) {
                v28 = 0;
                v29 = 42;
                do {
                    v28 = v28 + 1;
                    v30 = *(uint64_u *)&g_149e537d0 + v29;
                    *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v30 = 0;
                    *(uint16_u *)(v30 - 2) = 0xffff;
                    v29 = v29 + 64;
                } while (v28 < *(uint16_u *)&g_149e537ec);
            }
        }
        v31 = *(uint32_u *)&g_149e540e4;
        v32 = *(uint32_u *)&g_149e540e0;
        v33 = *(uint32_u *)&g_149e540e8;
        *(uint32_u *)&g_149e541a4 = 0;
        v34 = sub_145f2b2a0(v32, v31);
        sub_14484d570(local_1878, (uint32_t)v34, v33);
        v35 = *(uint128_t *)local_1878;
        v36 = *(uint128_t *)&local_1878[16];
        v37 = (void *)sub_144febb80(&g_149e53800);
        *(uint128_t *)local_1a88 = v36;
        *(uint128_t *)local_1af8 = v35;
        sub_141554400(v37, local_1af8, local_1a88);
        v38 = *(uint32_u *)&g_149e537f0;
        *(ptr_u *)&g_149e53e18 = (void *)&g_149e537d0;
        if (v38 == 3) {
            sub_144e71130(*(uint32_u *)&g_149e537e8);
            *(uint16_u *)&g_149e537ee = 0;
            *(uint32_u *)&g_149e537f0 = 0;
            v39 = *(ptr_u *)&g_149e537d0;
            if (v39 == NULL) goto L_b135;
            memset(v39, 0, (uint32_t)*(uint16_u *)&g_149e537ec << 6);
            if (*(uint16_u *)&g_149e537ec != 0) {
                v40 = 0;
                v41 = 42;
                do {
                    v40 = v40 + 1;
                    v42 = *(uint64_u *)&g_149e537d0 + v41;
                    *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v42 = 0;
                    *(uint16_u *)(v42 - 2) = 0xffff;
                    v41 = v41 + 64;
                } while (v40 < *(uint16_u *)&g_149e537ec);
            }
        }
        v43 = *(uint64_u *)&g_149e537d0;
        if (v43 == 0) {
        L_b135:
            sub_144ec6720();
            v44 = *(uint16_u *)&g_149e537ec;
            v45 = (uint32_t)v44 << 6;
            v46 = (struct s_1412f9620_41 *)sub_144f97130(v45);
            if (v44 != 0 && v46 != NULL) {
                v47 = (void *)v46 + v45;
                v48 = v46;
                do {
                    *(v256_u *)((void *)v48 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v48 = v256(0, 0, 0, 0);
                    v48->f0x20_64 = 0xffffffff00000000;
                    v48->f0x28_16 = 0xffff;
                    v48 = (void *)v48 + 64;
                } while (v48 != v47);
            }
            *(ptr_u *)&g_149e537d0 = v46;
            sub_144ec6670();
            *(uint8_t *)&g_149e537f4 = 1;
            v43 = *(uint64_u *)&g_149e537d0;
        }
        sub_144f65500(*(uint64_u *)&g_149e53800, v43, *(uint16_u *)&g_149e537ec, 0);
        v49 = *(ptr_u *)&g_149e53800;
        v49->f0x10_64 = (uint64_t)&g_149e537d0;
        *(uint32_u *)&g_149e54068 = 128;
        v49->f0x1f_8 = (v49->f0x1f_8 & 0xf8) | 4;
        v49->f0x8_64 = sub_1452b3730(128);
        *(uint8_t *)&g_149e53c8d = 0;
        *(uint64_u *)&g_149e53c70 = 8194;
        *(uint64_u *)&g_149e53c78 = 0x200000;
        *(uint64_u *)&g_149e53c80 = 0;
        *(uint64_u *)local_1a88 = 0;
        *(ptr_u *)&local_1a88[8] = (void *)sub_145416280;
        sub_1451ae4e0(&g_149e53800, local_1a88);
        *(uint64_u *)local_1a88 = 0;
        *(ptr_u *)&local_1a88[8] = (void *)sub_140004870;
        sub_1451ae490(&g_149e53800, local_1a88);
        sub_1400d0610(&g_149e53800, 0);
        *(uint32_u *)&g_149e537bc = 2;
    }
    v50 = *(ptr_u *)&g_149e53e18;
    if (v50->f0x20_32 != 4) {
        return;
    }
    v51 = (struct s_1412f9620_34 *)sub_144febb80(&g_149e53800);
    v52 = *(uint128_t *)((void *)v51 + 96);
    v53 = sub_1456c6220(&g_149e540a8, v52, v51->f0x64_32);
    v54 = *(uint32_u *)&g_149e540c0;
    for (;;) {
    continue_b28:
        if ((v54 & 0x10000ff) == 0) {
            v55 = atomic_cas32((uint64_t)&g_149e540c0, v54, v54 | 0x1000000);
            v56 = v54 == v55;
            if (v54 != v55) {
                v54 = v56 ? (uint64_t)v54 : (uint64_t)v55;
                continue;
            }
            v57 = *(ptr_u *)&g_149e54098;
            v58 = *(uint32_u *)&g_149e54094;
            if (v58 != 0) {
                v59 = (uint64_t)v58 << 2;
                v60 = 0;
                do {
                    if (*(uint32_u *)(v57 + v60) == (uint32_t)v53) goto L_b56;
                    v60 = v60 + 4;
                } while (v59 != v60);
            }
            if (v58 != *(uint32_u *)&g_149e54090) {
                v61 = v58;
                v62 = v58;
            } else {
                v63 = (v58 > 1 ? v58 >> 1 : 1) + v58;
                v57 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
                v64 = *(uint32_u *)&g_149e54094;
                v65 = *(ptr_u *)&g_149e54098;
                if (v64 != 0) {
                    memcpy(v57, v65, (uint64_t)v64 << 2);
                }
                if (v65 == NULL) {
                    v61 = v64;
                } else {
                    sub_144d9c130(v65);
                    v61 = *(uint32_u *)&g_149e54094;
                }
                *(ptr_u *)&g_149e54098 = v57;
                *(uint32_u *)&g_149e54090 = v63;
                v62 = v61;
            }
            *(uint32_u *)&g_149e54094 = v61 + 1;
            *(uint32_u *)(v57 + (v62 << 2)) = v53;
        L_b56:
            sub_140465670(&g_149e540c0);
            *(ptr_u *)local_1af8 = v50;
            *(uint64_u *)local_1878 = 384;
            *(uint64_u *)local_1a88 = 64;
            *(uint64_u *)&local_1af8[8] = 0;
            if (v50->f0x1c_16 == 0) {
                *(uint32_u *)&g_149e537bc = 0;
                return;
            }
            v66 = 0;
            do {
                v67 = (uint64_t)(uint32_t)v66 << 6;
                v68 = *(uint64_u *)(v50->f0x0_64 + v67 + 32);
                v69 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v68 << 4);
                if (*(uint16_u *)(v69 + 8) != (uint16_t)(v68 >> 16)) {
                    v70 = NULL;
                } else {
                    v71 = *(ptr_u *)v69;
                    if (v71 == NULL) {
                        v70 = NULL;
                    } else {
                        v70 = *(ptr_u *)(v71->f0x8_64 + 32);
                        if (v70 != NULL) {
                            v72 = v68 >> 32;
                            if ((uint16_t)(v68 >> 32) != 0xfffe && v70->f0x10_8 == 6) {
                                v73 = (uint16_t)sub_1403dc2f0(v71, v72);
                                if (v73 == 0xffff) {
                                    v70 = NULL;
                                } else if (v73 >= v70->f0x9a_16) {
                                    v70 = NULL;
                                } else {
                                    v70 = *(ptr_u *)(v70->f0x70_64 + ((uint64_t)v73 << 3));
                                }
                            }
                        }
                    }
                }
                v74 = *(ptr_u *)&g_14abbf348;
                v75 = *(uint64_u *)(v50->f0x0_64 + v67 + 32);
                v76 = v74->f0x28_64 + ((uint32_t)(uint16_t)v75 << 4);
                if (*(uint16_u *)(v76 + 8) != (uint16_t)(v75 >> 16)) goto continue_b123;
                v77 = v75 >> 48;
                if (v77 == 0xffff || v70 == NULL) goto continue_b123;
                v78 = *(ptr_u *)v76;
                if (v78 == NULL) goto continue_b123;
                v79 = v70->f0x10_8;
                if (v79 != 5) {
                    v80 = v79;
                } else {
                    v81 = VCALL(v70, 29)(v70, v77, v74);
                    v82 = VCALL(v70, 10)(v70, (uint32_t)v81);
                    v83 = *(uint32_u *)&g_149e540f4;
                    v84 = (uint16_t)v82;
                    if (v83 != 0) {
                        v85 = *(ptr_u *)&g_149e540f8;
                        v86 = (uint64_t)v83 << 3;
                        v87 = 0;
                        do {
                            if (*(uint64_u *)(v85 + v87) == v84) {
                                local_1a98 = v52;
                                v88 = (uint64_t)&g_149e540f0;
                                v89 = (uint64_t)&local_1a98;
                                v90 = (uint32_t)v53;
                                v91 = 0;
                                goto L_b111;
                            }
                            v87 = v87 + 8;
                        } while (v86 != v87);
                    }
                    v92 = *(uint32_u *)&g_149e54134;
                    if (v92 != 0) {
                        v93 = *(ptr_u *)&g_149e54138;
                        v94 = (uint64_t)v92 << 3;
                        v95 = 0;
                        do {
                            if (*(uint64_u *)(v93 + v95) == v84) {
                                local_1aa8 = v52;
                                v88 = (uint64_t)&g_149e54130;
                                v89 = (uint64_t)&local_1aa8;
                                v90 = (uint32_t)v53;
                                v91 = 4;
                                goto L_b111;
                            }
                            v95 = v95 + 8;
                        } while (v94 != v95);
                    }
                    v96 = *(uint32_u *)&g_149e54144;
                    if (v96 != 0) {
                        v97 = *(ptr_u *)&g_149e54148;
                        v98 = (uint64_t)v96 << 3;
                        v99 = 0;
                        do {
                            if (*(uint64_u *)(v97 + v99) == v84) {
                                local_1ab8 = v52;
                                v88 = (uint64_t)&g_149e54140;
                                v89 = (uint64_t)&local_1ab8;
                                v90 = (uint32_t)v53;
                                v91 = 5;
                                goto L_b111;
                            }
                            v99 = v99 + 8;
                        } while (v98 != v99);
                    }
                    v100 = *(uint32_u *)&g_149e54154;
                    if (v100 != 0) {
                        v101 = *(ptr_u *)&g_149e54158;
                        v102 = (uint64_t)v100 << 3;
                        v103 = 0;
                        do {
                            if (*(uint64_u *)(v101 + v103) == v84) {
                                local_1ac8 = v52;
                                v88 = (uint64_t)&g_149e54150;
                                v89 = (uint64_t)&local_1ac8;
                                v90 = (uint32_t)v53;
                                v91 = 6;
                                goto L_b111;
                            }
                            v103 = v103 + 8;
                        } while (v102 != v103);
                    }
                    v104 = *(uint32_u *)&g_149e54174;
                    if (v104 != 0) {
                        v105 = *(ptr_u *)&g_149e54178;
                        v106 = (uint64_t)v104 << 3;
                        v107 = 0;
                        do {
                            if (*(uint64_u *)(v105 + v107) == v84) {
                                local_1ad8 = v52;
                                v88 = (uint64_t)&g_149e54170;
                                v89 = (uint64_t)&local_1ad8;
                                v90 = (uint32_t)v53;
                                v91 = 8;
                                goto L_b111;
                            }
                            v107 = v107 + 8;
                        } while (v106 != v107);
                    }
                    v108 = *(uint32_u *)&g_149e54164;
                    if (v108 != 0) {
                        v109 = *(ptr_u *)&g_149e54168;
                        v110 = (uint64_t)v108 << 3;
                        v111 = 0;
                        do {
                            if (*(uint64_u *)(v109 + v111) == v84) {
                                local_1ae8 = v52;
                                v88 = (uint64_t)&g_149e54160;
                                v89 = (uint64_t)&local_1ae8;
                                v90 = (uint32_t)v53;
                                v91 = 7;
                                goto L_b111;
                            }
                            v111 = v111 + 8;
                        } while (v110 != v111);
                    }
                    v112 = *(uint32_u *)&g_149e54114;
                    if (v112 != 0) {
                        v113 = *(ptr_u *)&g_149e54118;
                        v114 = (uint64_t)v112 << 3;
                        v115 = 0;
                        do {
                            if (*(uint64_u *)(v113 + v115) != v84) goto continue_1412f9e04;
                            local_1b08 = (uint64_t)local_1878;
                            v116 = (uint32_t)v53;
                            v117 = 2;
                            v118 = (struct s_1404670d0_3 *)&g_149e54110;
                            sub_14484d960(local_1af8, v116, v117, v118, local_1b08);
                            v80 = v70->f0x10_8;
                            goto L_b113;
                        continue_1412f9e04:
                            v115 = v115 + 8;
                        } while (v114 != v115);
                    }
                    v119 = *(uint32_u *)&g_149e54104;
                    if (v119 == 0) {
                        v80 = v70->f0x10_8;
                        goto L_b113;
                    }
                    v120 = *(ptr_u *)&g_149e54108;
                    v121 = (uint64_t)v119 << 3;
                    v122 = 0;
                    while (*(uint64_u *)(v120 + v122) != v84) {
                        v122 = v122 + 8;
                        if (v121 == v122) {
                            v80 = v70->f0x10_8;
                            goto L_b113;
                        }
                    }
                    local_1b08 = (uint64_t)local_1878;
                    v123 = (uint32_t)v53;
                    v124 = 1;
                    v125 = (struct s_1404670d0_3 *)&g_149e54100;
                    sub_14484d960(local_1af8, v123, v124, v125, local_1b08);
                    v80 = v70->f0x10_8;
                    goto L_b113;
                L_b111:
                    sub_14484d610(local_1af8, v89, v90, v91, v88, local_1878);
                    v80 = v70->f0x10_8;
                }
            L_b113:
                if (v80 != 4) goto continue_b123;
                if ((v78->f0x154_8 & 1) != 0) {
                    v126 = (struct s_14484e330_0 *)v78->f0x48_64;
                } else {
                    v126 = NULL;
                }
                v127 = VCALL(v70, 29)(v70, v77);
                v128 = VCALL(v70, 10)(v70, (uint32_t)v127);
                v129 = *(uint32_u *)&g_149e54174;
                if (v129 == 0) goto continue_b123;
                v130 = *(ptr_u *)&g_149e54178;
                v131 = (uint64_t)v129 << 3;
                v132 = 0;
                while (*(uint64_u *)(v130 + v132) != (uint16_t)v128) {
                    v132 = v132 + 8;
                    if (v131 == v132) goto continue_b123;
                }
                sub_14484e330(v126, (uint32_t)v53, local_1a88);
            continue_b123:
                v66 = v66 + 1;
                *(uint64_u *)&local_1af8[8] = v66;
            } while (v66 != v50->f0x1c_16);
            *(uint32_u *)&g_149e537bc = 0;
            return;
        }
        v133 = v54;
        v134 = atomic_cas32((uint64_t)&g_149e540c0, v54, v54 + 0x10000);
        v135 = v54 == v134;
        if (v54 != v134) {
            v54 = v135 ? v133 : (uint64_t)v134;
            continue;
        }
        v136 = ((uint32_t)*(uint64_u *)&g_149e540d0 >> 7) & 0xffffff;
        v137 = *(uint64_u *)&g_149e540d0;
        v138 = v136;
        while (v138 != 0) {
            if (v137 < 4294967296) {
                pause();
                v137 = *(uint64_u *)&g_149e540d0;
            } else {
                v139 = atomic_cas64((uint64_t)&g_149e540d0, (uint64_t)v137, (uint64_t)(v137 + -4294967296));
                v140 = v137 == v139;
                v141 = v140 ? v137 : v139;
                if (v137 == v141) {
                    v54 = v133;
                    goto continue_b28;
                }
                v137 = v141;
            }
            v138 = v138 - 1;
        }
        v142 = *(uint64_u *)&g_149e540d0;
        do {
            *(uint64_u *)local_1878 = v142;
            for (; v142 <= 4294967295; v142 = *(uint64_u *)local_1878) {
                if ((uint8_t)sub_140006180(&g_149e540d0, 1, local_1878) != 0) {
                    v54 = v133;
                    goto continue_b28;
                }
            }
            v143 = atomic_cas64((uint64_t)&g_149e540d0, (uint64_t)v142, (uint64_t)(v142 + -4294967296));
            v144 = v142 == v143;
            v142 = v144 ? v142 : v143;
        } while (*(uint64_u *)local_1878 != (uint64_t)v142);
        v54 = v133;
    }
}
