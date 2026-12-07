#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f40380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141690180.h"
#include "americas/src/sub_story/game/peds/peds_142dc6090.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"

uint64_t sub_140f40380(struct s_140f40380_0 *a1, struct s_140f40380_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    void *v1, *v2, *v38, *v39, *v73;
    uint32_t v3, v10, v11, v12, v13, v15, v16, v18, v21, v22, v35, v36, v37, v40, v41, v42, v44, v49,
        v50, v55, v56, v57, v58, v62, v63, v65, v69, v70, v71, v72;
    uint64_t v4, v5, v6, v7, v9, v14, v24, v25, v30, v33, v34, v45, v46, v54, v60, v75;
    uint8_t v8, v27, v47, v48, v51, v52, v59, v61, v66, v67, v68, v74;
    struct s_140f40380_32 *v17;
    struct s_140f40380_33 *v19;
    uint16_t v20;
    struct s_140f40380_34 *v23;
    struct s_1408e8290_0 *v26;
    struct s_140f40380_35 *v28;
    struct s_140066b50_0 *v29, *v32;
    struct s_140f40380_36 *v31;
    struct s_140066b50_0 *v43;
    bool v53;
    struct s_140140130_0 *v64;
    uint8_t local_77;
    uint8_t local_76;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    sub_141690180(a1, *(uint32_u *)v2);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return sub_142dc60b0(a1, v1);
    }
    v3 = *(uint32_u *)v2;
    v4 = sub_145269790(v3);
    v5 = (uint32_t)v4;
    v6 = (rdi & 0xffffffffffffff00) | 1;
    v7 = sub_1451540e0(v3, 1);
    v8 = v7;
    v9 = sub_144d9f7c0(v3);
    v10 = a1->f0x17f8_32;
    local_58 = v9;
    if (((a3 ^ 1) | (v10 ^ 0xfe490b92)) != 0) {
        if (((a3 ^ 2) | (v10 ^ 0x621cb850)) != 0) {
            if (((uint8_t)v4 | (uint8_t)v7) != 0) {
                v6 = v5;
            } else {
                v11 = a1->f0x173c_32;
                v12 = a1->f0x1744_32;
                if (v11 != v12) {
                    a1->f0x1740_32 = v12;
                    v13 = v11;
                    v14 = v5;
                    a1->f0x1744_32 = v13;
                    v6 = (v14 & 0xffffffffffffff00) | 1;
                } else {
                    a1->f0x1740_32 = v11;
                    a1->f0x180e_8 = 0;
                    v6 = 0;
                }
            }
        } else {
            v15 = a1->f0x173c_32;
            a1->f0x1744_32 = v15;
            v6 = (v6 & 0xffffffffffffff00) | 1;
        }
    } else {
        a1->f0x1744_32 = a1->f0x173c_32;
    }
    v16 = *(uint32_u *)v2;
    *(uint32_u *)local_6c = v6;
    v17 = (struct s_140f40380_32 *)sub_144fa1860(v16);
    if (v17 == NULL) {
        a1->f0x17f8_64 = 0x8451f94f8451f94f;
        v18 = 0x8451f94f;
    } else {
        v19 = (struct s_140f40380_33 *)v17->f0x1568_64;
        if (v19 == NULL) {
            a1->f0x17f8_64 = 0x8451f94f8451f94f;
            v18 = 0x8451f94f;
        } else {
            v20 = v19->f0x1e8_16;
            if (v20 == 0) {
                a1->f0x17f8_64 = 0x8451f94f8451f94f;
                v18 = 0x8451f94f;
            } else {
                v21 = a1->f0x1744_32;
                if (v21 != 0) {
                    v22 = v21;
                } else {
                    v22 = a1->f0x173c_32;
                }
                v23 = (struct s_140f40380_34 *)v19->f0x1e0_64;
                v24 = v20;
                while (v23->f0x0_32 != v22) {
                    if (v24 == 1) {
                        a1->f0x17f8_64 = 0x8451f94f8451f94f;
                        v18 = 0x8451f94f;
                        goto L_b22;
                    }
                    v23 = (void *)v23 + 20;
                    v24 = v24 - 1;
                }
                if (local_58 == 0) {
                    a1->f0x17f8_64 = 0x8451f94f8451f94f;
                    v18 = 0x8451f94f;
                } else {
                    local_74 = v23->f0x4_32;
                    v25 = sub_144e6ea40(v16);
                    local_76 = v7;
                    if (v25 == 0) {
                        local_68 = 0;
                    } else {
                        local_68 = sub_144e6e9f0(v25);
                    }
                    v26 = (struct s_1408e8290_0 *)sub_144eda820(v16);
                    if (v26 == NULL) {
                        v27 = 0;
                    } else {
                        v28 = (struct s_140f40380_35 *)sub_144da6540(v16);
                        if (v28 == NULL) {
                            v29 = (struct s_140066b50_0 *)local_68;
                            v30 = 0;
                            v27 = (uint8_t)sub_1408e8290(v26, v29, v30, v1);
                        } else {
                            v31 = (struct s_140f40380_36 *)v28->f0x1080_64;
                            v32 = (struct s_140066b50_0 *)local_68;
                            if (v31 == NULL) {
                                v33 = 0;
                                v27 = (uint8_t)sub_1408e8290(v26, v32, v33, v1);
                            } else {
                                v34 = (__clobbered_r8 & 0xffffffffffffff00) | (v31->f0x1e_8 >> 7);
                                v27 = (uint8_t)sub_1408e8290(v26, v32, v34, v1);
                            }
                        }
                    }
                    if (a1->f0x180d_8 == 1) {
                        a1->f0x17f8_32 = local_74;
                        a1->f0x180d_8 = 0;
                    }
                    v35 = a2->f0xe8_32;
                    if (v35 == 0x685aa5cd || v35 == 0xb01e2f36) {
                        if (v27 == 0) {
                            if (v23->f0x8_8 != 1) {
                                v36 = local_74;
                                a1->f0x17f8_32 = v36;
                                goto L_140f40649;
                            }
                        } else {
                            v37 = local_74;
                            if (v23->f0x9_8 == 0) {
                                a1->f0x17f8_32 = v37;
                                goto L_140f40649;
                            }
                        }
                        v38 = (void *)a2->f0x78_64;
                        if (v38 != NULL) {
                            v39 = v38 + 24;
                            if ((uint8_t)sub_145272f60(v39, 4, 0) != 0) {
                                v40 = 0x621cb850;
                                a1->f0x17f8_32 = v40;
                            } else if ((uint8_t)sub_145272f60(v39, 4, 1) != 0) {
                                v41 = 0xfe490b92;
                                a1->f0x17f8_32 = v41;
                            }
                        }
                    } else if (a1->f0x1748_8 != v27) {
                        v42 = local_74;
                        a1->f0x17f8_32 = v42;
                    }
                L_140f40649:
                    a1->f0x1748_8 = v27;
                    if (v23->f0xc_8 != 1) {
                        local_60 = 0;
                        v43 = (struct s_140066b50_0 *)local_68;
                    } else {
                        v43 = (struct s_140066b50_0 *)local_68;
                        local_60 = (uint32_t)sub_140066b50(v43, 0x265e07d4);
                    }
                    local_5c = (uint32_t)sub_140066b50(v43, 0x2b4b982a);
                    local_77 = (uint8_t)sub_140066b50(v43, 0x85f13c30);
                    v44 = *(uint32_u *)(local_58 + 20);
                    *(uint32_u *)local_70 = (uint32_t)sub_144f14c70(v44, 1);
                    local_75 = (uint8_t)sub_144f14c70(v44, 0);
                    v45 = ((int8_t (*)(FD_ANYARGS))sub_145268800)(v1, 0);
                    v46 = sub_140bcf210(*(uint32_u *)v2, 1);
                    v47 = v23->f0xf_8;
                    *(uint64_u *)&local_4c[4] = v46;
                    if (v47 != 1) {
                        v48 = 0;
                    } else if ((uint8_t)sub_140066b50(v43, 0x18117be5) != 0) {
                        v48 = 1;
                    } else {
                        v48 = (uint8_t)sub_140066b50(v43, 0xcbe2a5b4);
                    }
                    if (((v23->f0xb_8 ^ 1) | (uint8_t)v45) == 0) {
                        v49 = local_5c;
                        v50 = *(uint32_u *)local_70;
                        *(uint32_u *)local_70 = ((uint64_t)v50 & 0xffffffffffffff00) | ((uint8_t)v50 & ((uint8_t)v49 | local_77));
                        v51 = v49;
                    } else {
                        *(uint32_u *)local_70 = 0;
                        v51 = local_5c;
                    }
                    if (((uint8_t)v45 | (v23->f0xa_8 ^ 1)) == 0) {
                        v52 = (v51 | local_77) & local_75;
                    } else {
                        v52 = 0;
                    }
                    v53 = (uint32_t)sub_140bcf0c0(*(uint32_u *)v2, 0xc9b4499c) != 0xb8ccc339;
                    v54 = sub_1452da600(a1, v53);
                    if (*(uint8_t *)local_6c == 0) {
                        v55 = 0;
                    } else {
                        v56 = a1->f0x1744_32;
                        v57 = a1->f0x173c_32;
                        if (((v56 == v57) | (v56 == 0)) != 1) {
                            v55 = 0;
                        } else {
                            v58 = a1->f0x1740_32;
                            if ((v23->f0xe_8 & (v57 != v58)) != 0) {
                                v55 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                            } else {
                                v55 = (__clobbered_r8 & 0xffffffffffffff00) | ((v57 == v58) & v23->f0xd_8);
                            }
                        }
                    }
                    v59 = v23->f0x10_8;
                    *(uint32_u *)local_6c = v55;
                    if (((v59 ^ 1) | local_76) == 0) {
                        if ((uint8_t)v4 == 0) goto L_140f40808;
                        v60 = sub_140b808a0(a1->f0x8_64, 0);
                        if (*(uint64_u *)&local_4c[4] != 0 || (uint8_t)v60 != 0) goto L_140f40808;
                    } else if (*(uint64_u *)&local_4c[4] != 0) goto L_140f40808;
                    v61 = v48 | (uint8_t)v54;
                    v62 = 0x8451f94f;
                    a1->f0x1808_32 = 2;
                    v63 = v61 == 0 ? v62 : 0x621cb850;
                    goto L_b77;
                L_140f40808:
                    v64 = (struct s_140140130_0 *)local_68;
                    *(uint32_u *)local_4c = 0;
                    if ((uint8_t)sub_140140130(v64, 0x155e7622f, local_4c) == 0) {
                        v65 = 0;
                    } else {
                        v65 = *(uint32_u *)local_4c;
                    }
                    v66 = v48 | (uint8_t)v54;
                    if (((v65 != 0) | v66) == 0) {
                        v63 = 0x8451f94f;
                    } else {
                        v67 = v66;
                        a1->f0x1808_32 = 2;
                        v63 = v67 == 0 ? v65 : 0x621cb850;
                    }
                L_b77:
                    a1->f0x17fc_32 = v63;
                    v68 = local_76;
                    v8 = v68;
                    v69 = a1->f0x1800_32;
                    if (v69 != 0x8451f94f) {
                        a1->f0x17f8_32 = v69;
                        a1->f0x1800_32 = 0x8451f94f;
                    }
                    if ((uint8_t)sub_144ef6800(*(uint32_u *)v2, 0) != 0) {
                        v70 = 0x621cb850;
                        a1->f0x17f8_32 = v70;
                        v18 = v70;
                    } else {
                        v71 = a1->f0x17f8_32;
                        if (((v71 == 0x8451f94f) | (v52 | *(uint8_t *)local_70 | ((uint8_t)local_60 | *(uint8_t *)local_6c))) != 1) {
                            v18 = v71;
                        } else {
                            v72 = local_74;
                            a1->f0x17f8_32 = v72;
                            v18 = v72;
                        }
                    }
                    if (v68 != 0) {
                        v73 = (void *)(local_58 + 8144);
                        sub_140fc8c50(v73);
                        sub_140437dc0(v73);
                        v18 = a1->f0x17f8_32;
                    }
                }
            }
        }
    }
L_b22:
    if (v18 != v10) {
        v74 = (uint8_t)v4 | v8;
        a1->f0x180e_8 = v74;
        v75 = (v5 & 0xffffffffffffff00) | v74;
    } else {
        v75 = (v5 & 0xffffffffffffff00) | a1->f0x180e_8;
    }
    return (uint32_t)((v75 & 0xffffffffffffff00) | ((uint8_t)v75 & 1));
}
