#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f23c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400577d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/audio/audio_1420c59f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550530.h"
#include "americas/src/sub_story/game/network/network_14404ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_144334350.h"
#include "americas/src/sub_story/game/physics/physics_1443345e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

int32_t sub_1427f23c0(struct s_1427f23c0_0 *a1, struct s_1427f23c0_1 *a2, struct s_1427f23c0_2 *a3, uint64_t a4)
{
    uint32_t v1, v17, v20, v21, v26, v27, v33, v46, v47, v49, v51, v57, v60, v61, v80, v85, v88, v93,
        v98, v99, v101, v115, v117, v133;
    struct s_1427f23c0_32 *v2, *v14, *v16;
    struct s_1427f23c0_33 *v3;
    struct s_1427f23c0_34 *v4;
    struct s_1427f23c0_35 *v5;
    bool v6, v65, v66;
    struct s_1427f23c0_36 *v7;
    struct s_1427f23c0_37 *v8;
    uint64_t v9, v12, v18, v36, v37, v41, v55, v58, v64, v78, v82, v83, v87, v90, v91, v92, v95, v96,
        v97, v100, v103, v104, v105, v107, v120, v123, v125, v126, v128, v130, v131, v132, v134, v139,
        v141;
    struct s_1427f23c0_38 *v10;
    struct s_1427f23c0_39 *v11;
    uint8_t v13, v15, v24, v35, v38, v40, v42, v43, v44, v68, v71, v72, v77, v118, v119, v121, v122, v129,
        v140, v142;
    struct s_1427f23c0_44 *v19;
    void *v22, *v29, *v39, *v52, *v53, *v54, *v62, *v63, *v74, *v76, *v84, *v86, *v89, *v94, *v138;
    struct s_1427f23c0_42 *v23;
    struct s_140cad790_0 *v25, *v31;
    struct s_1427f23c0_43 *v28;
    struct s_1427f23c0_45 *v30;
    struct s_1427f23c0_46 *v32;
    struct s_1427f23c0_47 *v34;
    struct s_1427f23c0_52 *v45;
    struct s_1427f23c0_55 *v48;
    int32_t v50, v56, v67;
    struct s_1427f23c0_56 *v59;
    struct s_1451d0260_0 *v69;
    struct s_1427f23c0_57 *v70;
    struct s_1427f23c0_59 *v73;
    struct s_1427f23c0_60 *v75;
    struct s_1427f23c0_48 *v79;
    struct s_1427f23c0_49 *v81;
    uint128_t v102;
    struct s_1427f23c0_66 *v106;
    uint16_t v108, v111, v112;
    struct s_1427f23c0_68 *v109;
    struct s_1427f23c0_69 *v110, *v113;
    int16_t v114;
    struct s_1427f23c0_70 *v116;
    struct s_1427f23c0_72 *v124;
    struct s_1403402f0_0 *v127;
    struct s_1427f23c0_75 *v135;
    struct s_1427f23c0_76 *v136;
    struct s_1427f23c0_77 *v137;
    uint8_t local_444[42];
    uint8_t local_41a;
    uint8_t local_419[81];
    uint32_t local_3c4;
    uint8_t local_3c0[12];
    uint8_t local_3b0[24];
    uint8_t local_398[32];
    uint8_t local_378[372];
    uint8_t local_1f8[24];
    uint8_t local_1d8[400];

    *(uint32_u *)local_444 = 0;
    if ((uint8_t)sub_1405cbb00(a1, 9, local_444) != 0) {
        return *(uint32_u *)local_444;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1427f23c0_32 *)a1->f0x180_64;
    *(uint64_u *)&local_419[33] = ((uint64_u)(sub_144f3a1d0(v1)));
    v3 = (struct s_1427f23c0_33 *)sub_144da6540(v1);
    if (v3 == NULL) {
        *(uint64_u *)&local_419[9] = 0;
    } else {
        *(uint64_u *)&local_419[9] = v3->f0x10c8_64;
    }
    v4 = (struct s_1427f23c0_34 *)sub_144da6540(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1427f23c0_35 *)v4->f0x10b0_64;
    }
    v6 = v2 == NULL;
    if (v6) {
        *(uint64_u *)&local_419[49] = 0;
    } else {
        *(uint64_u *)&local_419[49] = ((uint64_u)(sub_144fa0d70(v2->f0x9c_32)));
    }
    v7 = (struct s_1427f23c0_36 *)sub_144da6540(v1);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_1427f23c0_37 *)v7->f0x10a8_64;
    }
    if (v5 == NULL) {
        *(uint32_u *)&local_419[1] = 0;
        v9 = __clobbered_rcx;
    } else {
        v9 = (__clobbered_rcx & 0xffffffffffffff00) | v5->f0x15f6_8;
        *(uint32_u *)&local_419[1] = v9;
    }
    if (v8 == NULL) {
        *(uint32_u *)&local_419[45] = 0;
    } else {
        *(uint32_u *)&local_419[45] = (uint32_t)sub_14089f650(((struct s_1400016d0_33 *)(v8->f0x8_64)), v8->f0xcb3_8);
        v9 = __clobbered_rcx;
    }
    if (a3 != NULL) {
        v10 = (struct s_1427f23c0_38 *)a3->f0x10_64;
        if ((int8_t)v10->f0x351_8 > -1) goto L_b25;
    }
    v11 = (struct s_1427f23c0_39 *)sub_144f3e7a0(((struct class_1462e6510 *)(a2)));
    if (v11 != NULL) {
        a3 = (struct s_1427f23c0_2 *)v11->f0x28_64;
    }
    if (a3 == NULL) {
        v12 = 0;
        a3 = NULL;
        v13 = 0;
        goto L_b29;
    }
    v10 = (struct s_1427f23c0_38 *)a3->f0x10_64;
    v9 = __clobbered_rcx;
