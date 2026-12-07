#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/control/control_140c1de80.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9510.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_14191d480.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14572ef80.h"
#include "americas/src/sub_story/game/scene/scene_14576f010.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_141acdf50(struct s_141acdf50_0 *a1, uint128_t a2, struct s_141acdf50_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141acdf50_32 *v1;
    struct s_141acdf50_33 *v2, *v27;
    uint64_t v3, v8, v9, v17, v18, v33, v43, v48, v50, v53, v57, v65, v70, v79, v83, v86, v92;
    int64_t v4;
    uint32_t v5, v14, v16, v19, v23, v30, v35, v38, v39, v40, v41, v44, v45, v46, v51, v52, v55, v67,
        v74, v80, v81;
    struct s_144fb8950_0 *v6;
    struct s_144fb8950_0 *v7;
    struct s_141acdf50_35 *v10;
    struct s_141acdf50_36 *v11, *v12;
    uint8_t v13, v15, v66, v77;
    struct s_141acdf50_38 *v20;
    struct s_141acdf50_2 *v21, *v58, *v59, *v84, *v85;
    struct s_141acdf50_39 *v22;
    struct s_1452cda60_0 *v24;
    struct s_1452cda60_1 *v25;
    float v26, v31, v32, v36, v61, v87, v91;
    struct s_141acdf50_40 *v28;
    uint128_t v29, v37, v42, v47, v49, v60, v69, v71, v72, v88, v89, v90;
    struct s_141acdf50_41 *v34;
    struct s_141acdf50_48 *v54;
    struct s_141acdf50_49 *v56;
    void *v62;
    struct s_14191d480_0 *v63;
    struct s_140fe9ed0_0 *v64;
    struct s_141acdf50_51 *v68;
    struct s_1452e2b10_0 *v73;
    struct s_141acdf50_44 *v75;
    struct s_141acdf50_45 *v76;
    int32_t v78, v82;
    struct s_1452e2b10_0 *v93;
    uint32_t local_48c;
    uint8_t local_488[16];
    uint8_t local_478[8];
    uint8_t local_470[8];
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[33];
    uint8_t local_418[336];
    uint8_t local_9e[29];

    v1 = (struct s_141acdf50_32 *)sub_144dd30b0(a3->f0x9c_32);
    v2 = (struct s_141acdf50_33 *)a1->f0x40_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = sub_144da3240(v2);
    if (v1 == NULL || v3 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_149f13f40;
    if ((float)(int64_t)(uint64_t)a1->f0x80_32 + *(float_u *)(g_1499fa298 + ((uint64_t)*(uint8_t *)&g_1499fa2a4 << 2)) > (float)v4) {
        return v4;
    }
    v5 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 152)   + 156);
    v6 = (struct s_144fb8950_0 *)sub_144fab120(v5);
    v7 = (struct s_144fb8950_0 *)sub_144fab120(a3->f0x9c_32);
    if (v6 != NULL) {
        v8 = sub_144eadaa0(v6);
        if (v7 != NULL) {
            if ((uint8_t)v8 != 0) {
                v9 = sub_144eadaa0(v7);
                if ((uint8_t)v9 != 0) {
                    return v9;
                }
            }
        }
    }
    v10 = (struct s_141acdf50_35 *)sub_1452e6fb0(sub_144da3240(a1->f0x40_64), 0, 0);
    v11 = (struct s_141acdf50_36 *)sub_1452e6fb0(a3, 0, 0);
    if (((v11 == NULL) | (v10 == NULL)) == 0) {
        if ((uint8_t)(v10->f0xfa_8 - 7) < 2) {
            v12 = v11;
            v13 = 1;
        } else {
            v14 = *(uint32_u *)(v10->f0x20_64 + 92);
            v12 = (struct s_141acdf50_36 *)sub_140512e20(v14);
            if ((uint8_t)(uint64_t)v12 != 0) {
                v13 = 1;
            } else {
                v12 = (struct s_141acdf50_36 *)sub_1451bb770(v14);
                if ((uint8_t)(uint64_t)v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = 1;
                }
            }
        }
        v15 = v11->f0xfa_8 - 7;
        if (v15 < 2) {
            return ((uint64_t)v12 & 0xffffffffffffff00) | v15;
        }
        v16 = *(uint32_u *)(v11->f0x20_64 + 92);
        v17 = sub_140512e20(v16);
        if ((uint8_t)v17 != 0) {
            return v17;
        }
        v18 = sub_1451bb770(v16);
        if ((v13 | (uint8_t)v18) != 0) {
            return v18;
        }
    }
    v19 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v20 = (struct s_141acdf50_38 *)sub_1450da490(v19);
    if (v20 != NULL && (v20->f0x10_8 & 4) != 0) {
        v21 = (struct s_141acdf50_2 *)sub_144da3240(a1->f0x40_64);
    } else {
        v22 = (struct s_141acdf50_39 *)sub_1450da490(a3->f0x9c_32);
        if (v22 != NULL) {
            v21 = (v22->f0x10_8 & 4) != 0 ? a3 : NULL;
        } else {
            v21 = NULL;
        }
    }
    v23 = *(uint32_u *)&g_14abbef40;
    v24 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v25 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    sub_1452cda60(v24, v25, 1, 1);
    local_48c = v23;
    sub_140c1df80(a1, v23);
    v26 = *(float_u *)(g_1499fa2a8 + ((uint64_t)*(uint8_t *)&g_1499fa2b4 << 2));
    v27 = (struct s_141acdf50_33 *)a1->f0x40_64;
    v28 = (struct s_141acdf50_40 *)v27->f0x2a8_64;
    v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 != 0.0f), (uint128_t)as_u32(v26), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v28 == NULL) {
        v30 = 5;
    } else {
        v30 = v28->f0x10_8;
    }
    v31 = as_f32((uint32_t)a2) / as_f32((uint32_t)v29);
    v32 = v27->f0x4d0_f32;
    v33 = a5;
    v34 = (struct s_141acdf50_41 *)v1->f0x2a8_64;
    if (v34 == NULL) {
        v35 = 5;
    } else {
        v35 = v34->f0x10_8;
    }
    v36 = f32_min_x86(v31, 1.0f);
    v37 = insert128(a2, as_u32(v36), 0, 32);
    v38 = v1->f0x4d0_f32 > v32 ? v30 : v35;
    v39 = *(uint32_u *)(sub_144da3240(v27) + 156);
    sub_141aceba0(local_470, v39, v30, a4);
    sub_141aceba0(local_478, a3->f0x9c_32, v35, v33);
    sub_141acea90(&local_460, v38);
    sub_145213ee0(&local_460, local_418);
    if (*(uint32_u *)local_418 - 1 > 0xfffffffc) {
    } else {
        sub_1452b3070(local_418);
        *(uint8_t *)&local_9e[22] = 0;
        *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 0x80;
        sub_14544b920(local_418, 0xefcd993d, v36, 1);
        v40 = *(uint32_u *)local_470;
        v41 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(v40, 61);
        if (v41 != 0 && v41 != 0xe38fcf16) {
            v42 = sub_144d9ff70(&g_1499fa058, v37);
            v43 = *(uint64_u *)local_470;
            *(uint32_u *)&local_418[332] = v42;
            sub_1404a72c0(a1, v43, 0, local_418, 1);
        } else {
            v43 = v40;
        }
        v44 = *(uint32_u *)local_478;
        v45 = (uint32_t)sub_144e66270(v44);
        if (v45 != 0 && v45 != 0xe38fcf16) {
            v46 = (uint32_t)sub_144e66270(v44);
            if (v46 == (uint32_t)sub_144e66270((uint32_t)v43)) {
            } else {
                v47 = sub_144d9ff70(&g_1499fa058, v37);
                v48 = *(uint64_u *)local_478;
                *(uint32_u *)&local_418[332] = v47;
                sub_1404a72c0(a1, v48, 0, local_418, 1);
            }
        }
        v49 = sub_144d9ff70(&g_1499fa090, v37);
        v50 = local_460;
        *(uint32_u *)&local_418[332] = v49;
        sub_1404a7310(a1, v50, 0, local_418, 1);
        if (v21 != NULL) {
            v51 = *(uint32_u *)&g_14abbef40;
            if (v51 - a1->f0x88_32 > f32_to_i32_trunc(*(float_u *)(g_1499fa3b8 + ((uint64_t)*(uint8_t *)&g_1499fa3c4 << 2)))) {
                v52 = v21->f0x9c_32;
                v53 = sub_144dd30b0(v52);
                *(uint64_u *)&local_488[8] = v53;
                if (v53 == 0) {
                } else {
                    sub_144131de0(v52);
                    sub_1451fcd00(*(uint64_u *)&g_1499f9f00, *(uint32_u *)&g_1499f9f0c, local_488, 0xa8decf7a);
                    if ((uint8_t)sub_145213e80(local_488, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
                    } else {
                        sub_1404a75b0(*(uint64_u *)&local_488[8], *(uint64_u *)local_488, 0, local_418);
                        if ((uint8_t)sub_144e72530(v21->f0x9c_32) == 0) {
                        } else {
                            v54 = (struct s_141acdf50_48 *)v21->f0x20_64;
                            if (v54 == NULL) {
                            } else {
                                v55 = v54->f0x188_32;
                                v56 = (struct s_141acdf50_49 *)sub_144e7e0f0(sub_144ddb100(0), v55, 76);
                                if (v56 == NULL) {
                                } else {
                                    v57 = v56->f0x42_64;
                                    *(uint64_u *)local_458 = 0;
                                    *(uint64_u *)&local_458[8] = 0xffffffff00000000;
                                    *(uint32_u *)&local_458[16] = 0;
                                    sub_1453c08a0(local_458, v57);
                                    sub_1451fcd00(*(uint64_u *)local_458, *(uint32_u *)&local_458[12], &local_468, 0x96f5d66a);
                                    if ((uint8_t)sub_145213e80(&local_468, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
                                    } else {
                                        sub_1404a75b0(*(uint64_u *)&local_488[8], local_468, 0, local_418);
                                    }
                                }
                            }
                        }
                        a1->f0x88_32 = v51;
                    }
                }
            }
        }
        sub_144de1380(local_9e);
    }
    if (v30 == 4) {
        if (v35 == 4) goto L_b19;
        v58 = (struct s_141acdf50_2 *)sub_144da3240(a1->f0x40_64);
        v59 = a3;
    } else {
        sub_144da3240(a1->f0x40_64);
        if (v35 != 4) goto L_b19;
        v59 = (struct s_141acdf50_2 *)sub_144da3240(a1->f0x40_64);
        v58 = a3;
    }
    v60 = *(uint128_t *)(sub_144e63d10(v58->f0x9c_32) + 1568);
    v61 = *(float_u *)(g_1499fa2b8 + ((uint64_t)*(uint8_t *)&g_1499fa2c4 << 2));
    if (sub_1453df200(v59->f0x30_8) != 0) {
        v62 = (void *)VCALL(v59, 45)(v59, 1);
        if (v62 != NULL) {
            v63 = (struct s_14191d480_0 *)sub_1452cd000(VCALL(v62, 44)(v62), 0x86618e11);
            if (v63 != NULL) {
                v64 = (struct s_140fe9ed0_0 *)sub_144da3240(a1->f0x40_64);
                v65 = sub_140fe9ed0(v64, local_48c);
                if (*(uint64_u *)&g_14ab56e38 == (uint64_t)v59) {
                    if ((uint8_t)sub_144ed25d0(v58->f0x9c_32) == 0) {
                        v66 = 0;
                    } else {
                        v67 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                        v68 = (struct s_141acdf50_51 *)sub_1450f21c0(v67);
                        if (v68 == NULL) {
                            v66 = 0;
                        } else if ((uint8_t)sub_144ead4e0(v68->f0x8_64, v68->f0x28_64) == 0) {
                            v66 = 0;
                        } else {
                            class_1462e68f0__vf71((struct class_1462e68f0 *)v59, local_418);
                            class_1462e68f0__vf71((struct class_1462e68f0 *)v58, local_458);
                            v69 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_418[16], *(uint128_u *)local_418), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v66 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_458, v69) & v_fcmp_ole32x4(v69, *(uint128_u *)&local_458[16])) & 7) == 0;
                        }
                    }
                } else {
                    v66 = 1;
                }
                v70 = sub_144fe4680(v59);
                if ((uint8_t)v65 == 0 && v66 != 0) {
                    v71 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) >= v61 * v61 && v70 != (uint64_t)v58) {
                        sub_1452b3070(local_418);
                        *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 0x80;
                        *(uint8_t *)&local_9e[22] = 0;
                        *(uint32_u *)&local_418[332] = (uint32_t)sub_144d9ff70(&g_1499fa0c8, v37);
                        sub_144131de0(v59->f0x9c_32);
                        sub_1451fcd00(*(uint64_u *)&g_1499f9f00, *(uint32_u *)&g_1499f9f0c, local_488, 0x308c6b7);
                        sub_1404a7310(a1, *(uint64_u *)local_488, 0, local_418, 1);
                        a1->f0xcc_32 = local_48c;
                        if ((uint8_t)sub_14191d480(v63) == 0) {
                            sub_144de1380(local_9e);
                        } else {
                            sub_142aa7000(local_458);
                            *(uint8_t *)&local_458[32] = 0;
                            *(uint32_u *)&local_458[16] = 0x42000000;
                            *(uint32_u *)&local_458[28] = 17;
                            sub_140a60cd0(v59, local_458);
                            v73 = *(ptr_u *)&local_458[8];
                            if (v73 == NULL) {
                                sub_144de1380(local_9e);
                            } else {
                                sub_1452e2b10(v73, *(uint16_u *)local_458);
                                sub_144de1380(local_9e);
                            }
                        }
                    }
                }
            }
        }
    }
