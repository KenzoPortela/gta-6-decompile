#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de2ec0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/network/network_1417db5b0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/network/network_141ccc850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/animation/animation_144925340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

void sub_141de2ec0(struct class_14669bcd0 *a1, struct s_141de2ec0_1 *a2, struct s_141de2ec0_2 *a3, uint8_t a4)
{
    struct s_141de2ec0_32 *v1;
    bool v2;
    void *v3, *v8, *v21, *v23, *v37, *v44, *v51, *v52, *v59, *v60, *v66, *v69, *v70;
    uint64_t v4, v5, v6, v11, v19, v22, v30, v35, v40, v42, v43, v91, v93, v94, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    uint32_t v7, v10, v12, v13, v17, v18, v27, v28, v33, v34, v39, v48, v49, v56, v57, v64, v65, v92,
        v96, v97;
    uint128_t v9, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90;
    struct class_1466d09d0 *v14;
    struct class_14633d7c0 *v15;
    struct s_141de2ec0_47 *v16;
    struct s_141de2ec0_36 *v20;
    struct class_1466d09d0 *v24;
    struct class_14633d7c0 *v25;
    struct s_141de2ec0_49 *v26;
    struct class_1466d09d0 *v29;
    struct class_14633d7c0 *v31;
    struct s_141de2ec0_48 *v32;
    struct s_141de2ec0_38 *v36;
    uint8_t v38;
    struct s_144e43940_1 *v41;
    struct class_1466d09d0 *v45;
    struct class_14633d7c0 *v46;
    struct s_141de2ec0_51 *v47;
    struct s_141de2ec0_44 *v50;
    struct class_1466d09d0 *v53;
    struct class_14633d7c0 *v54;
    struct s_141de2ec0_50 *v55;
    struct s_141de2ec0_46 *v58;
    struct class_1466d09d0 *v61;
    struct class_14633d7c0 *v62;
    struct s_141de2ec0_52 *v63;
    struct s_141de2ec0_40 *v67;
    struct s_141de2ec0_41 *v68;
    struct s_141de2ec0_42 *v95;
    uint8_t local_278[64];
    uint8_t local_238[12];
    uint8_t local_228[208];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint8_t local_80[20];

    v1 = (struct s_141de2ec0_32 *)a1->f0x20_64;
    v2 = a3 == NULL;
    if (!v2) {
        v3 = (void *)a2->f0x3b50_64;
        v4 = VCALL(v3, 4)(v3, a3->f0x40_32);
        if ((uint32_t)v4 != -1) {
            if (a3->f0x48_32 != 0) {
                sub_1451e9550(local_d8, a3->f0x48_64);
                sub_145510df0(((struct s_14031f560_33 *)(local_228)), v3, (uint32_t)v4, *(uint64_u *)local_d8);
                v5 = *(uint64_u *)local_228;
                if (v5 != 0) {
                    v6 = *(uint64_u *)&local_228[8];
                    v7 = *(uint32_u *)&local_228[16];
                    goto L_b6;
                }
            }
        }
    }
    v8 = (void *)a2->f0x3b50_64;
    VCALL(v8, 6)(v8, local_d8, 0);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_d8)), *(uint32_u *)&local_d8[8], ((struct s_14031f560_33 *)(local_228)), 0);
    v5 = *(uint64_u *)local_228;
    v6 = *(uint64_u *)&local_228[8];
    v7 = *(uint32_u *)&local_228[16];
