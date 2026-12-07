#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b5f20.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/script/script_1410749c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/audio/audio_1417db1f0.h"
#include "americas/src/sub_story/game/audio/audio_141993550.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/audio/audio_142000ba0.h"
#include "americas/src/sub_story/game/audio/audio_142106470.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/animation/animation_1431b6d80.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

uint64_t sub_1411b5f20(struct s_1411b5f20_0 *a1, struct s_1411b5f20_1 *a2, uint64_t a3, struct s_14461eeb0_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r12;
    uint32_t v1, v5, v7, v15, v18, v28, v32, v34, v45, v46, v54, v55, v62, v65, v67, v78, v89, v96, v104,
        v108, v113, v114, v117, v126, v127, v133, v134, v135, v145, v149, v150;
    struct s_1411b5f20_33 *v2;
    uint64_t v3, v8, v9, v10, v12, v13, v14, v17, v20, v22, v33, v37, v38, v39, v40, v41, v43, v47, v49,
        v57, v59, v68, v80, v81, v82, v83, v85, v90, v95, v98, v116, v125;
    void *v4, *v16, *v19, *v77, *v79, *v87, *v106;
    struct s_1411b5f20_34 *v6;
    struct class_14633d7c0 *v11;
    struct s_1411b5f20_35 *v21;
    struct s_140ec24d0_0 *v23;
    uint16_t v24, v84, v121;
    int32_t v25, v27, v36, v101, v120, v122, v124, v129, v138, v141, v144, v147, v148, v151;
    bool v26, v123;
    struct s_1411b5f20_38 *v29;
    struct s_1411b5f20_39 *v30;
    uint8_t v31, v60, v109;
    struct s_1411b5f20_40 *v35;
    struct class_14633d7c0 *v42;
    struct s_1411b5f20_73 *v44;
    struct s_1411b5f20_41 *v48;
    struct s_140ec24d0_0 *v50;
    struct class_1466d09d0 *v51;
    struct class_14633d7c0 *v52;
    struct s_1411b5f20_72 *v53;
    struct s_1411b5f20_42 *v56;
    struct s_140ec24d0_0 *v58;
    float v61, v64, v92, v102, v103, v118, v139;
    struct s_1411b5f20_43 *v63;
    struct s_1411b5f20_44 *v66;
    v256_t v69, v70, v71, v72, v73, v74;
    uint128_t v75, v76, v93;
    struct s_1411b5f20_74 *v86, *v88;
    struct s_1411b5f20_49 *v91;
    struct s_1411b5f20_52 *v94;
    struct s_1411b5f20_53 *v97;
    struct s_1411b5f20_62 *v99;
    struct s_1411b5f20_68 *v100;
    struct s_1411b5f20_55 *v105;
    struct s_1411b5f20_56 *v107;
    struct class_1466d09d0 *v110;
    struct class_14633d7c0 *v111;
    struct s_1411b5f20_60 *v112;
    struct s_1411b5f20_58 *v115;
    struct s_1411b5f20_59 *v119;
    struct s_1411b5f20_64 *v128;
    struct class_1466d09d0 *v130;
    struct class_14633d7c0 *v131;
    struct s_1411b5f20_75 *v132;
    struct s_1411b5f20_66 *v136;
    struct s_1411b5f20_67 *v137;
    struct s_1411b5f20_69 *v140;
    struct s_1411b5f20_70 *v142;
    struct s_1411b5f20_71 *v143;
    struct s_1411b5f20_54 *v146;
    uint8_t local_168d;
    uint8_t local_168c[60];
    uint8_t local_1650[40];
    uint128_t local_1628;
    uint128_t local_1618;
    uint8_t local_1608[40];
    uint8_t local_15e0[1133];
    uint8_t local_1168[400];
    uint8_t local_fd8[572];
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[37];
    uint8_t local_878[2032];

    __chkstk();
    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_168c[36] = a3;
    v2 = ((struct s_1411b5f20_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7992)));
    if (v2 != NULL) {
        if (v2->f0x180_16 == 0) {
            v3 = a7;
            v4 = (void *)a6;
            v5 = v2->f0x18c_32;
            if (v5 != 0) {
                if (v2->f0x190_32 != 0) {
                    *(uint32_u *)v4 = v5;
                    *(uint32_u *)v3 = v2->f0x190_32;
                    return v3;
                }
            }
            *(uint32_u *)v4 = 0;
            *(uint32_u *)v3 = 0;
        } else {
            *(ptr_u *)&local_168c[12] = a4;
            *(ptr_u *)&local_168c[28] = a1;
            *(ptr_u *)&local_168c[44] = v2;
            *(uint8_t *)local_168c = 0;
            v6 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 368));
            v7 = 0;
            do {
                v8 = (uint64_t)v7 << 4;
                *(uint32_u *)local_1650 = *(uint32_u *)(v6->f0x8_64 + v8 + 4);
                if (*(uint8_t *)&g_14abcdc80 != 0) goto continue_b4;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v9 = sub_144f97130(80);
                    *(uint64_u *)&local_168c[4] = v9;
                    if (v9 != 0) {
                        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_168c[4]))->ctor();
                        v10 = sub_144f97130(24);
                        *(uint64_u *)&local_168c[52] = v10;
                        if (v10 == 0) {
                            *(uint64_u *)&local_168c[52] = 0;
                        } else {
                            v11 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_168c[52]));
                            v12 = *(uint64_u *)&local_168c[4];
                            v11->f0x8_64 = 0x100000001;
                            v11->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v11->f0x10_64 = v12;
                        }
                    } else {
                        *(uint64_u *)&local_168c[52] = 0;
                    }
                    v13 = *(uint64_u *)&g_14abcdcb0;
                    *(uint64_u *)&local_168c[20] = v13;
                    if (v13 != 0) {
                        v14 = *(uint64_u *)&local_168c[20] + 8;
                        v15 = atomic_add32(v14, 0xffffffff);
                        if (v15 == 1) {
                            v16 = *(ptr_u *)&local_168c[20];
                            VCALL(v16, 1)(v16);
                            v17 = *(uint64_u *)&local_168c[20] + 12;
                            v18 = atomic_add32(v17, 0xffffffff);
                            if (v18 == 1) {
                                v19 = *(ptr_u *)&local_168c[20];
                                VCALL(v19, 2)(v19);
                            }
                        }
                    }
                    v20 = *(uint64_u *)&local_168c[52];
                    *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_168c[4];
                    *(uint64_u *)&g_14abcdcb0 = v20;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            continue_b4:
                *(ptr_u *)local_8a8 = a2;
                v21 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
                *(ptr_u *)&local_8a8[8] = local_168c;
                *(ptr_u *)&local_8a8[16] = local_1650;
                v22 = *(uint32_u *)(v6->f0x8_64 + v8);
                v23 = (struct s_140ec24d0_0 *)v21->f0x8_64;
                *(ptr_u *)local_1608 = local_8a8;
                *(ptr_u *)&local_1608[8] = (void *)sub_14461ed30;
                *(ptr_u *)&local_1608[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_1608[24] = (void *)sub_140004380;
                sub_140ec24d0(v23, ((struct s_140ec24d0_1 *)(local_d98)), v22, ((struct s_140007b80_0 *)(local_1608)), 0);
                v24 = v6->f0x10_16;
                v25 = v7 + 1;
                v26 = v25 >= v24;
                v6 = v26 ? NULL : v6;
                v27 = v26 ? 0 : v25;
                v7 = v27;
            } while (v7 != 0 || v6 != NULL);
            if (*(uint8_t *)local_168c != 0) {
                return v24;
            }
            a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_168c[28]));
            r12 = 0;
            v2 = ((struct s_1411b5f20_33 *)(*(ptr_u *)&local_168c[44]));
            a4 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_168c[12]));
        }
    }
    sub_1419e67e0(((struct s_1419e67e0_0 *)(local_1650)), a1->f0x9c_32);
    v28 = a1->f0x9c_32;
    v29 = (struct s_1411b5f20_38 *)sub_144e63d10(v28);
    v30 = (struct s_1411b5f20_39 *)v29->f0x928_64;
    v31 = v30->f0xc_8;
    v32 = (r12 & 0xffffffffffffff00) | v31;
    if ((uint8_t)sub_144db7b20(v28) == 0) {
        v33 = ((uint64_t)(sub_140c63b30(((struct s_1400016d0_33 *)(a1)))));
        v34 = a1->f0x9c_32;
        if (v33 != 0) {
            v35 = (struct s_1411b5f20_40 *)sub_144da10f0(v34);
            if ((v35->f0x3c4_8 & 0x40) != 0) {
                v36 = v35->f0x3b8_32;
                if (v36 >= 1) {
                    v37 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v35)) + (v37 << 2) + 850) << 16 == 0x660000) {
                            *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                            *(uint32_u *)local_d98 = 0x79298a1f;
                            v38 = (uint64_t)local_d98;
                            v39 = (uint64_t)local_8a8;
                            goto L_b54;
                        }
                        v37 = v37 + 1;
                    } while ((uint64_t)v36 != v37);
                }
            }
        }
        if ((uint8_t)sub_141371910(v34) != 0) {
            sub_14461ede0(local_168c, a1, *(uint32_u *)&local_1650[32], *(uint32_u *)&local_1650[36]);
            local_168d = 0;
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v40 = sub_144f97130(80);
                    *(uint64_u *)&local_168c[12] = v40;
                    if (v40 != 0) {
                        ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_168c[12]))->ctor();
                        v41 = sub_144f97130(24);
                        *(uint64_u *)&local_168c[4] = v41;
                        if (v41 == 0) {
                            *(uint64_u *)&local_168c[4] = 0;
                        } else {
                            v42 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_168c[4]));
                            v43 = *(uint64_u *)&local_168c[12];
                            v42->f0x8_64 = 0x100000001;
                            v42->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v42->f0x10_64 = v43;
                        }
                    } else {
                        *(uint64_u *)&local_168c[4] = 0;
                    }
                    v44 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v44 != NULL) {
                        v45 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
                        if (v45 == 1) {
                            VCALL(v44, 1)(v44);
                            v46 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
                            if (v46 == 1) {
                                VCALL(v44, 2)(v44);
                            }
                        }
                    }
                    v47 = *(uint64_u *)&local_168c[4];
                    *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_168c[12];
                    *(uint64_u *)&g_14abcdcb0 = v47;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v48 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
            v49 = *(uint32_u *)local_168c;
            *(ptr_u *)local_8a8 = a2;
            *(ptr_u *)&local_8a8[8] = &local_168d;
            v50 = (struct s_140ec24d0_0 *)v48->f0x8_64;
            *(ptr_u *)local_1608 = local_8a8;
            *(ptr_u *)&local_1608[8] = (void *)sub_14461ee10;
            *(ptr_u *)&local_1608[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_1608[24] = (void *)sub_140004380;
            v3 = sub_140ec24d0(v50, ((struct s_140ec24d0_1 *)(local_d98)), v49, ((struct s_140007b80_0 *)(local_1608)), 0);
            if (local_168d != 0) {
                return v3;
            }
        }
        *(ptr_u *)&local_168c[28] = v29;
        *(ptr_u *)&local_168c[44] = v2;
        *(uint8_t *)local_168c = 0;
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v51 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v51 != NULL) {
                    ((struct class_1466d09d0 *)(v51))->ctor();
                    v52 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v52 != NULL) {
                        v52->f0x8_64 = 0x100000001;
                        v52->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v52->f0x10_64 = (uint64_t)v51;
                    }
                } else {
                    v52 = NULL;
                }
                v53 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v53 != NULL) {
                    v54 = atomic_add32((uint64_t)&v53->f0x8_32, 0xffffffff);
                    if (v54 == 1) {
                        VCALL(v53, 1)(v53);
                        v55 = atomic_add32((uint64_t)&v53->f0xc_32, 0xffffffff);
                        if (v55 == 1) {
                            VCALL(v53, 2)(v53);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v51;
                *(ptr_u *)&g_14abcdcb0 = v52;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v56 = ((struct s_1411b5f20_35 *)(*(ptr_u *)&g_14abcdca8));
        v57 = *(uint32_u *)local_1650;
        *(ptr_u *)local_8a8 = a2;
        *(ptr_u *)&local_8a8[8] = local_168c;
        v58 = (struct s_140ec24d0_0 *)v56->f0x8_64;
        *(ptr_u *)local_1608 = local_8a8;
        *(ptr_u *)&local_1608[8] = (void *)sub_14461ee10;
        *(ptr_u *)&local_1608[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1608[24] = (void *)sub_140004380;
        v3 = sub_140ec24d0(v58, ((struct s_140ec24d0_1 *)(local_d98)), v57, ((struct s_140007b80_0 *)(local_1608)), 0);
        if (*(uint8_t *)local_168c != 0) {
            return v3;
        }
        if ((uint8_t)sub_142106470(a1) == 0) {
            v59 = 0;
            v60 = 0;
            v61 = 0.0f;
        } else {
            v62 = a1->f0x9c_32;
            *(ptr_u *)&local_168c[12] = a4;
            v63 = (struct s_1411b5f20_43 *)sub_144dd1230(v62);
            v64 = as_f32(v63->f0x18_32);
            *(ptr_u *)&local_168c[4] = v63;
            v65 = v63->f0x14_32;
            *(ptr_u *)local_8a8 = local_878;
            *(uint128_u *)&local_8a8[8] = 0;
            *(uint64_u *)&local_8a8[24] = 0x20ffffffff;
            *(uint32_u *)&local_8a8[32] = 0;
            *(uint8_t *)&local_8a8[36] = 0;
            *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_878 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[32] = 0xffffffff00000000;
            *(uint16_u *)&local_878[40] = 0xffff;
            *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[96] = 0xffffffff00000000;
            *(uint16_u *)&local_878[104] = 0xffff;
            *(v256_u *)&local_878[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[160] = 0xffffffff00000000;
            *(uint16_u *)&local_878[168] = 0xffff;
            *(v256_u *)&local_878[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[224] = 0xffffffff00000000;
            *(uint16_u *)&local_878[232] = 0xffff;
            *(v256_u *)&local_878[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[288] = 0xffffffff00000000;
            *(uint16_u *)&local_878[296] = 0xffff;
            *(v256_u *)&local_878[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[320] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[352] = 0xffffffff00000000;
            *(uint16_u *)&local_878[360] = 0xffff;
            *(v256_u *)&local_878[400] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[384] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[416] = 0xffffffff00000000;
            *(uint16_u *)&local_878[424] = 0xffff;
            *(v256_u *)&local_878[464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[448] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[480] = 0xffffffff00000000;
            *(uint16_u *)&local_878[488] = 0xffff;
            *(v256_u *)&local_878[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[512] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[544] = 0xffffffff00000000;
            *(uint16_u *)&local_878[552] = 0xffff;
            *(v256_u *)&local_878[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[576] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[608] = 0xffffffff00000000;
            *(uint16_u *)&local_878[616] = 0xffff;
            *(v256_u *)&local_878[656] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[640] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[672] = 0xffffffff00000000;
            *(uint16_u *)&local_878[680] = 0xffff;
            *(v256_u *)&local_878[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[704] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[736] = 0xffffffff00000000;
            *(uint16_u *)&local_878[744] = 0xffff;
            *(v256_u *)&local_878[784] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[768] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[800] = 0xffffffff00000000;
            *(uint16_u *)&local_878[808] = 0xffff;
            *(v256_u *)&local_878[848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[832] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[864] = 0xffffffff00000000;
            *(uint16_u *)&local_878[872] = 0xffff;
            *(v256_u *)&local_878[912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[896] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[928] = 0xffffffff00000000;
            *(uint16_u *)&local_878[936] = 0xffff;
            *(v256_u *)&local_878[976] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[960] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[992] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1000] = 0xffff;
            *(v256_u *)&local_878[1040] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1024] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1056] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1064] = 0xffff;
            *(v256_u *)&local_878[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1088] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1120] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1128] = 0xffff;
            *(v256_u *)&local_878[1168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1152] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1184] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1192] = 0xffff;
            *(v256_u *)&local_878[1232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1216] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1248] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1256] = 0xffff;
            *(v256_u *)&local_878[1296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1280] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1312] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1320] = 0xffff;
            *(v256_u *)&local_878[1360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1344] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1376] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1384] = 0xffff;
            *(v256_u *)&local_878[1424] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1408] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1440] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1448] = 0xffff;
            *(v256_u *)&local_878[1488] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1472] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1504] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1512] = 0xffff;
            *(v256_u *)&local_878[1552] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1536] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1568] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1576] = 0xffff;
            *(v256_u *)&local_878[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1600] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1632] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1640] = 0xffff;
            *(v256_u *)&local_878[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1664] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1696] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1704] = 0xffff;
            *(v256_u *)&local_878[1744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1728] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1760] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1768] = 0xffff;
            *(v256_u *)&local_878[1808] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1792] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1824] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1832] = 0xffff;
            *(v256_u *)&local_878[1872] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1856] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1888] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1896] = 0xffff;
            *(v256_u *)&local_878[1936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1920] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[1952] = 0xffffffff00000000;
            *(uint16_u *)&local_878[1960] = 0xffff;
            *(v256_u *)&local_878[2000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_878[1984] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_878[2016] = 0xffffffff00000000;
            *(uint16_u *)&local_878[2024] = 0xffff;
            if (v65 == 0) {
                v64 = -100000000.0f;
            }
            v66 = ((struct s_140007210_32 *)(*(ptr_u *)&local_168c[28]));
            *(uint32_u *)&local_1168[368] = 0;
            *(uint128_u *)&local_1168[376] = 0;
            *(ptr_u *)&local_1168[392] = local_fd8;
            *(uint32_u *)&local_1168[384] = 6;
            *(uint64_u *)&local_fd8[48] = 128;
            *(uint32_u *)&local_fd8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_d98)));
            if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
                memcpy(local_1608, local_d98, 1264);
            } else {
                v67 = *(uint32_u *)&local_d98[36];
                *(v256_u *)local_1608 = *(v256_u *)local_d98;
                *(uint64_u *)&local_1608[32] = 256;
                if (v67 != 0) {
                    v68 = (uint64_t)v67 << 2;
                    if (v67 >= 257) {
                        *(uint32_u *)&local_1608[32] = v67;
                    }
                    memcpy(local_15e0, local_d70, v68);
                    *(uint32_u *)&local_1608[36] = v67;
                }
                v69 = *(v256_u *)&local_d70[1024];
                v70 = *(v256_u *)&local_d70[1101];
                v71 = *(v256_u *)&local_d70[1088];
                v66 = ((struct s_140007210_32 *)(*(ptr_u *)&local_168c[28]));
                *(v256_u *)&local_15e0[1056] = *(v256_u *)&local_d70[1056];
                v72 = *(v256_u *)&local_d70[1144];
                *(v256_u *)&local_15e0[1101] = v70;
                *(v256_u *)&local_15e0[1088] = v71;
                *(v256_u *)&local_15e0[1024] = v69;
                v73 = *(v256_u *)&local_d70[1176];
                *(v256_u *)local_1168 = v72;
                v74 = *(v256_u *)&local_d70[1192];
                *(v256_u *)&local_1168[32] = v73;
                *(v256_u *)&local_1168[48] = v74;
            }
            *(ptr_u *)local_1608 = local_1168;
            sub_141407d00(v30, ((struct s_140095710_0 *)(local_1608)), a1, 0x20020c4);
            v75 = (uint128_t)as_u32(v30->f0x28_f32 * 1.2f);
            v76 = *(uint128_t *)(*(uint64_u *)&local_168c[36] + 48);
            v77 = (void *)sub_144febb80(local_1608);
            local_1618 = v76;
            local_1628 = v_fsub32x4(v76, v_shuffle32x4(v75, v75, -1, -1, 4, -1));
            sub_1451ae4b0(v77, &local_1618, &local_1628);
            v78 = *(uint32_u *)&local_8a8[32];
            *(ptr_u *)&local_1168[376] = local_8a8;
            *(uint8_t *)&local_168c[20] = v31;
            if (v78 == 3) {
                sub_144e71130(*(uint32_u *)&local_8a8[24]);
                *(uint16_u *)&local_8a8[30] = 0;
                *(uint32_u *)&local_8a8[32] = 0;
                v79 = *(ptr_u *)local_8a8;
                if (v79 == NULL) goto L_b187;
                memset(v79, 0, (uint32_t)*(uint16_u *)&local_8a8[28] << 6);
                if (*(uint16_u *)&local_8a8[28] != 0) {
                    v80 = 0;
                    v81 = 42;
                    do {
                        v80 = v80 + 1;
                        v82 = *(uint64_u *)local_8a8 + v81;
                        *(uint64_u *)(v82 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v82 = 0;
                        *(uint16_u *)(v82 - 2) = 0xffff;
                        v81 = v81 + 64;
                    } while (v80 < *(uint16_u *)&local_8a8[28]);
                }
            }
            v83 = *(uint64_u *)local_8a8;
            if (v83 == 0) {
            L_b187:
                sub_144ec6720();
                v84 = *(uint16_u *)&local_8a8[28];
                v85 = (uint32_t)v84 << 6;
                v86 = (struct s_1411b5f20_74 *)sub_144f97130(v85);
                if (v84 != 0 && v86 != NULL) {
                    v87 = ((char *)((void *)v86)) + v85;
                    v88 = v86;
                    do {
                        *(v256_u *)(((char *)((void *)v88)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v88 = v256(0, 0, 0, 0);
                        v88->f0x20_64 = 0xffffffff00000000;
                        v88->f0x28_16 = 0xffff;
                        v88 = ((struct s_1400dd220_37 *)(((char *)((void *)v88)) + 64));
                    } while (v88 != v87);
                }
                *(ptr_u *)local_8a8 = v86;
                sub_144ec6670();
                *(uint8_t *)&local_8a8[36] = 1;
                v83 = *(uint64_u *)local_8a8;
                v66 = ((struct s_140007210_32 *)(*(ptr_u *)&local_168c[28]));
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1608)), ((void *)(v83)), *(uint16_u *)&local_8a8[28], 0);
            *(ptr_u *)(*(uint64_u *)local_1608 + 16) = local_8a8;
            v89 = a1->f0x9c_32;
            v90 = sub_144e63d10(v89);
            *(uint64_u *)&local_d98[8] = 0;
            sub_14319f440(v90, &local_d98[8]);
            *(uint64_u *)local_d98 = v90;
            sub_1451ae490(((struct s_140095710_0 *)(local_1608)), local_d98);
            sub_142000ba0(((struct s_140095710_0 *)(local_1608)), v89);
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1608)), 0) == 0) {
                v91 = (struct s_1411b5f20_49 *)(((char *)(sub_144febb80(local_1608))) + 64);
            } else {
                v91 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_8a8));
            }
            a4 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_168c[12]));
            v32 = ((uint64_t)&local_d98[8] & 0xffffffffffffff00) | *(uint8_t *)&local_168c[20];
            v92 = v91->f0x8_f32 + v30->f0x28_f32;
            if (!(v64 - *(float_u *)(g_146174728 + ((uint64_t)(*(uint32_u *)(*(uint64_u *)&local_168c[4] + 20) == 2) << 2)) > v92)) {
                *(uint128_t *)(*(uint64_u *)&local_168c[36] + 48) = v_shuffle32x4(*(uint128_t *)v91, (uint128_t)as_u32(v92), 0, 1, 4, 3);
                v59 = 0;
                v61 = 0.0f;
                v60 = 0;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1400d3680)(v66->f0x8_64, 40,   &v93);
                if (!(as_f32((uint32_t)v93) > 0.75f)) {
                    v61 = 0.0f;
                } else {
                    v61 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v64 - *(float_u *)(*(uint64_u *)&local_168c[36] + 56)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f4000003f400000, 0x3f4000003f400000)));
                }
                v94 = (struct s_1411b5f20_52 *)sub_144fa1860(a1->f0x9c_32);
                if (v94 == NULL || (int8_t)v94->f0xe59_8 >= 0) {
                    v59 = ((uint64_t)local_1608 & 0xffffffffffffff00) | 1;
                    v60 = 0;
                } else {
                    v59 = 0;
                    v60 = 1;
                }
            }
            *(uint64_u *)&local_fd8[48] = 128;
            *(uint32_u *)&local_1168[388] = 0;
            v95 = *(uint64_u *)&local_1168[392];
            if ((uint64_t)local_fd8 != v95 && v95 != 0) {
                sub_144d9c130(v95);
            }
            *(uint32_u *)&local_1168[384] = 6;
            *(uint64_u *)&local_1168[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_1608)));
            sub_144e510e0(((struct class_1463708a0 *)(local_8a8)));
        }
        v96 = a1->f0x9c_32;
        v97 = (struct s_1411b5f20_53 *)sub_144eda820(v96);
        v98 = ((uint64_t)(sub_144d9f7c0(v96)));
        if (((uint8_t)v59 | v60) != 1) {
            *(uint64_u *)&local_168c[36] = v98;
            if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(a1))) == 0) {
                if ((uint8_t)sub_14147c710(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) == 0) {
                    if (v97 != NULL && (v97->f0x10_8 & 8) != 0) {
                        v99 = ((struct s_140050480_35 *)(*(ptr_u *)&local_168c[36]));
                        if (v99 != NULL) {
                            if ((uint8_t)sub_144f14c70(v99->f0x14_32, 2) != 0) {
                                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                                *(uint32_u *)local_d98 = 0x9214f31f;
                                goto L_1411b72b8;
                            }
                        }
                        *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                        *(uint32_u *)local_d98 = 0xd8121fb1;
                    L_1411b72b8:
                        sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] == 0) {
                            v100 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                            v100->f0x0_f32 = f32_min_x86(v100->f0x0_f32, 1.0f);
                            v101 = v100->f0x4_32;
                            v100->f0x4_32 = v101 > -1 ? v101 : -1;
                        }
                        if ((uint8_t)sub_1417db1f0(a1, 0) != 0) {
                            v102 = 1.5f;
                        } else {
                            v102 = 1.0f;
                        }
                        *(float_u *)local_8a8 = v102;
                        *(uint32_u *)&local_8a8[4] = 0xffffffff;
                        *(uint32_u *)local_d98 = 0x623aad01;
                        v3 = sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] != 0) goto L_b115;
                        v3 = *(uint64_u *)local_1608;
                        v103 = f32_min_x86(*(float_u *)v3, v102);
                        goto L_b114;
                    }
                    v104 = (v59 & 0xffffffffffffff00) | a8;
                    v105 = ((struct s_1410749c0_35 *)(*(ptr_u *)&local_168c[44]));
                    if (v105 != NULL) {
                        if (v105->f0x180_16 != 0) {
                            v106 = *(ptr_u *)&local_168c[44];
                            *(ptr_u *)&local_168c[4] = v97;
                            *(uint8_t *)&local_168c[20] = v32;
                            *(ptr_u *)&local_168c[12] = a4;
                            *(ptr_u *)&local_168c[28] = a1;
                            v107 = ((struct s_1400682f0_33 *)(((char *)(v106)) + 368));
                            v108 = 0;
                            v109 = 0;
                            do {
                                if (*(uint8_t *)&g_14abcdc80 == 0) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                                        v110 = (struct class_1466d09d0 *)sub_144f97130(80);
                                        if (v110 != NULL) {
                                            ((struct class_1466d09d0 *)(v110))->ctor();
                                            v111 = (struct class_14633d7c0 *)sub_144f97130(24);
                                            if (v111 != NULL) {
                                                v111->f0x8_64 = 0x100000001;
                                                v111->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                                v111->f0x10_64 = (uint64_t)v110;
                                            }
                                        } else {
                                            v111 = NULL;
                                        }
                                        v112 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                                        if (v112 != NULL) {
                                            v113 = atomic_add32((uint64_t)&v112->f0x8_32, 0xffffffff);
                                            if (v113 == 1) {
                                                VCALL(v112, 1)(v112);
                                                v114 = atomic_add32((uint64_t)&v112->f0xc_32, 0xffffffff);
                                                if (v114 == 1) {
                                                    VCALL(v112, 2)(v112);
                                                }
                                            }
                                        }
                                        *(ptr_u *)&g_14abcdca8 = v110;
                                        *(ptr_u *)&g_14abcdcb0 = v111;
                                        *(uint8_t *)&g_14abcdc80 = 1;
                                    }
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                }
                                v115 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                                v116 = v107->f0x8_64 + ((uint64_t)v108 << 4);
                                v117 = *(uint32_u *)v116;
                                if (sub_1400ff260(((struct s_1400262f0_0 *)(v115->f0x10_64)), v115->f0x18_16, v117) == 0) goto continue_b96;
                                v118 = *(float_u *)(v116 + 4);
                                *(uint32_u *)local_d98 = v117;
                                *(float_u *)local_8a8 = v118;
                                *(uint32_u *)&local_8a8[4] = 0xffffffff;
                                sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                                if (*(uint8_t *)&local_1608[8] == 0) {
                                    v119 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                                    v119->f0x0_f32 = f32_min_x86(v119->f0x0_f32, v118);
                                    v120 = v119->f0x4_32;
                                    v119->f0x4_32 = v120 < 0 ? -1 : v120;
                                }
                                v109 = 1;
                            continue_b96:
                                v121 = v107->f0x10_16;
                                v122 = v108 + 1;
                                v123 = v122 >= v121;
                                v107 = v123 ? NULL : v107;
                                v124 = v123 ? 0 : v122;
                                v108 = v124;
                            } while (v108 != 0 || v107 != NULL);
                            if ((v109 & 1) != 0) {
                                return v121;
                            }
                            v104 = ((uint64_t)(uint32_t)v124 & 0xffffffffffffff00) | a8;
                            v32 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)&local_168c[20];
                            v97 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_168c[4]));
                            a4 = ((struct s_14048a690_39 *)(*(ptr_u *)&local_168c[12]));
                            a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_168c[28]));
                        }
                        v125 = *(uint64_u *)&local_168c[44] + 392;
                        v126 = *(uint32_u *)v125;
                        if (v126 != 0) {
                            if ((uint8_t)v104 != 0) {
                                v127 = v126;
                            } else {
                                if ((uint8_t)sub_1431b6d80(v126) == 0) goto L_b128;
                                v127 = *(uint32_u *)v125;
                            }
                            *(uint32_u *)local_d98 = v127;
                            *(uint64_u *)local_8a8 = 0xffffffff3faaaaa8;
                            sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                            if (*(uint8_t *)&local_1608[8] == 0) {
                                v128 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                                v128->f0x0_f32 = f32_min_x86(v128->f0x0_f32, 1.333333f);
                                v129 = v128->f0x4_32;
                                v128->f0x4_32 = v129 > -1 ? v129 : -1;
                            }
                        }
                    }
                L_b128:
                    v3 = sub_14461eeb0(a1, a2, a4, a5, (uint8_t)v104);
                    if ((uint8_t)v3 != 0 && a2->f0x10_16 != 0) goto L_b115;
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            v130 = (struct class_1466d09d0 *)sub_144f97130(80);
                            if (v130 != NULL) {
                                ((struct class_1466d09d0 *)(v130))->ctor();
                                v131 = (struct class_14633d7c0 *)sub_144f97130(24);
                                if (v131 != NULL) {
                                    v131->f0x8_64 = 0x100000001;
                                    v131->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                    v131->f0x10_64 = (uint64_t)v130;
                                }
                            } else {
                                v131 = NULL;
                            }
                            v132 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                            if (v132 != NULL) {
                                v133 = atomic_add32((uint64_t)&v132->f0x8_32, 0xffffffff);
                                if (v133 == 1) {
                                    VCALL(v132, 1)(v132);
                                    v134 = atomic_add32((uint64_t)&v132->f0xc_32, 0xffffffff);
                                    if (v134 == 1) {
                                        VCALL(v132, 2)(v132);
                                    }
                                }
                            }
                            *(ptr_u *)&g_14abcdca8 = v130;
                            *(ptr_u *)&g_14abcdcb0 = v131;
                            *(uint8_t *)&g_14abcdc80 = 1;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        v32 = v32;
                        v104 = v104;
                    }
                    v135 = *(uint32_u *)local_1650;
                    v136 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                    if (sub_1400ff260(((struct s_1400262f0_0 *)(v136->f0x10_64)), v136->f0x18_16, v135) != 0) {
                        *(uint32_u *)local_d98 = v135;
                        *(uint64_u *)local_8a8 = 0xffffffff3fc00000;
                        sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] == 0) {
                            v137 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                            v137->f0x0_f32 = f32_min_x86(v137->f0x0_f32, 1.5f);
                            v138 = v137->f0x4_32;
                            v137->f0x4_32 = v138 > -1 ? v138 : -1;
                        }
                    }
                    if ((uint8_t)v32 == 1) {
                        if ((uint8_t)v104 != 0) {
                            v139 = 1.0f;
                        } else if ((uint8_t)sub_1417db1f0(a1, 0) != 0) {
                            v139 = 1.5f;
                        } else {
                            v139 = 1.0f;
                        }
                        if ((uint8_t)sub_141371910(a1->f0x9c_32) == 0) {
                            *(float_u *)local_8a8 = v139;
                            *(uint32_u *)&local_8a8[4] = 0xffffffff;
                            *(uint32_u *)local_d98 = 0x623aad01;
                        } else {
                            *(float_u *)local_8a8 = v139;
                            *(uint32_u *)&local_8a8[4] = 0xffffffff;
                            *(uint32_u *)local_d98 = 0x5353c18a;
                        }
                        sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                        if (*(uint8_t *)&local_1608[8] == 0) {
                            v140 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                            v140->f0x0_f32 = f32_min_x86(v140->f0x0_f32, v139);
                            v141 = v140->f0x4_32;
                            v140->f0x4_32 = v141 > -1 ? v141 : -1;
                        }
                        v142 = ((struct s_140101490_33 *)(*(ptr_u *)&local_168c[36]));
                        if (v142 != NULL) {
                            if (v142->f0x14a0_f32 >= 0.101f && (v97 == NULL || (v97->f0x10_8 & 8) == 0)) {
                                if ((uint8_t)sub_141993550(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) == 0) {
                                    *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                                    *(uint32_u *)local_d98 = 0x3725d1b9;
                                } else {
                                    *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                                    *(uint32_u *)local_d98 = 0xd935f3f1;
                                }
                                sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                                if (*(uint8_t *)&local_1608[8] == 0) {
                                    v143 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                                    v143->f0x0_f32 = f32_min_x86(v143->f0x0_f32, 1.0f);
                                    v144 = v143->f0x4_32;
                                    v143->f0x4_32 = v144 > -1 ? v144 : -1;
                                }
                            }
                        }
                    }
                    sub_14461f2e0(local_d98, a1);
                    *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                    goto L_b112;
                }
            }
            *(uint64_u *)local_8a8 = 0xffffffff3f800000;
            *(uint32_u *)local_d98 = 0x862d45ba;
        } else if ((uint8_t)v32 != 1) {
            v145 = *(uint32_u *)&local_1650[28];
            if (v145 == 0) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0xf75380f0;
            } else {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = v145;
            }
        } else {
            if (v61 > 1e-6f) {
                *(float_u *)local_8a8 = v61;
                *(uint32_u *)&local_8a8[4] = 0xffffffff;
                *(uint32_u *)local_d98 = 0xf1ecd044;
                sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
                if (*(uint8_t *)&local_1608[8] == 0) {
                    v146 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_1608));
                    v146->f0x0_f32 = f32_min_x86(v146->f0x0_f32, v61);
                    v147 = v146->f0x4_32;
                    v146->f0x4_32 = v147 > -1 ? v147 : -1;
                }
            }
            if (v60 == 0) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x7cf94b99;
            } else {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x7fa67977;
            }
        }
    L_b112:
        v3 = sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), local_d98, ((struct s_14001b020_1 *)(local_8a8)));
        if (*(uint8_t *)&local_1608[8] == 0) {
            v3 = *(uint64_u *)local_1608;
            v103 = f32_min_x86(*(float_u *)v3, 1.0f);
        L_b114:
            *(float_u *)v3 = v103;
            v148 = *(uint32_u *)(v3 + 4);
            *(uint32_u *)(v3 + 4) = v148 > -1 ? v148 : -1;
        }
    L_b115:
        if (a2->f0x10_16 != 0) {
            return v3;
        }
        *(uint64_u *)local_8a8 = 0xffffffff3f800000;
        *(uint32_u *)local_d98 = 0xbd4fa46d;
        v38 = (uint64_t)local_d98;
        v39 = (uint64_t)local_8a8;
    } else {
        if (v2 != NULL && v31 == 1) {
            if ((uint32_t)sub_145450f20(v2, 3) != 0) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x30cb8745;
                v38 = (uint64_t)local_d98;
                v39 = (uint64_t)local_8a8;
                goto L_b54;
            }
        }
        v149 = *(uint32_u *)&local_1650[16];
        if (v149 != 0) {
            v150 = v149;
        } else {
            if (v31 == 1) {
                *(uint64_u *)local_8a8 = 0xffffffff3f800000;
                *(uint32_u *)local_d98 = 0x8424b676;
                v38 = (uint64_t)local_d98;
                v39 = (uint64_t)local_8a8;
                goto L_b54;
            }
            v150 = *(uint32_u *)(a1->f0x20_64 + 312);
        }
        *(uint64_u *)local_8a8 = 0xffffffff3f800000;
        *(uint32_u *)local_d98 = v150;
        v38 = (uint64_t)local_d98;
        v39 = (uint64_t)local_8a8;
    }
L_b54:
    v3 = sub_141d006d0(a2, ((struct s_140086830_43 *)(local_1608)), ((void *)(v38)), ((struct s_14001b020_1 *)(v39)));
    if (*(uint8_t *)&local_1608[8] != 0) {
        return v3;
    }
    v3 = *(uint64_u *)local_1608;
    *(float_u *)v3 = f32_min_x86(*(float_u *)v3, 1.0f);
    v151 = *(uint32_u *)(v3 + 4);
    *(uint32_u *)(v3 + 4) = v151 > -1 ? v151 : -1;
    return v3;
}