L_b19:
    v74 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v75 = (struct s_141acdf50_44 *)sub_144da10f0(v74);
    v76 = (struct s_141acdf50_45 *)sub_144da10f0(a3->f0x9c_32);
    if (v75 == NULL) {
        if (v76 == NULL) goto L_b25;
        v77 = 0;
    } else {
        if ((v75->f0x3c0_8 & 0x20) != 0) {
            v78 = v75->f0x3b8_32;
            if (v78 < 1) {
                v77 = 0;
            } else {
                v79 = 0;
                for (;;) {
                    v80 = *(uint32_u *)((void *)v75 + (v79 << 2) + 848);
                    if ((v80 & 0xffff0000) == 0x1850000) {
                        v81 = v80;
                        break;
                    }
                    v79 = v79 + 1;
                    if ((uint64_t)v78 == v79) {
                        v81 = 0xffffffff;
                        break;
                    }
                }
                v77 = v81 != -1;
            }
        } else {
            v77 = 0;
        }
        if (v76 == NULL) goto L_b24;
    }
    if ((v76->f0x3c0_8 & 0x20) != 0) {
        v82 = v76->f0x3b8_32;
        if (v82 >= 1) {
            v83 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v76 + (v83 << 2) + 850) << 16 == 0x1850000) break;
                v83 = v83 + 1;
                if ((uint64_t)v82 == v83) goto L_b24;
            }
            if (v77 != 0) goto L_b25;
            v84 = (struct s_141acdf50_2 *)sub_144da3240(a1->f0x40_64);
            v85 = a3;
            a3 = v84;
            goto L_b85;
        }
    }