L_b25:
    v12 = (v9 & 0xffffffffffffff00) | 1;
    if ((v10->f0x34f_8 & 0x20) != 0) {
        v13 = 0;
    } else {
        v13 = (int8_t)v10->f0x351_8 > -1;
    }
L_b29:
    *(uint64_u *)&local_444[4] = v12;
    *(ptr_u *)&local_419[17] = v5;
    *(uint64_u *)&local_419[25] = a4;
    if (v6) {
        v14 = NULL;
    } else {
        v15 = v2->f0x30_8;
        v14 = v15 == 3 ? v2 : NULL;
        if (v15 == 2) {
            v16 = v2;
            goto L_b35;
        }
    }
    v17 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4296) + 4032);
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v16 = NULL;
        } else {
            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
                v16 = NULL;
            } else {
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21) {
                    v16 = NULL;
                } else {
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) {
                        v16 = NULL;
                    } else {
                        v16 = ((struct s_1400519f0_0 *)(((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32));
                        if (v16->f0x30_8 != 2) {
                            v16 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v16 = NULL;
    }
L_b35:
    sub_144ec8b40();
    v23 = (struct s_1427f23c0_42 *)sub_1451cc760();
    *(ptr_u *)&local_444[12] = v14;
    if (v14 == NULL) {
        *(uint64_u *)&local_444[28] = 0;
    } else {
        *(uint64_u *)&local_444[28] = sub_144ef6280(v14->f0x9c_32);
    }
    v24 = *(uint64_u *)&local_444[4];
    v25 = (struct s_140cad790_0 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
    if (v24 == 0) {
        v26 = 0;
        v27 = 0;
    } else if ((*(uint8_t *)(a3->f0x10_64 + 866) & 0x20) == 0) {
        v27 = 0;
        v26 = 0;
    } else if (a3->f0x38_32 >= a3->f0x118_16) {
        v26 = 1;
        v25 = NULL;
        v27 = 0;
    } else {
        v28 = (struct s_1427f23c0_43 *)sub_144fa1860(a2->f0x9c_32);
        if (v28 == NULL) {
            v27 = 0;
            v25 = NULL;
        } else {
            v27 = v28->f0xe68_64 >> 61;
            v25 = (struct s_140cad790_0 *)(uint64_t)v27;
        }
        v26 = 1;
        v24 = *(uint64_u *)&local_444[4];
    }
    if ((v13 | v6) == 0) {
        *(uint32_u *)local_444 = 5;
        v29 = *(ptr_u *)&local_419[25];
        v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
    } else if (v23->f0x10_32 != 4) {
        v32 = ((struct s_140001440_32 *)(*(ptr_u *)&local_444[12]));
        *(uint32_u *)&local_444[24] = v27;
        if (v32 != NULL) {
            v33 = v32->f0x9c_32;
            *(uint32_u *)&local_419[9] = v26;
            *(uint64_u *)&local_419[1] = ((uint64_u)(sub_145311f50(v33)));
            v34 = (struct s_1427f23c0_47 *)sub_144db7b80(v33);
            if (v34 == NULL) {
                v35 = 0;
            } else {
                v35 = (uint8_t)sub_1401781c0(v34->f0x14_32);
            }
            v36 = sub_144e3fa30(v33);
            v37 = sub_144e71090(v33);
            v24 = *(uint64_u *)&local_444[4];
            if (v24 == 0) {
                v38 = 0;
            } else {
                v38 = (uint8_t)sub_140d1c240(a2, a3, ((struct s_1400519f0_0 *)(*(uint64_u *)&local_444[12])));
                v24 = *(uint64_u *)&local_444[4];
            }
            v26 = *(uint32_u *)&local_419[9];
            v27 = *(uint32_u *)&local_444[24];
            if (v6) {
                v39 = *(ptr_u *)&local_444[28];
                *(uint32_u *)local_444 = 0;
            } else if (((v35 ^ 1) | (uint8_t)v36) == 0) {
                v39 = *(ptr_u *)&local_444[28];
                *(uint32_u *)local_444 = 9;
            } else if ((((uint8_t)v36 ^ 1) | (uint8_t)v37) == 0) {
                v39 = *(ptr_u *)&local_444[28];
                *(uint32_u *)local_444 = 4;
            } else {
                v39 = *(ptr_u *)&local_444[28];
                *(uint8_t *)&local_419[33] = v37;
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    if ((*(uint8_t *)(((char *)(v39)) + 101) & 1) != 0) goto L_b106;
                    v40 = *(uint8_t *)(((char *)(v39)) + 241) & 1;
                }
                v41 = sub_144ebbeb0(((struct s_1400016d0_33 *)(v2)));
                v24 = *(uint64_u *)&local_444[4];
                v26 = *(uint32_u *)&local_419[9];
                v27 = *(uint32_u *)&local_444[24];
                if (v40 == 0 && (uint8_t)v41 != 0) {
                    if (v24 != 0) {
                        v42 = *(uint32_u *)(a3->f0x10_64 + 844);
                        if ((v42 & 0x18) != 0) {
                            v43 = 1;
                            if ((v42 & 0x10) == 0) {
                                v44 = 0;
                                goto L_b175;
                            }
                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_444[12] + 32) + 612)) != 0) {
                                v44 = 0;
                                goto L_b175;
                            }
                        }
                    }
                    v45 = ((struct s_1401d71a0_32 *)(*(ptr_u *)&local_444[28]));
                    v46 = (uint8_t)(uint64_t)v25;
                    v47 = v38 != 0 ? 0 : v46;
                    if (v45 == NULL) {
                        v44 = 0;
                    } else if ((int8_t)v45->f0x26_8 < 0) {
                        v44 = 1;
                    } else {
                        v44 = *(uint8_t *)(*(uint64_u *)&local_444[28] + 178) >> 7;
                    }
                    v48 = (struct s_1427f23c0_55 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)&local_444[12] + 156));
                    if (v48 != NULL) {
                        v49 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v48)) + 288)), 398);
                        if (v49 != -1) {
                            v50 = v48->f0x1a4_32;
                            if (v50 >= 1) {
                                v51 = v49 & 0xffff0000;
                                v52 = ((char *)((void *)v48)) + 424;
                                v53 = ((char *)((void *)v48)) + 428;
                                v54 = v53;
                                v55 = 0;
                                for (;;) {
                                    if ((*(uint32_u *)(((char *)(v54)) - 4) ^ v51) > 255) goto continue_1427f2d31;
                                    v56 = *(uint32_u *)v54;
                                    if (((uint32_t)v56 & 0x7fffffff) != 0x4210d548) goto continue_1427f2d31;
                                    if (v56 <= -1) break;
                                L_b159:
                                    v57 = *(uint32_u *)(((char *)(v52)) + (v55 << 4) + 8);
                                    v58 = (uint64_t)v57 & 0x1ffff;
                                    if (v58 == 0x1ffff) break;
                                    v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3))));
                                    if (v59 == NULL) break;
                                    v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
                                    if (((v60 >> 17) & 0x3ff) != v57 >> 22) break;
                                    v61 = v59->f0x30_32;
                                    if ((v60 & v61) != v61) break;
                                    v62 = (void *)v59->f0x0_64;
                                    if (v62 == NULL) break;
                                    v63 = ((char *)(v62)) + (uint32_t)v58 * v59->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v63)) + 48) != 3) break;
                                    v64 = sub_144da28f0(*(uint32_u *)(((char *)(v63)) + 156));
                                    v44 = v64;
                                    v65 = (uint8_t)v64 != 0;
                                    v43 = v65 ? v47 : v46;
                                    if (v65) {
                                        v25 = (struct s_140cad790_0 *)(uint64_t)v47;
                                        goto L_b175;
                                    }
                                    v66 = v38 == 1;
                                    goto L_b168;
                                continue_1427f2d31:
                                    v55 = v55 + 1;
                                    if ((uint64_t)v50 == v55) {
                                        v55 = 0;
                                        do {
                                            if ((*(uint32_u *)(((char *)(v53)) - 4) ^ v51) > 255) goto continue_b148;
                                            v67 = *(uint32_u *)v53;
                                            if (((uint32_t)v67 & 0x7fffffff) == 0x6f175677) {
                                                if (v67 < 0) goto break_b167;
                                                goto L_b159;
                                            }
                                        continue_b148:
                                            v55 = v55 + 1;
                                            v53 = ((char *)(v53)) + 16;
                                        } while ((uint64_t)v50 != v55);
                                        break;
                                    }
                                    v54 = ((char *)(v54)) + 16;
                                }
                            }
                        }
                    }
                break_b167:
                    v66 = ((v38 ^ 1) | v44) == 0;
                    v43 = v44 != 0 ? v47 : v46;
                L_b168:
                    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
                    if (v66) {
                        v68 = 1;
                        if ((uint8_t)sub_140cad6d0(v25, a2, 1, 0, 0, 1, 1, 1, 1, 1) != 0) {
                            v44 = v68;
                            v43 = 0;
                        } else if ((uint8_t)sub_140cad6d0(a2, v25, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                            v44 = v68;
                            v43 = 0;
                        } else {
                            v69 = ((struct class_146377de0 *)(*(ptr_u *)&local_419[1]));
                            if (v69 == NULL) {
                                v43 = 0;
                                v44 = 0;
                            } else {
                                v44 = sub_1451d0260(v69, a2) != 0;
                                v43 = 0;
                            }
                        }
                    }
                L_b175:
                    v70 = ((struct s_140115ab0_43 *)(*(ptr_u *)&local_444[28]));
                    if (v70 == NULL) {
                        v71 = *(uint64_u *)&local_444[4];
                        v72 = *(uint8_t *)&local_419[33];
                        v25 = NULL;
                    } else {
                        v71 = *(uint64_u *)&local_444[4];
                        v72 = *(uint8_t *)&local_419[33];
                        if ((v70->f0x7a_8 & 8) != 0) {
                            v25 = (struct s_140cad790_0 *)(((uint64_t)v25 & 0xffffffffffffff00) | 1);
                        } else {
                            v25 = (struct s_140cad790_0 *)(((uint64_t)v25 & 0xffffffffffffff00) | ((*(uint8_t *)(*(uint64_u *)&local_444[28] + 262) & 8) >> 3));
                        }
                    }
                    if (v71 != 0 && (*(uint8_t *)(a3->f0x10_64 + 859) & 0x20) != 0) {
                        v73 = (struct s_1427f23c0_59 *)sub_144d9f7c0(a2->f0x9c_32);
                        if (v73 != NULL) {
                            v74 = (void *)v73->f0x1e68_64;
                            if (v74 != NULL) {
                                if (0.0f > *(float_u *)v74) {
                                    v44 = 0;
                                }
                            }
                        }
                    }
                    v75 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_419[49]));
                    if (v75 != NULL) {
                        v44 = (v75->f0x10_8 & 1) == 0 ? (uint32_t)v44 : 1;
                    }
                    if (*(uint64_u *)&local_444[28] != 0 && v44 != 0 && ((*(uint8_t *)(*(uint64_u *)&local_444[28] + 101) & 1) != 0 || (*(uint32_u *)(*(uint64_u *)&local_444[28] + 240) >> 8) & 1)) {
                        v44 = 0;
                    }
                    if ((v72 | (uint8_t)sub_144eb1320(*(uint32_u *)(*(uint64_u *)&local_444[12] + 156))) != 1) {
                        v24 = *(uint64_u *)&local_444[4];
                        v26 = *(uint32_u *)&local_419[9];
                        v27 = *(uint32_u *)&local_444[24];
                        if ((v43 & 1) == 0) {
                            v39 = *(ptr_u *)&local_444[28];
                            if ((uint8_t)(uint64_t)v25 != 0) {
                                *(uint32_u *)local_444 = 3;
                                goto L_b106;
                            }
                            if (v44 == 0) {
                                *(uint32_u *)local_444 = 2;
                                goto L_b106;
                            }
                            *(uint32_u *)local_444 = 1;
                            goto L_b106;
                        }
                    } else {
                        v24 = *(uint64_u *)&local_444[4];
                        v26 = *(uint32_u *)&local_419[9];
                        v27 = *(uint32_u *)&local_444[24];
                        if ((v43 & 1) == 0) {
                            v39 = *(ptr_u *)&local_444[28];
                            *(uint32_u *)local_444 = 8;
                            goto L_b106;
                        }
                    }
                    v76 = *(ptr_u *)&local_419[25];
                    v39 = *(ptr_u *)&local_444[28];
                    *(uint32_u *)local_444 = 5;
                    *(uint8_t *)v76 = 1;
                }
            }
        L_b106:
            v77 = (uint8_t)*(uint32_u *)&local_419[45] | (v38 ^ 1);
            v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
            v29 = *(ptr_u *)&local_419[25];
            goto L_b264;
        }
        if (v16 != NULL) {
            v26 = v26;
            v78 = sub_140d1c240(a2, a3, v16);
            v27 = *(uint32_u *)&local_444[24];
            v24 = *(uint64_u *)&local_444[4];
            if ((uint8_t)v78 == 0) {
                v29 = *(ptr_u *)&local_419[25];
                *(uint8_t *)v29 = 1;
                v25 = (struct s_140cad790_0 *)(uint64_t)v26;
                v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
                goto L_b57;
            }
            v25 = (struct s_140cad790_0 *)(uint64_t)v26;
        }
        v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
        v79 = ((struct s_1427f23c0_48 *)(*(ptr_u *)&local_419[9]));
        v29 = *(ptr_u *)&local_419[25];
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
        if (((v79 == NULL) | (v30 == NULL)) == 0 && v30->f0x15f0_8 == 0) {
            if (((uint8_t)*(uint32_u *)&local_419[1] | v30->f0x15f2_8) == 0) {
                if (*(uint32_u *)local_444 != 1) {
                    if ((v79->f0x1028_8 & 1) == 0) {
                        if (!v6) {
                            if (v2->f0x30_8 == 4) {
                                v80 = v2->f0x9c_32;
                                *(uint32_u *)&local_419[9] = v26;
                                v81 = (struct s_1427f23c0_49 *)sub_144eaa5a0(v80);
                                sub_140216c50(((struct s_140216c50_0 *)(local_398)), 0);
                                *(ptr_u *)&local_419[1] = v81;
                                if (v81 == NULL) {
                                    if (*(uint8_t *)&local_444[4] != 0) {
                                        sub_140216c50(((struct s_140216c50_0 *)(local_1d8)), a3->f0x20_32);
                                        *(uint32_u *)&local_1d8[388] = 0;
                                        v82 = *(uint64_u *)&local_1d8[392];
                                        if (v82 != 0) {
                                            sub_144d9c130(v82);
                                        }
                                        *(uint32_u *)&local_1d8[384] = 0;
                                        *(uint64_u *)&local_1d8[392] = 0;
                                        *(uint32_u *)&local_1d8[356] = 0;
                                        v83 = *(uint64_u *)&local_1d8[360];
                                        if (v83 != 0) {
                                            sub_144d9c130(v83);
                                        }
                                        v29 = *(ptr_u *)&local_419[25];
                                        v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                                        *(uint32_u *)&local_1d8[352] = 0;
                                        *(uint64_u *)&local_1d8[360] = 0;
                                        *(uint64_u *)&local_1d8[24] = 40;
                                        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
                                    }
                                } else {
                                    v84 = ((char *)((void *)v81)) + 40;
                                    *(uint64_u *)&local_398[16] = v81->f0x38_64;
                                    *(uint128_t *)local_398 = *(uint128_u *)v84;
                                    if ((void *)v84 == local_398) {
                                        *(uint16_u *)&local_378[344] = v81->f0x1a0_16;
                                        *(uint64_u *)&local_378[336] = v81->f0x198_64;
                                        *(uint32_u *)&local_378[348] = v81->f0x1a4_32;
                                    } else {
                                        *(uint32_u *)&local_398[28] = 0;
                                        v85 = v81->f0x44_32;
                                        if (v85 != 0) {
                                            v86 = ((char *)((void *)v81)) + 72;
                                            v87 = (uint64_t)v85 << 3;
                                            if (*(uint32_u *)&local_398[24] < v85) {
                                                *(uint32_u *)&local_398[24] = v85;
                                            }
                                            memcpy(local_378, v86, v87);
                                            v81 = ((struct s_1427f23c0_49 *)(*(ptr_u *)&local_419[1]));
                                            *(uint32_u *)&local_398[28] = v85;
                                        }
                                        *(uint32_u *)&local_378[324] = 0;
                                        v88 = v81->f0x18c_32;
                                        if (v88 != 0) {
                                            v89 = (void *)v81->f0x190_64;
                                            v90 = (uint64_t)v88 << 3;
                                            if (*(uint32_u *)&local_378[320] < v88) {
                                                v91 = *(uint64_u *)&local_378[328];
                                                if (v91 != 0) {
                                                    sub_144d9c130(v91);
                                                }
                                                *(uint64_u *)&local_378[328] = 0;
                                                *(uint32_u *)&local_378[320] = 0;
                                                v92 = sub_144d9c140(8, v90);
                                                *(uint64_u *)&local_378[328] = v92;
                                                if (v92 == 0) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)&local_378[320] = v88;
                                            }
                                            memcpy(((void *)(*(uint64_u *)&local_378[328])), v89, v90);
                                            v29 = *(ptr_u *)&local_419[25];
                                            v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                                            v81 = ((struct s_1427f23c0_49 *)(*(ptr_u *)&local_419[1]));
                                            *(uint32_u *)&local_378[324] = v88;
                                        }
                                        *(uint16_u *)&local_378[344] = v81->f0x1a0_16;
                                        *(uint64_u *)&local_378[336] = v81->f0x198_64;
                                        *(uint32_u *)&local_378[348] = v81->f0x1a4_32;
                                        *(uint32_u *)&local_378[356] = 0;
                                        v93 = v81->f0x1ac_32;
                                        if (v93 != 0) {
                                            v94 = (void *)v81->f0x1b0_64;
                                            v95 = (uint64_t)v93 << 5;
                                            if (*(uint32_u *)&local_378[352] < v93) {
                                                v96 = *(uint64_u *)&local_378[360];
                                                if (v96 != 0) {
                                                    sub_144d9c130(v96);
                                                }
                                                *(uint64_u *)&local_378[360] = 0;
                                                *(uint32_u *)&local_378[352] = 0;
                                                v97 = sub_144d9c140(16, v95);
                                                *(uint64_u *)&local_378[360] = v97;
                                                if (v97 == 0) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)&local_378[352] = v93;
                                            }
                                            memcpy(((void *)(*(uint64_u *)&local_378[360])), v94, v95);
                                            v29 = *(ptr_u *)&local_419[25];
                                            v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                                            v81 = ((struct s_1427f23c0_49 *)(*(ptr_u *)&local_419[1]));
                                            *(uint32_u *)&local_378[356] = v93;
                                        }
                                    }
                                    *(uint32_u *)&local_378[368] = v81->f0x1b8_32;
                                    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
                                }
                                if ((uint8_t)sub_140d1c240(a2, a3, v2) == 0) {
                                    v24 = *(uint64_u *)&local_444[4];
                                    *(uint32_u *)local_444 = 5;
                                    *(uint8_t *)v29 = 1;
                                    v25 = v31;
                                } else {
                                    v98 = v2->f0x9c_32;
                                    if ((uint8_t)sub_140ce1c90(v98) == 0 || *(uint64_u *)&local_419[33] == 0 || (v2->f0xb0_32 & 0x800) != 0) {
                                        v99 = v98;
                                        v100 = 0;
                                    } else {
                                        sub_142550530(&local_3c4, ((struct s_142550530_1 *)(*(uint64_u *)&local_419[1])));
                                        v101 = local_3c4;
                                        *(uint64_u *)local_3b0 = 0;
                                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_3b0[8])), 0);
                                        sub_1407bf2c0(((struct s_14003be70_32 *)(local_3b0)), local_398, v101);
                                        v102 = *(uint128_u *)local_3b0;
                                        *(uint64_u *)&local_1f8[16] = *(uint64_u *)&local_3b0[16];
                                        *(uint128_t *)local_1f8 = v102;
                                        if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf113(a2, ((struct s_140001830_35 *)(local_1f8)), 0, 0, 0) == 0) {
                                            v100 = 0;
                                            v99 = v2->f0x9c_32;
                                            v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                                            v29 = *(ptr_u *)&local_419[25];
                                        } else {
                                            v103 = *(uint64_u *)(*(uint64_u *)&local_419[17] + 4160);
                                            if ((uint32_t)v103 == 0) {
                                                v104 = 0;
                                            } else {
                                                v105 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v103 << 4);
                                                if (*(uint16_u *)(v105 + 8) != (uint16_t)(v103 >> 16)) {
                                                    v104 = 0;
                                                } else {
                                                    v106 = ((struct s_1427f23c0_66 *)(*(ptr_u *)v105));
                                                    if (v106 == NULL) {
                                                        v104 = 0;
                                                    } else {
                                                        v104 = *(uint64_u *)(v106->f0x8_64 + 32);
                                                        if (v104 != 0) {
                                                            v107 = v103 >> 32;
                                                            if ((uint16_t)(v103 >> 32) != 0xfffe && *(uint8_t *)(v104 + 16) == 6) {
                                                                v108 = (uint16_t)sub_1403dc2f0(v106, v107);
                                                                if (v108 == 0xffff || v108 >= *(uint16_u *)(v104 + 154) || *(uint64_u *)(*(uint64_u *)(v104 + 112) + ((uint64_t)v108 << 3)) == 0) goto L_b236;
                                                            }
                                                            v109 = (struct s_1427f23c0_68 *)sub_144e258f0(((struct s_1400016d0_33 *)(v2)));
                                                            if (v109 != NULL) {
                                                                v110 = (struct s_1427f23c0_69 *)v109->f0x1a8_64;
                                                                if (v110 != NULL && v2->f0x20_64 != 0) {
                                                                    v111 = v110->f0x36_16;
                                                                    if ((uint16_t)sub_140193d70(v109, v103, 1) >= v111) {
                                                                        v104 = v111;
                                                                    } else {
                                                                        v112 = (uint16_t)sub_140193d70(v109, v103, 1);
                                                                        if (v112 == 0xffff) {
                                                                            v104 = v111;
                                                                        } else {
                                                                            v113 = (struct s_1427f23c0_69 *)v109->f0x1a8_64;
                                                                            v114 = *(uint16_u *)(v113->f0x28_64 + ((uint32_t)((uint64_t)v112 * 5) << 4) + 72);
                                                                            if (v114 != -1) {
                                                                                v115 = *(uint32_u *)(v113->f0x20_64 + (int64_t)v114 * 112 + 8);
                                                                                sub_145335c50(((struct s_14001b020_1 *)(local_3c0)), ((struct s_1400016d0_33 *)(a1->f0x180_64)));
                                                                                *(uint32_u *)&local_419[1] = v115;
                                                                                sub_1400577d0(((struct s_1400016d0_33 *)(v2)), v115, local_419, &local_41a);
                                                                                v116 = (struct s_1427f23c0_70 *)sub_144e7da80(v2->f0x9c_32);
                                                                                if (v116 == NULL) {
                                                                                    *(uint32_u *)&local_419[33] = 0;
                                                                                } else {
                                                                                    *(uint32_u *)&local_419[33] = 0.0f == *(float_u *)(v116->f0x10_64 + 64);
                                                                                }
                                                                                v117 = *(uint32_u *)&local_3c0[8];
                                                                                *(uint64_u *)&local_419[73] = v117;
                                                                                if (v117 != 0) {
                                                                                    v118 = *(uint8_t *)local_419;
                                                                                    v119 = local_41a;
                                                                                    v120 = *(uint64_u *)local_3c0;
                                                                                    *(uint64_u *)&local_419[57] = 0;
                                                                                    *(uint64_u *)&local_419[65] = v120;
                                                                                    *(uint8_t *)&local_444[40] = v118 & 1;
                                                                                    *(uint8_t *)&local_444[41] = v119 & 1;
                                                                                    v121 = *(uint8_t *)&local_444[40];
                                                                                    v122 = 0;
                                                                                    v104 = v115;
                                                                                    do {
                                                                                        v123 = *(uint64_u *)&local_419[57];
                                                                                        v124 = ((struct s_1418cec60_40 *)(*(ptr_u *)(*(uint64_u *)&local_419[65] + (v123 << 3))));
                                                                                        if (v124->f0x14_32 == 0) goto continue_b234;
                                                                                        v104 = 36;
                                                                                        v125 = 0;
                                                                                        do {
                                                                                            v122 = v122 | (uint8_t)sub_14404ad70((v123 & 0xffffffffffffff00) | v124->f0x20_8, ((struct s_1400016d0_33 *)(v2)), *(uint32_u *)&local_419[1], *(uint32_u *)(v124->f0x18_64 + v104), v121, *(uint8_t *)&local_444[41], (uint8_t)*(uint32_u *)&local_419[33]);
                                                                                            v125 = v125 + 1;
                                                                                            v104 = v104 + 64;
                                                                                            v123 = __clobbered_rcx;
                                                                                        } while (v125 < v124->f0x14_32);
                                                                                    continue_b234:
                                                                                        v126 = *(uint64_u *)&local_419[57] + 1;
                                                                                        *(uint64_u *)&local_419[57] = v126;
                                                                                    } while (v126 < *(uint64_u *)&local_419[73]);
                                                                                    if ((v122 & 1) != 0) goto L_b236;
                                                                                }
                                                                                v100 = 0;
                                                                                v99 = v2->f0x9c_32;
                                                                                v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                                                                                v29 = *(ptr_u *)&local_419[25];
                                                                                goto L_b238;
                                                                            }
                                                                            v104 = v111;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L_b236:
                                            v100 = (v104 & 0xffffffffffffff00) | 1;
                                            v99 = v2->f0x9c_32;
                                            v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
                                            v29 = *(ptr_u *)&local_419[25];
                                        }
                                    }
                                L_b238:
                                    v127 = (struct s_1403402f0_0 *)sub_14536abf0(v99);
                                    v24 = *(uint64_u *)&local_444[4];
                                    if ((v24 & (v127 != NULL)) == 0 || (*(uint8_t *)(a3->f0x10_64 + 840) & 0x10) == 0) {
                                        v128 = 0;
                                    } else {
                                        *(uint64_u *)local_3b0 = 0;
                                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_3b0[8])), 0);
                                        sub_140887c30(((struct s_14003be70_32 *)(local_3b0)), local_398);
                                        v128 = sub_1403402f0(v127, a2, *(uint32_u *)local_3b0, *(uint32_u *)&local_3b0[4]);
                                        v24 = *(uint64_u *)&local_444[4];
                                    }
                                    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
                                    v129 = (uint8_t)v100 | (uint8_t)v128;
                                    if (v129 != 0) {
                                        v25 = (struct s_140cad790_0 *)((v100 & 0xffffffffffffff00) | v129);
                                        *(uint32_u *)local_444 = 1;
                                    } else {
                                        v130 = sub_140dd58e0(((struct s_1400016d0_33 *)(v2)), a2);
                                        v24 = *(uint64_u *)&local_444[4];
                                        if ((uint8_t)v130 != 0) {
                                            v25 = v31;
                                            *(uint32_u *)local_444 = 1;
                                        } else if (*(uint64_u *)&local_419[49] == 0 || (*(uint8_t *)(*(uint64_u *)&local_419[49] + 16) & 1) == 0) {
                                            v25 = v31;
                                        } else {
                                            v25 = v31;
                                            *(uint32_u *)local_444 = 1;
                                        }
                                    }
                                }
                                *(uint32_u *)&local_378[356] = 0;
                                v131 = *(uint64_u *)&local_378[360];
                                if (v131 != 0) {
                                    sub_144d9c130(v131);
                                    v24 = *(uint64_u *)&local_444[4];
                                    v25 = v31;
                                }
                                *(uint32_u *)&local_378[352] = 0;
                                *(uint64_u *)&local_378[360] = 0;
                                *(uint32_u *)&local_378[324] = 0;
                                v132 = *(uint64_u *)&local_378[328];
                                if (v132 != 0) {
                                    sub_144d9c130(v132);
                                    v24 = *(uint64_u *)&local_444[4];
                                    v25 = v31;
                                }
                                v26 = *(uint32_u *)&local_419[9];
                                v27 = *(uint32_u *)&local_444[24];
                                if (*(uint32_u *)local_444 == 1) goto L_b57;
                            }
                        }
                        v133 = v30->f0x1028_32;
                        v134 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v133 << 4);
                        v26 = v26;
                        if (*(uint16_u *)(v134 + 8) != (uint16_t)(v133 >> 16)) {
                            v25 = v31;
                            goto L_b57;
                        }
                        v135 = ((struct s_1427f23c0_75 *)(*(ptr_u *)v134));
                        if (v135 == NULL) {
                            v25 = v31;
                            goto L_b57;
                        }
                        v136 = (struct s_1427f23c0_76 *)v135->f0x48_64;
                        if (((v136 == NULL) | ((v135->f0x154_8 & 1) == 0)) != 0 || v136->f0x30_8 != 4) {
                            v25 = v31;
                            goto L_b57;
                        }
                        v137 = (struct s_1427f23c0_77 *)sub_1453c0100(v136->f0x9c_32);
                        v27 = *(uint32_u *)&local_444[24];
                        v24 = *(uint64_u *)&local_444[4];
                        if (v137 == NULL) {
                            v25 = v31;
                            goto L_b57;
                        }
                        v138 = (void *)v137->f0x18_64;
                        if ((*(uint8_t *)(((char *)(v138)) + 674) & 4) == 0 || (*(uint8_t *)(((char *)(v138)) + 68) & 0xfe) == 0) {
                            v25 = v31;
                            goto L_b57;
                        }
                        v25 = v31;
                    }
                    *(uint32_u *)local_444 = 1;
                }
            }
        }
    } else {
        *(uint32_u *)local_444 = 7;
        v29 = *(ptr_u *)&local_419[25];
        v30 = ((struct s_1427f23c0_45 *)(*(ptr_u *)&local_419[17]));
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_444[12]));
    }
