#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140931680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140931e60.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/task/ai_143450980.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"

void sub_140931680(struct class_146517f10 *a1)
{
    uint64_t r13;
    struct s_140931680_32 *v1;
    uint32_t v2, v9, v11, v12, v22, v23, v28, v30, v32, v33, v34, v36, v38, v39, v40, v42, v44, v45, v46,
        v48, v49, v51, v52, v54, v55, v57, v58, v60, v63, v65;
    uint64_t v3, v7, v10, v16, v26, v67;
    struct s_14011c7b0_0 *v4;
    struct s_140931680_33 *v5;
    struct s_140931680_34 *v6;
    struct s_140931680_45 *v8;
    struct s_1406b0800_0 *v13;
    struct s_140931680_35 *v14;
    struct s_140931680_36 *v15;
    void *v17, *v25;
    struct s_140931680_37 *v18;
    struct s_140931680_38 *v19;
    struct s_140931680_39 *v20;
    struct s_140931680_40 *v21;
    int32_t v24, v27;
    struct s_140931680_41 *v29;
    struct s_140931680_46 *v31;
    struct s_140931680_42 *v35;
    struct s_140931680_47 *v37;
    struct s_140931680_43 *v41;
    struct s_140931680_48 *v43;
    struct s_140931680_44 *v47;
    struct s_140931680_49 *v50;
    struct s_140931680_50 *v53;
    struct s_140931680_51 *v56;
    struct s_140931680_52 *v59;
    int64_t v61;
    struct s_140931680_53 *v62;
    struct s_140931680_54 *v64;
    struct s_14361f040_1 *v66;
    struct s_1452e2b10_0 *v68;
    struct s_1452dfd90_0 *v69;
    uint8_t local_448[264];
    uint8_t local_2c0[216];
    uint8_t local_1e8[148];
    uint8_t local_60[32];

    v1 = (struct s_140931680_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144d9f7c0(v2) == 0) {
        return;
    }
    v3 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2)))))), 0x558c1002);
    v4 = (struct s_14011c7b0_0 *)sub_144f99170(v1->f0x9c_32);
    v5 = (struct s_140931680_33 *)sub_140da65d0(a1);
    if (v5 != NULL) {
        if (a1->f0x318_64 != (uint64_t)v5) {
            sub_145302dc0(((char *)((void *)a1)) + 792, v5);
            a1->f0x320_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_143450c10(v1, v5);
        v6 = (struct s_140931680_34 *)sub_144fa1860(v5->f0x9c_32);
        if (v6 != NULL) {
            if ((v6->f0xe78_8 & 0x40) != 0) {
                if (v4 == NULL) {
                    v7 = 0;
                } else {
                    v8 = (struct s_140931680_45 *)sub_14011c7b0(v4);
                    if (v8 == NULL) {
                        v7 = 0;
                    } else if ((uint8_t)sub_145311e80(v8) == 0) {
                        v7 = 0;
                    } else {
                        v7 = ((uint64_t)(sub_144f200a0(v8->f0x28_32)));
                    }
                }
                if ((int32_t)a1->f0x604_32 >= 0) {
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                    if (((v7 == (uint64_t)v5) | (v7 == 0)) != 0) goto L_b15;
                }
                sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 1540, 0);
                sub_1452a2590(((struct s_1452a2590_0 *)(local_1e8)));
                *(uint32_u *)&local_1e8[144] = 0xf004accb;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_1e8)), v5, 0);
                sub_14048acc0(((struct s_14048acc0_0 *)(local_448)), 0, 129, ((struct s_14048acc0_3 *)(local_1e8)), 1);
                r13 = (r13 & 0xffffffffffffff00) | 1;
                sub_1452a2530(v1, ((char *)((void *)a1)) + 1540, ((struct s_1401013c0_1 *)(local_448)), 1);
                sub_1452a2430(local_2c0);
                sub_1452a2430(local_60);
                goto L_b15;
            }
        }
        if ((uint8_t)v3 == 0) {
            v9 = v1->f0x9c_32;
            v10 = sub_144fa1860(v9);
            v11 = v9;
            r13 = 0;
            goto L_b26;
        }
        r13 = 0;
    L_b15:
        v12 = v1->f0x9c_32;
        v13 = (struct s_1406b0800_0 *)sub_1450bcca0(v12);
        if (v13 == NULL) {
            v11 = v12;
        } else {
            sub_1406b0800(v13, 0x8322eb1, 29);
            v11 = v1->f0x9c_32;
        }
        v10 = sub_144fa1860(v11);
        if ((uint8_t)v3 != 0) {
            if ((uint8_t)sub_1416b2e10(v5->f0x9c_32, 19) != 0) {
                v14 = (struct s_140931680_35 *)sub_14526f780(v11);
                if (v14 != NULL) {
                    v15 = (struct s_140931680_36 *)v14->f0x1b80_64;
                    if (v15 != NULL && (v15->f0x18_8 & 1) != 0) {
                        v16 = sub_140876e50(v5, v15);
                        if (v10 == 0) {
                            v11 = v1->f0x9c_32;
                        } else {
                            if ((uint8_t)v16 == 0) {
                                v17 = (void *)(v10 + 3683);
                                *(uint8_t *)v17 = *(uint8_t *)v17 | 0x10;
                                v11 = v1->f0x9c_32;
                                goto L_b27;
                            }
                            v11 = v1->f0x9c_32;
                        }
                    }
                }
            }
        }
    L_b26:
        if (v10 == 0) {
            sub_140931e60(v11);
            goto L_b29;
        }
    L_b27:
        if ((*(uint8_t *)(v10 + 3658) & 2) != 0) {
            v18 = (struct s_140931680_37 *)sub_144da6540(v11);
            if (v18 != NULL) {
                v19 = (struct s_140931680_38 *)v18->f0x10c0_64;
                if (v19 != NULL) {
                    v20 = (struct s_140931680_39 *)v19->f0x10_64;
                    if (v20 != NULL) {
                        v21 = (struct s_140931680_40 *)sub_144da10f0(v5->f0x9c_32);
                        if (v21 == NULL) {
                            v22 = 0xffffffff;
                        } else {
                            v23 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v21)) + 288)), 366);
                            if (v23 == -1) {
                                v22 = 0xffffffff;
                            } else {
                                v24 = v21->f0x28c_32;
                                if (v24 < 1) {
                                    v22 = 0xffffffff;
                                } else {
                                    v25 = ((char *)((void *)v21)) + 656;
                                    v26 = v24;
                                    for (;;) {
                                        if ((*(uint32_u *)v25 ^ v23) > 255) goto continue_b40;
                                        v27 = *(uint32_u *)(((char *)(v25)) + 4);
                                        if (((uint32_t)v27 & 0x7fffffff) != 0x2e8f0f05) goto continue_b40;
                                        if (v27 < 0) {
                                            v22 = 0xffffffff;
                                            break;
                                        }
                                        v28 = *(uint32_u *)(((char *)(v25)) + 16);
                                        if (v28 != 0) {
                                            v22 = v28;
                                            break;
                                        }
                                        v22 = 0;
                                        goto L_b70;
                                    continue_b40:
                                        if (v26 == 1) {
                                            v22 = 0xffffffff;
                                            break;
                                        }
                                        v25 = ((char *)(v25)) + 24;
                                        v26 = v26 - 1;
                                    }
                                }
                            }
                        }
                        v29 = (struct s_140931680_41 *)sub_14541f4d0(0);
                        if (v29 != NULL) {
                            v30 = v29->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v30) != 0) {
                                sub_140932000(v20, v30);
                            }
                        }
                        if (v22 != 1) {
                        L_b70:
                            v31 = (struct s_140931680_46 *)sub_14541f4d0(1);
                            if (v31 != NULL) {
                                v32 = v31->f0xb4_32;
                                if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v32) != 0) {
                                    sub_140932000(v20, v32);
                                }
                            }
                            if (v22 == 2) {
                                v33 = 2;
                                goto L_b74;
                            }
                            v34 = v22;
                        } else {
                            v34 = 1;
                        }
                        v35 = (struct s_140931680_42 *)sub_14541f4d0(2);
                        if (v35 != NULL) {
                            v36 = v35->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v36) != 0) {
                                sub_140932000(v20, v36);
                            }
                        }
                        if (v34 != 3) {
                            v33 = v34;
                        L_b74:
                            v37 = (struct s_140931680_47 *)sub_14541f4d0(3);
                            if (v37 != NULL) {
                                v38 = v37->f0xb4_32;
                                if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v38) != 0) {
                                    sub_140932000(v20, v38);
                                }
                            }
                            if (v33 == 4) {
                                v39 = 4;
                                goto L_b78;
                            }
                            v40 = v33;
                        } else {
                            v40 = 3;
                        }
                        v41 = (struct s_140931680_43 *)sub_14541f4d0(4);
                        if (v41 != NULL) {
                            v42 = v41->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v42) != 0) {
                                sub_140932000(v20, v42);
                            }
                        }
                        if (v40 != 5) {
                            v39 = v40;
                        L_b78:
                            v43 = (struct s_140931680_48 *)sub_14541f4d0(5);
                            if (v43 != NULL) {
                                v44 = v43->f0xb4_32;
                                if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v44) != 0) {
                                    sub_140932000(v20, v44);
                                }
                            }
                            if (v39 == 6) {
                                v45 = 6;
                                goto L_b82;
                            }
                            v46 = v39;
                        } else {
                            v46 = 5;
                        }
                        v47 = (struct s_140931680_44 *)sub_14541f4d0(6);
                        if (v47 != NULL) {
                            v48 = v47->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v48) != 0) {
                                sub_140932000(v20, v48);
                            }
                        }
                        if (v46 == 7) {
                            v49 = 7;
                            goto L_b86;
                        }
                        v45 = v46;
                    L_b82:
                        v50 = (struct s_140931680_49 *)sub_14541f4d0(7);
                        if (v50 != NULL) {
                            v51 = v50->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v51) != 0) {
                                sub_140932000(v20, v51);
                            }
                        }
                        if (v45 == 8) {
                            v52 = 8;
                        } else {
                            v49 = v45;
                        L_b86:
                            v53 = (struct s_140931680_50 *)sub_14541f4d0(8);
                            if (v53 != NULL) {
                                v54 = v53->f0xb4_32;
                                if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v54) != 0) {
                                    sub_140932000(v20, v54);
                                }
                            }
                            if (v49 == 9) {
                                v55 = 9;
                                goto L_b94;
                            }
                            v52 = v49;
                        }
                        v56 = (struct s_140931680_51 *)sub_14541f4d0(9);
                        if (v56 != NULL) {
                            v57 = v56->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v57) != 0) {
                                sub_140932000(v20, v57);
                            }
                        }
                        if (v52 == 10) {
                            v58 = 10;
                        } else {
                            v55 = v52;
                        L_b94:
                            v59 = (struct s_140931680_52 *)sub_14541f4d0(10);
                            if (v59 != NULL) {
                                v60 = v59->f0xb4_32;
                                if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v60) != 0) {
                                    sub_140932000(v20, v60);
                                }
                            }
                            if (v55 == 11) {
                                v61 = 11;
                                goto L_b102;
                            }
                            v58 = v55;
                        }
                        v62 = (struct s_140931680_53 *)sub_14541f4d0(11);
                        if (v62 == NULL) {
                            v61 = v58;
                        } else {
                            v63 = v62->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v63) == 0) {
                                v61 = v58;
                            } else {
                                sub_140932000(v20, v63);
                                v61 = v58;
                            }
                        }
                    L_b102:
                        v64 = (struct s_140931680_54 *)sub_14541f4d0(v61);
                        if (v64 != NULL) {
                            v65 = v64->f0xb4_32;
                            if (sub_143622d30(((struct s_140001140_16 *)(v20->f0x0_64)), v20->f0x8_16, v65) == 0) {
                                v66 = (struct s_14361f040_1 *)sub_143622f00(v65);
                                if (v66 != NULL) {
                                    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_448))->ctor(v5);
                                    sub_145224aa0(((struct s_1400ff690_0 *)(local_1e8)), v5);
                                    sub_143622cf0(v20, v66, ((struct s_1401013c0_1 *)(local_1e8)), local_448, ((uint64_t)(((char *)((void *)v64)) + 180)), 0);
                                    *(ptr_u *)local_448 = (void *)&g_1466e4b68;
                                    *(uint32_u *)&local_448[252] = 0;
                                    v67 = *(uint64_u *)&local_448[256];
                                    if (v67 != 0) {
                                        sub_144d9c130(v67);
                                    }
                                    *(uint32_u *)&local_448[248] = 0;
                                    *(uint64_u *)&local_448[256] = 0;
                                    v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_448[240]));
                                    if (v68 != NULL) {
                                        sub_1452e2b10(v68, *(uint16_u *)&local_448[232]);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            sub_140931e60(v11);
        }
    L_b29:
        if ((uint8_t)r13 != 0) {
            return;
        }
    } else {
        sub_140931e60(v1->f0x9c_32);
        if (a1->f0x318_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v69 = (struct s_1452dfd90_0 *)a1->f0x318_64;
            if (v69 != NULL) {
                sub_1452dfd90(v69, ((char *)((void *)a1)) + 792);
            }
            a1->f0x318_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        a1->f0x320_32 = 0;
    }
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 1540, 0);
    return;
}