L_b6:
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v10 = a1->f0x158_32;
    v11 = a1->f0x154_32;
    *(uint64_u *)local_80 = v5;
    *(uint64_u *)&local_80[8] = v6;
    *(uint32_u *)&local_80[16] = v7;
    local_98 = v9;
    sub_141ccc850(((struct s_1408bbbd0_0 *)(local_228)), ((struct s_141ccc850_1 *)(local_80)), ((struct s_140005a50_0 *)(&local_98)), v11, v10, 0, a4);
    sub_1417db5b0(local_118, a2, (uint8_t)((a1->f0x2a0_32 & 2) >> 1), v1->f0x160_32, v1->f0x164_32, v1->f0x16c_32, v1->f0x168_32);
    if ((uint8_t)sub_140218460(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0) {
        *(uint8_t *)&local_118[31] = *(uint8_t *)&local_118[31] & 0xfe;
    }
    if ((*(uint8_t *)local_118 & 4) != 0) {
        a1->f0x2a0_8 = a1->f0x2a0_8 | 1;
    }
    v12 = a1->f0x250_32;
    if (v12 != 0) {
        v13 = v12;
    } else {
        v13 = v1->f0x18_32;
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v14 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v14 != NULL) {
                ((struct class_1466d09d0 *)(v14))->ctor();
                v15 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v15 != NULL) {
                    v15->f0x8_64 = 0x100000001;
                    v15->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v15->f0x10_64 = (uint64_t)v14;
                }
            } else {
                v15 = NULL;
            }
            v16 = ((struct s_141de2ec0_47 *)(*(ptr_u *)&g_14abcdcb0));
            if (v16 != NULL) {
                v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 1)(v16);
                    v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v16, 2)(v16);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v14;
            *(ptr_u *)&g_14abcdcb0 = v15;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v19 = v13;
    v20 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v21 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x10_64)), v20->f0x18_16, v13);
    if (v21 == NULL) {
        v22 = v19;
    } else {
        v23 = *(ptr_u *)v21;
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v23, 2))(v21, v23, v19)   != 5) {
            v22 = v19;
        } else {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v24 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (v24 != NULL) {
                        ((struct class_1466d09d0 *)(v24))->ctor();
                        v25 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v25 != NULL) {
                            v25->f0x8_64 = 0x100000001;
                            v25->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v25->f0x10_64 = (uint64_t)v24;
                        }
                    } else {
                        v25 = NULL;
                    }
                    v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v26 != NULL) {
                        v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                        if (v27 == 1) {
                            VCALL(v26, 1)(v26);
                            v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                            if (v28 == 1) {
                                VCALL(v26, 2)(v26);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v24;
                    *(ptr_u *)&g_14abcdcb0 = v25;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_d8, v13, ((struct s_1414d2980_1 *)(local_228)));
            v22 = *(uint32_u *)local_d8;
        }
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v29 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v29 != NULL) {
                ((struct class_1466d09d0 *)(v29))->ctor();
                v30 = sub_144f97130(24);
                *(uint64_u *)&local_278[56] = v30;
                if (v30 == 0) {
                    *(uint64_u *)&local_278[56] = 0;
                } else {
                    v31 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_278[56]));
                    v31->f0x8_64 = 0x100000001;
                    v31->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v31->f0x10_64 = (uint64_t)v29;
                }
            } else {
                *(uint64_u *)&local_278[56] = 0;
            }
            v32 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v32 != NULL) {
                v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
                if (v33 == 1) {
                    VCALL(v32, 1)(v32);
                    v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                    if (v34 == 1) {
                        VCALL(v32, 2)(v32);
                    }
                }
            }
            v35 = *(uint64_u *)&local_278[56];
            *(ptr_u *)&g_14abcdca8 = v29;
            *(uint64_u *)&g_14abcdcb0 = v35;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v36 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v37 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v36->f0x10_64)), v36->f0x18_16, (uint32_t)v22);
    if (v37 == NULL) {
        v38 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 4))(v37, __noarg, (uint32_t)v22)   == 0) {
        v38 = 0;
    } else {
        VCALL(v37, 62)(v37, local_d8);
        if ((*(uint8_t *)local_d8 & 1) != 0) {
            if (v2) {
                *(uint64_u *)local_238 = 0xffffffff00000000;
            } else {
                v39 = a3->f0x0_32;
                v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
                if (*(uint16_u *)(v40 + 8) != (uint16_t)(v39 >> 16)) {
                    *(uint64_u *)local_238 = 0xffffffff00000000;
                } else {
                    v41 = ((struct s_14002cd70_0 *)(*(ptr_u *)v40));
                    if (v41 == NULL) {
                        *(uint64_u *)local_238 = 0xffffffff00000000;
                    } else {
                        sub_144e43930(v41, ((struct s_14016a100_0 *)(local_238)));
                    }
                }
            }
            v42 = *(uint64_u *)local_238;
            *(uint64_u *)local_d8 = 0;
            *(uint32_u *)&local_d8[8] = 1;
            *(uint32_u *)&local_d8[24] = 0;
            *(uint8_t *)&local_d8[28] = 0;
            *(uint32_u *)local_238 = 3;
            *(uint64_u *)&local_d8[16] = v42;
            *(uint64_u *)&local_238[4] = 0x3f40000000000000;
            v43 = sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_238)), ((struct s_140077fc0_33 *)(local_d8)), 0);
            v38 = v43;
            if ((uint8_t)v43 == 0) {
                v44 = *(ptr_u *)v37;
                *(ptr_u *)&local_278[56] = a2;
                VTCALL(v44, 62)(v37, local_238);
                a2 = ((struct s_1417db5b0_1 *)(*(ptr_u *)&local_278[56]));
                if ((*(uint8_t *)local_238 & 2) == 0) {
                    if (v13 == a1->f0x250_32) {
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                            if (*(uint8_t *)&g_14abcdc80 == 0) {
                                v45 = (struct class_1466d09d0 *)sub_144f97130(80);
                                if (v45 != NULL) {
                                    ((struct class_1466d09d0 *)(v45))->ctor();
                                    v46 = (struct class_14633d7c0 *)sub_144f97130(24);
                                    if (v46 != NULL) {
                                        v46->f0x8_64 = 0x100000001;
                                        v46->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                        v46->f0x10_64 = (uint64_t)v45;
                                    }
                                } else {
                                    v46 = NULL;
                                }
                                v47 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                                if (v47 != NULL) {
                                    v48 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
                                    if (v48 == 1) {
                                        VCALL(v47, 1)(v47);
                                        v49 = atomic_add32((uint64_t)&v47->f0xc_32, 0xffffffff);
                                        if (v49 == 1) {
                                            VCALL(v47, 2)(v47);
                                        }
                                    }
                                }
                                *(ptr_u *)&g_14abcdca8 = v45;
                                *(ptr_u *)&g_14abcdcb0 = v46;
                                *(uint8_t *)&g_14abcdc80 = 1;
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                            a2 = ((struct s_1417db5b0_1 *)(*(ptr_u *)&local_278[56]));
                        }
                        v50 = ((struct s_141de2ec0_44 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                        v51 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v50->f0x10_64)), v50->f0x18_16, v13);
                        if (v51 == NULL) {
                            v13 = v1->f0x18_32;
                        } else {
                            v52 = *(ptr_u *)v51;
                            if (((uint32_t (*)(FD_ANYARGS))VTCALL(v52, 2))(v51, v52, v19)   != 5) {
                                v13 = v1->f0x18_32;
                            }
                        }
                    }
                    *(uint8_t *)&local_118[31] = (*(uint8_t *)&local_118[31] & 0xfc) | 2;
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            v53 = (struct class_1466d09d0 *)sub_144f97130(80);
                            if (v53 != NULL) {
                                ((struct class_1466d09d0 *)(v53))->ctor();
                                v54 = (struct class_14633d7c0 *)sub_144f97130(24);
                                if (v54 != NULL) {
                                    v54->f0x8_64 = 0x100000001;
                                    v54->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                    v54->f0x10_64 = (uint64_t)v53;
                                }
                            } else {
                                v54 = NULL;
                            }
                            v55 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                            if (v55 != NULL) {
                                v56 = atomic_add32((uint64_t)&v55->f0x8_32, 0xffffffff);
                                if (v56 == 1) {
                                    VCALL(v55, 1)(v55);
                                    v57 = atomic_add32((uint64_t)&v55->f0xc_32, 0xffffffff);
                                    if (v57 == 1) {
                                        VCALL(v55, 2)(v55);
                                    }
                                }
                            }
                            *(ptr_u *)&g_14abcdca8 = v53;
                            *(ptr_u *)&g_14abcdcb0 = v54;
                            *(uint8_t *)&g_14abcdc80 = 1;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        a2 = ((struct s_1417db5b0_1 *)(*(ptr_u *)&local_278[56]));
                    }
                    v22 = v13;
                    v58 = ((struct s_141de2ec0_46 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                    v59 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v58->f0x10_64)), v58->f0x18_16, v13);
                    if (v59 != NULL) {
                        v60 = *(ptr_u *)v59;
                        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v60, 2))(v59, v60, v22)   == 5) {
                            if (*(uint8_t *)&g_14abcdc80 == 0) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                if (*(uint8_t *)&g_14abcdc80 == 0) {
                                    v61 = (struct class_1466d09d0 *)sub_144f97130(80);
                                    if (v61 != NULL) {
                                        ((struct class_1466d09d0 *)(v61))->ctor();
                                        v62 = (struct class_14633d7c0 *)sub_144f97130(24);
                                        if (v62 != NULL) {
                                            v62->f0x8_64 = 0x100000001;
                                            v62->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                            v62->f0x10_64 = (uint64_t)v61;
                                        }
                                    } else {
                                        v62 = NULL;
                                    }
                                    v63 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                                    if (v63 != NULL) {
                                        v64 = atomic_add32((uint64_t)&v63->f0x8_32, 0xffffffff);
                                        if (v64 == 1) {
                                            VCALL(v63, 1)(v63);
                                            v65 = atomic_add32((uint64_t)&v63->f0xc_32, 0xffffffff);
                                            if (v65 == 1) {
                                                VCALL(v63, 2)(v63);
                                            }
                                        }
                                    }
                                    *(ptr_u *)&g_14abcdca8 = v61;
                                    *(ptr_u *)&g_14abcdcb0 = v62;
                                    *(uint8_t *)&g_14abcdc80 = 1;
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                a2 = ((struct s_1417db5b0_1 *)(*(ptr_u *)&local_278[56]));
                            }
                            sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_238, v13, ((struct s_1414d2980_1 *)(local_228)));
                            v22 = *(uint32_u *)local_238;
                        }
                    }
                }
            }
        } else {
            v38 = 0;
        }
    }
    if (!v2 && a1->f0x200_64 != 0) {
        v66 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v67 = (struct s_141de2ec0_40 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v66)) + ((uint64_t)*(uint8_t *)(((char *)(v66)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v68 = (struct s_141de2ec0_41 *)v67->f0x90_64;
        if (v68 != NULL) {
            if (v68->f0x6ec_8 != 255) {
                if ((v68->f0x6ee_8 & 4) != 0 && v68->f0x6ed_8 == 1) {
                    v69 = (void *)a2->f0x3b50_64;
                    v70 = ((char *)((void *)v68)) + 1696;
                    v71 = *(uint128_t *)v70;
                    VCALL(v69, 17)(v69, local_d8);
                    v72 = *(uint128_t *)&local_d8[48];
                    *(uint128_t *)&local_118[48] = v_sub16x8(v71, v72);
                    v73 = v_shuffle32x4(v_fsub32x4(v71, v72), *(uint128_u *)&local_118[48], 0, 1, 2, 7);
                    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v75 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73), 0, 0, 1, 6, 3);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = rsqrtps(v78);
                    v80 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v78) & v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v80, 0)) & 7) != 0) {
                        v81 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 48), 4, 5, 2, 7);
                        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = rsqrtps(v84);
                        v86 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v86, 0)) & 7) != 0) {
                            v87 = v_shuffle32x4(v_fmul32x4(v86, v80), 0, 0, 1, 2, 7);
                            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                            if (0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))) {
                                v89 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v90 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89), 0));
                                v91 = v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                                *(uint128_t *)v70 = v_shuffle32x4(v_fmul32x4(v90, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v91 << 64) | v91, 0, 1, -1, 4);
                                *(v256_u *)(((char *)((void *)v68)) + 1712) = v256(0, 0, 0, 0);
                                v68->f0x6ec_16 = 255;
                                v68->f0x6e8_32 = 0;
                                v68->f0x6d0_64 = 0;
                                *(uint64_u *)(((char *)((void *)v68)) + 1752) = 0x3f8000003f800000;
                                *(uint64_u *)(((char *)((void *)v68)) + 1760) = 0;
                                v68->f0x6ee_8 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144926290(a1, a2, (uint32_t)v22, local_228, ((uint64_t)(a3)), v38);
    a1->f0x250_32 = 0;
    *(uint64_u *)&local_228[200] = 2;
    v92 = *(uint32_u *)&local_228[180];
    if (v92 != 0) {
        v93 = (uint64_t)v92 << 3;
        v94 = 0;
        for (;;) {
            v95 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_278 + v94 + 264)));
            if (v95 != NULL) {
                v96 = atomic_add32((uint64_t)&v95->f0x30_32, 0xffffffff);
                if (v96 == 1) {
                    sub_144e3f350(v95);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 64);
                }
            }
            v94 = v94 + 8;
            if (v93 == v94) break;
        }
    }
    *(uint64_u *)&local_228[176] = 2;
    v97 = *(uint32_u *)local_228;
    if (v97 == 0) {
        return;
    }
    v98 = ((uint64_t)v97 << 4) + ((uint64_t)v97 << 6);
    v99 = 0;
    do {
        v100 = (uint64_t)local_278 + v99;
        v101 = v100 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v100 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v100 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v100 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v100 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v100 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v100 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v100 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v100 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v100 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v100 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v100 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v100 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v100 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v100 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v100 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v99 = v99 + 80;
    } while (v98 != v99);
    return;
}