L_b57:
    v77 = *(uint8_t *)&local_419[45];
    v39 = *(ptr_u *)&local_444[28];
L_b264:
    if (v77 == 0) {
        if (v30 != NULL) {
            if (v30->f0x15f2_8 != 1) {
                if (v30->f0x15f0_8 != 1) goto L_b117;
                if ((uint8_t)v26 == 0) {
                    *(uint8_t *)v29 = 1;
                    goto L_b117;
                }
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint8_t *)v29 = 1;
                    goto L_b117;
                }
                v139 = sub_144334570(a2, 0);
            } else {
                if ((uint8_t)v26 == 0) {
                    *(uint8_t *)v29 = 1;
                    goto L_b117;
                }
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint8_t *)v29 = 1;
                    goto L_b117;
                }
                v139 = sub_1443345e0(a2, v31, 0, 1);
            }
            v24 = *(uint64_u *)&local_444[4];
            if ((uint8_t)v139 != 0) {
                *(uint8_t *)v29 = 1;
            }
        }
    } else {
        *(uint8_t *)v29 = 1;
    }
L_b117:
    if (v24 == 0) {
        v140 = 0;
    } else {
        v140 = *(uint8_t *)(a3->f0x10_64 + 872) >> 7;
    }
    v141 = sub_14089e8d0(a2->f0x9c_32);
    if (v39 == NULL || (uint8_t)v141 == 0) {
        v142 = 0;
    } else {
        if (*(int8_t *)(((char *)(v39)) + 141) < 0) {
            *(uint8_t *)v29 = 0;
            return *(uint32_u *)local_444;
        }
        v142 = *(uint8_t *)(((char *)(v39)) + 281) >> 7;
    }
    if ((v140 | v142) != 0) {
        *(uint8_t *)v29 = 0;
    } else if ((uint8_t)sub_1420c59f0(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_444[12]))) != 0) {
        *(uint8_t *)v29 = 0;
    }
    return *(uint32_u *)local_444;
}