L_b24:
    if (v77 != 0) {
        v85 = (struct s_141acdf50_2 *)sub_144da3240(a1->f0x40_64);
    L_b85:
        v86 = sub_144e63d10(v85->f0x9c_32);
        if (v86 == 0) {
            v87 = 0.0f;
        } else {
            v88 = *(uint128_t *)(v86 + 1568);
            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
        }
        v91 = *(float_u *)(g_1499fa2c8 + ((uint64_t)*(uint8_t *)&g_1499fa2d4 << 2));
        if (v87 >= v91 * v91) {
            sub_1452b3070(local_418);
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 0x80;
            *(uint8_t *)&local_9e[22] = 0;
            *(uint32_u *)&local_418[332] = (uint32_t)sub_144d9ff70(&g_1499fa100, v37);
            sub_144131de0(a3->f0x9c_32);
            sub_1451fcd00(*(uint64_u *)&g_1499f9f00, *(uint32_u *)&g_1499f9f0c, local_488, 0x9e04b7a6);
            sub_1404a7310(a1, *(uint64_u *)local_488, 0, local_418, 1);
            sub_142aa7000(local_458);
            v92 = *(uint8_t *)&g_1499fa314;
            *(uint8_t *)&local_458[32] = 0;
            *(uint32_u *)&local_458[16] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)(g_1499fa308 + (v92 << 2)) < v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x41e0000041e00000, 0x41e0000041e00000));
            *(uint32_u *)&local_458[24] = 0;
            sub_140a60cd0(a3, local_458);
            v93 = *(ptr_u *)&local_458[8];
            if (v93 == NULL) {
                sub_144de1380(local_9e);
            } else {
                sub_1452e2b10(v93, *(uint16_u *)local_458);
                sub_144de1380(local_9e);
            }
        }
    }
L_b25:
    a1->f0x80_32 = *(uint32_u *)&g_149f13f40;
    v1 = (struct s_141acdf50_32 *)sub_140c1deb0(a1);
    return (uint64_t)v1;
}

void sub_141acea90(struct s_141acea90_0 *a1, uint32_t a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v4;
    struct s_1451fcd90_0 *v8;
    uint8_t local_40[20];

    a1->f0x0_64 = 0xffffffffffffffff;
    if (a2 == 5) {
        v1 = *(ptr_u *)&g_1499f9f00;
        v2 = (uint32_t)sub_1451fcdb0(v1);
        if (v2 != 0) {
            if (v1 != NULL) {
                v3 = 0;
                v4 = v2 - 1;
                do {
                    v5 = (uint32_t)(v3 + v4) >> 1;
                    v6 = (uint32_t)sub_1451fcd90(v1, v5);
                    if (v6 < 0x1fce2a6e) {
                        v3 = v5 + 1;
                    } else {
                        if (v6 == 0x1fce2a6e) {
                            sub_145213f90(local_40, v1, *(uint32_u *)&g_1499f9f0c, v5);
                            a1->f0x0_64 = *(uint64_u *)local_40;
                            return;
                        }
                        v4 = v5 - 1;
                    }
                } while ((int32_t)v3 <= (int32_t)v4);
            }
        }
        *(uint64_u *)local_40 = 0xffffffffffffffff;
        a1->f0x0_64 = *(uint64_u *)local_40;
        return;
    }
    v7 = sub_140115aa0(sub_14572ef80(a2), 0x5bc50578) * 9;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    sub_14132ad80(local_40, ((v7 >> 11) ^ v7) * 0x8001);
    v8 = *(ptr_u *)local_40;
    if (v8 != NULL) {
        sub_1451fcd00(v8, *(uint32_u *)&local_40[12], a1, 0x1fce2a6e);
    }
    return;
}

void sub_141aceba0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    bool v2;
    struct s_14576f010_0 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v14, v15, v22, v23;
    struct s_141aceba0_32 *v8;
    struct s_141aceba0_34 *v9;
    uint16_t v10, v18, v26;
    struct class_14651c7e0 *v11;
    int64_t v12, v21;
    struct s_141aceba0_41 *v13;
    struct s_141aceba0_35 *v16;
    struct s_141aceba0_37 *v17, *v19;
    struct class_14651c7e0 *v20;
    struct s_141aceba0_38 *v24;
    struct s_141aceba0_40 *v25;
    struct class_14651c7e0 *v27;

    if ((a3 & 0xfffffffe) != 4) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    v1 = (void *)sub_144dd30b0(a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    v2 = a3 == 5;
    v3 = (struct s_14576f010_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xd244e9cb);
    if ((((uint32_t)a4 != 0) & v2 & (v3 != NULL)) != 1) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    v4 = a4 >> 48;
    v5 = (uint32_t)(uint16_t)a4 << 4;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a4 >> 16)) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = *(ptr_u *)(v8->f0x8_64 + 32);
            if (v9 == NULL) {
                v7 = 0;
            } else {
                if ((uint16_t)(a4 >> 32) != 0xfffe && v9->f0x10_8 == 6) {
                    v10 = (uint16_t)sub_1403dc2f0(v8, (uint16_t)(uint32_t)(a4 >> 32));
                    if (v10 == 0xffff) {
                        v7 = 0;
                        goto L_b16;
                    }
                    if (v10 >= v9->f0x9a_16) {
                        v7 = 0;
                        goto L_b16;
                    }
                    v9 = *(ptr_u *)(v9->f0x70_64 + ((uint64_t)v10 << 3));
                    if (v9 == NULL) {
                        v7 = 0;
                        goto L_b16;
                    }
                }
                VCALL(v9, 9)(v9, v4 != 0xffff ? v4 : 0,   &v7);
            }
        }
    }
L_b16:
    v11 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v11->vt->vf13)(v11, v7, 0xb8ee372b)   != 0) {
        v12 = 10;
        v13 = (struct s_141aceba0_41 *)sub_14582c5f0(v3, v12);
    } else {
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(a4 >> 16)) {
            v15 = 0;
        } else {
            v16 = *(ptr_u *)v14;
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = *(ptr_u *)(v16->f0x8_64 + 32);
                if (v17 == NULL) {
                    v15 = 0;
                } else if ((uint16_t)(a4 >> 32) == 0xfffe) {
                    VCALL(v17, 9)(v17, v4 != 0xffff ? v4 : 0,   &v15);
                } else if (v17->f0x10_8 != 6) {
                    VCALL(v17, 9)(v17, v4 != 0xffff ? v4 : 0,   &v15);
                } else {
                    v18 = (uint16_t)sub_1403dc2f0(v16, (uint16_t)(uint32_t)(a4 >> 32));
                    if (v18 == 0xffff) {
                        v15 = 0;
                    } else if (v18 >= v17->f0x9a_16) {
                        v15 = 0;
                    } else {
                        v19 = *(ptr_u *)(v17->f0x70_64 + ((uint64_t)v18 << 3));
                        if (v19 == NULL) {
                            v15 = 0;
                        } else {
                            VCALL(v19, 9)(v19, v4 != 0xffff ? v4 : 0,   &v15);
                        }
                    }
                }
            }
        }
        v20 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v20->vt->vf13)(v20, v15, 0x81c49113)   != 0) {
            v21 = 2;
            v13 = (struct s_141aceba0_41 *)sub_14582c5f0(v3, v21);
        } else {
            v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
            if (*(uint16_u *)(v22 + 8) != (uint16_t)(a4 >> 16)) {
                v23 = 0;
            } else {
                v24 = *(ptr_u *)v22;
                if (v24 == NULL) {
                    v23 = 0;
                } else {
                    v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                    if (v25 == NULL) {
                        v23 = 0;
                    } else {
                        if ((uint16_t)(a4 >> 32) != 0xfffe && v25->f0x10_8 == 6) {
                            v26 = (uint16_t)sub_1403dc2f0(v24, (uint16_t)(uint32_t)(a4 >> 32));
                            if (v26 == 0xffff) {
                                v23 = 0;
                                goto L_b38;
                            }
                            if (v26 >= v25->f0x9a_16) {
                                v23 = 0;
                                goto L_b38;
                            }
                            v25 = *(ptr_u *)(v25->f0x70_64 + ((uint64_t)v26 << 3));
                            if (v25 == NULL) {
                                v23 = 0;
                                goto L_b38;
                            }
                        }
                        VCALL(v25, 9)(v25, v4 != 0xffff ? v4 : 0,   &v23);
                    }
                }
            }
        L_b38:
            v27 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v27->vt->vf13)(v27, v23, 0x72f4f40)   == 0) {
                *(uint64_u *)a1 = 0xffffffffffffffff;
                return;
            }
            v13 = (struct s_141aceba0_41 *)sub_14576f010(v3);
        }
    }
    if (v13 != NULL) {
        *(uint64_u *)a1 = v13->f0x1c_64;
        return;
    }
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}
