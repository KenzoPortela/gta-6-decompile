#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b7670.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f8dc00.h"
#include "americas/src/sub_story/game/network/network_144f8dc40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_145347860.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/peds/peds_14598a6f0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8950.h"

uint64_t sub_1422b7670(struct s_1422b7670_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1422b76a0(a1->f0x0_64, a1->f0x8_64, a2, a1->f0x18_64);
    *(uint64_u *)a1->f0x10_64 = v1;
    return v1;
}

uint64_t sub_1422b76a0(struct s_141561e30_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1422b76a0_32 *v1;
    uint32_t v2, v14, v25;
    bool v3;
    void *v4, *v6, *v8, *v9, *v13, *v16, *v18, *v19, *v20, *v24, *v26;
    uint64_t v5, v7, v11, v12, v17, v22, v23;
    struct s_14503e5b0_0 *v10;
    struct s_1422b76a0_33 *v15;
    uint8_t v21;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint8_t local_68[8];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1422b76a0_32 *)sub_141561e30(a1);
    local_90 = a4;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x1c_32 != 0), 0)) {
            sub_140cad320(local_68);
            sub_145347860(local_68, a4, 1024);
            *(uint128_t *)local_88 = 0;
            v2 = v1->f0x1c_32;
            v3 = v2 != 0;
            if (__builtin_expect(!!(v3), 1)) {
                v4 = (void *)v1->f0x20_64;
                sub_144fc9930(&local_70, 0);
                sub_144fd9d80(local_70);
                v5 = (uint64_t)v2 << 3;
                sub_144fc9930(&local_70, 0);
                v6 = (void *)sub_144d9c140(8, v5);
                sub_144fd9d80(local_70);
                *(ptr_u *)&local_88[8] = v6;
                if (__builtin_expect(!!(v6 == NULL), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)local_88 = v2;
                v7 = 0;
                do {
                    v8 = v6 + v7;
                    if (v8 == NULL) goto continue_1422b788a;
                    v9 = v4 + v7;
                    v10 = *(ptr_u *)v9;
                    if (v10 == NULL) {
                        v11 = 0;
                    } else {
                        sub_14503e5b0(v10);
                        v11 = *(uint64_u *)v9;
                    }
                    *(uint64_u *)v8 = v11;
                continue_1422b788a:
                    v7 = v7 + 8;
                } while (v5 != v7);
                *(uint32_u *)&local_88[4] = v2;
                sub_1422b7990(v6, v6 + v5, v2);
                if (v3) {
                    v12 = 0;
                    v13 = a3;
                    v14 = 0;
                    do {
                        v15 = *(ptr_u *)(v6 + v12);
                        if (v15 == NULL) goto continue_b31;
                        v16 = (void *)sub_14232b930(v15->f0x58_64, v15->f0x60_32);
                        if (v16 != NULL) {
                            v17 = v15->f0x68_64;
                            sub_144f8dc40(local_68, v13, (uint32_t)(v17 + ((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)v13)));
                            sub_144f8dc00(local_68, v16);
                            v14 = v14;
                            v13 = a3 + v17;
                        }
                        v13 = v13 + (v14 / 10 + 3);
                        v14 = v14 + 1;
                    continue_b31:
                        v12 = v12 + 8;
                    } while (v5 != v12);
                    a3 = v13;
                }
            } else {
                sub_1422b7990(0, 0, 0);
            }
            sub_14598a740(local_88);
            if (*(uint8_t *)a3 != 0) {
                v18 = (void *)local_90;
                *(ptr_u *)local_88 = a3;
                sub_145352540(v18, local_88, 1024);
            }
            sub_1451c4210(local_68);
            return 0;
        }
    }
    v19 = a3 + a2;
    v20 = v19;
    v21 = 0;
    v22 = 0;
    while (*(uint8_t *)v20 != 0) {
        v20 = (void *)sub_145ea8950(v20, local_68);
        v23 = (uint64_t)v20 - (uint64_t)v19;
        if (v23 <= 1023) goto continue_1422b770a;
        *(ptr_u *)local_68 = v19;
        if (v22 == 0) {
            *(uint8_t *)local_90 = 0;
        } else {
            v24 = (void *)local_90;
            sub_144dac8f0(v24, local_68, v22 < 1024 ? v22 : 1024);
            sub_1454f9210(v24);
        }
        return v22 + a2;
    continue_1422b770a:
        v25 = *(uint32_u *)local_68;
        v22 = (uint8_t)sub_14221fc20(v25) != 0 ? v23 : (v25 != 126 ? v22 : ((v21 & 1) != 0 ? v22 : v23));
        v21 = (v21 ^ 1) & (v25 == 126);
    }
    v26 = (void *)local_90;
    *(ptr_u *)local_68 = v19;
    sub_144dac8f0(v26, local_68, 1024);
    sub_1454f9210(v26);
    return 0;
}

void sub_1422b7990(void *a1, void *a2, int64_t a3)
{
    void *rbp;
    uint64_t v1, v8, v9, v11, v15, v17, v18, v22, v24, v25, v30, v32, v33, v41, v43, v44, v82, v83, v87,
        v92, v97, v99, v102, v112;
    void *v2, *v3, *v4, *v6, *v7, *v10, *v12, *v19, *v26, *v27, *v45, *v63, *v85, *v90, *v96, *v103, *v106,
        *v108, *v109, *v111, *v113, *v114;
    uint64_t v5, v84, v89;
    struct s_1422b7990_32 *v13, *v16, *v20, *v23, *v28, *v31, *v34, *v35, *v36, *v37, *v39, *v42, *v46,
        *v47, *v48, *v49, *v51, *v52, *v53, *v54, *v55, *v57, *v58, *v59, *v60, *v61, *v64, *v65, *v66,
        *v67, *v68, *v70, *v71, *v72, *v73, *v74, *v76, *v77, *v78, *v79, *v80, *v93, *v98, *v100, *v101,
        *v104, *v105, *v107, *v110;
    bool v14, v21, v29, v38, v40, v50, v56, v62, v69, v75, v81;
    struct s_14503e5b0_0 *v86;
    struct s_14503e5c0_0 *v88;
    struct s_14503e5b0_0 *v91, *v94;
    struct s_14503e5c0_0 *v95;
    struct s_14503e5b0_0 *v115;
    struct s_14503e5c0_0 *v116;
    uint8_t local_60[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                *(ptr_u *)&local_60[16] = v2;
                *(uint64_u *)&local_60[24] = a3;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    v8 = v5 + 1;
                    v9 = v8 & 0xfffffffffffffff8;
                    v10 = a1 + v9;
                    v11 = v8 >> 3 << 4;
                    *(ptr_u *)&local_60[8] = v10;
                    sub_1422b8370(a1, v10, a1 + v11);
                    sub_1422b8370(v4 - v9, v4, v4 + v9);
                    v7 = v3 - v9;
                    sub_1422b8370(v3 - v11, v7, v3);
                    v6 = *(ptr_u *)&local_60[8];
                }
                sub_1422b8370(v6, v4, v7);
                v2 = v4;
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v12 = v2 - 8;
                    v13 = *(ptr_u *)v12;
                    v14 = v13 == NULL;
                    if (v14) {
                        v15 = 0;
                    } else {
                        v15 = v13->f0x68_64;
                    }
                    v16 = *(ptr_u *)v2;
                    if (v16 == NULL) {
                        v17 = 0;
                    } else {
                        v17 = v16->f0x68_64;
                        if (v15 < v17) break;
                    }
                    if (v14) {
                        v18 = 0;
                    } else {
                        v18 = v13->f0x68_64;
                    }
                    if (v17 < v18) break;
                    v2 = v12;
                }
                v19 = v4 + 8;
                while ((uint64_t)v19 < (uint64_t)a2) {
                    v20 = *(ptr_u *)v19;
                    v21 = v20 == NULL;
                    if (v21) {
                        v22 = 0;
                    } else {
                        v22 = v20->f0x68_64;
                    }
                    v23 = *(ptr_u *)v2;
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        v24 = v23->f0x68_64;
                        if (v22 < v24) break;
                    }
                    if (v21) {
                        v25 = 0;
                    } else {
                        v25 = v20->f0x68_64;
                    }
                    if (v24 < v25) break;
                    v19 = v19 + 8;
                }
                v26 = v19;
                v27 = v2;
                for (;;) {
                    if ((uint64_t)v19 < (uint64_t)a2) {
                        v28 = *(ptr_u *)v2;
                        v29 = v28 == NULL;
                        if (v29) {
                            v30 = 0;
                        } else {
                            v30 = v28->f0x68_64;
                        }
                        v31 = *(ptr_u *)v19;
                        if (v31 == NULL) {
                            v32 = 0;
                        } else {
                            v32 = v31->f0x68_64;
                            if (v30 < v32) {
                                v19 = v19 + 8;
                                continue;
                            }
                        }
                        if (v29) {
                            v33 = 0;
                        } else {
                            v33 = v28->f0x68_64;
                        }
                        if (v32 >= v33) {
                            if (v19 == v26) {
                                v26 = v26 + 8;
                                v19 = v19 + 8;
                                continue;
                            }
                            v34 = *(ptr_u *)v26;
                            if (v34 == NULL) {
                                v35 = NULL;
                            } else {
                                sub_14503e5b0(v34);
                                v35 = *(ptr_u *)v26;
                                v31 = *(ptr_u *)v19;
                            }
                            if (v31 == NULL) {
                                v36 = v35;
                            } else {
                                sub_14503e5b0(v31);
                                v36 = *(ptr_u *)v26;
                            }
                            if (v36 != NULL) {
                                sub_14503e5c0(v36);
                            }
                            v37 = *(ptr_u *)v19;
                            *(ptr_u *)v26 = v37;
                            v38 = v35 == NULL;
                            if (!v38) {
                                sub_14503e5b0(v35);
                                v37 = *(ptr_u *)v19;
                            }
                            if (v37 != NULL) {
                                sub_14503e5c0(v37);
                            }
                            *(ptr_u *)v19 = v35;
                            if (v38) {
                                v26 = v26 + 8;
                                v19 = v19 + 8;
                                continue;
                            }
                            sub_14503e5c0(v35);
                            v26 = v26 + 8;
                            v19 = v19 + 8;
                            continue;
                        }
                    }
                    if ((uint64_t)v27 <= (uint64_t)a1) {
                        rbp = v27;
                    } else {
                        do {
                            rbp = v27 - 8;
                            v39 = *(ptr_u *)rbp;
                            v40 = v39 == NULL;
                            if (v40) {
                                v41 = 0;
                            } else {
                                v41 = v39->f0x68_64;
                            }
                            v42 = *(ptr_u *)v2;
                            if (v42 == NULL) {
                                v43 = 0;
                            } else {
                                v43 = v42->f0x68_64;
                                if (v41 < v43) goto continue_b132;
                            }
                            if (v40) {
                                v44 = 0;
                            } else {
                                v44 = v39->f0x68_64;
                            }
                            if (v43 < v44) {
                                rbp = v27;
                                goto L_b136;
                            }
                            v45 = v2 - 8;
                            if (v27 == v2) {
                                v2 = v45;
                                goto continue_b132;
                            }
                            v46 = *(ptr_u *)v45;
                            if (v46 == NULL) {
                                v47 = NULL;
                            } else {
                                sub_14503e5b0(v46);
                                v47 = *(ptr_u *)v45;
                                v39 = *(ptr_u *)rbp;
                            }
                            if (v39 == NULL) {
                                v48 = v47;
                            } else {
                                sub_14503e5b0(v39);
                                v48 = *(ptr_u *)v45;
                            }
                            if (v48 != NULL) {
                                sub_14503e5c0(v48);
                            }
                            v49 = *(ptr_u *)rbp;
                            *(ptr_u *)v45 = v49;
                            v50 = v47 == NULL;
                            if (!v50) {
                                sub_14503e5b0(v47);
                                v49 = *(ptr_u *)rbp;
                            }
                            if (v49 != NULL) {
                                sub_14503e5c0(v49);
                            }
                            *(ptr_u *)rbp = v47;
                            if (v50) {
                                v2 = v45;
                            } else {
                                sub_14503e5c0(v47);
                                v2 = v45;
                            }
                        continue_b132:
                            v27 = rbp;
                        } while ((uint64_t)v27 > (uint64_t)a1);
                    }
                L_b136:
                    if (v19 == a2 && rbp == a1) break;
                    if (rbp == a1) {
                        if (v26 != v19) {
                            v51 = *(ptr_u *)v2;
                            if (v51 == NULL) {
                                v52 = NULL;
                            } else {
                                sub_14503e5b0(v51);
                                v52 = *(ptr_u *)v2;
                            }
                            v53 = *(ptr_u *)v26;
                            if (v53 == NULL) {
                                v54 = v52;
                            } else {
                                sub_14503e5b0(v53);
                                v54 = *(ptr_u *)v2;
                            }
                            if (v54 != NULL) {
                                sub_14503e5c0(v54);
                            }
                            v55 = *(ptr_u *)v26;
                            *(ptr_u *)v2 = v55;
                            v56 = v52 == NULL;
                            if (!v56) {
                                sub_14503e5b0(v52);
                                v55 = *(ptr_u *)v26;
                            }
                            if (v55 != NULL) {
                                sub_14503e5c0(v55);
                            }
                            *(ptr_u *)v26 = v52;
                            if (!v56) {
                                sub_14503e5c0(v52);
                            }
                        }
                        v57 = *(ptr_u *)v2;
                        if (v57 == NULL) {
                            v58 = NULL;
                        } else {
                            sub_14503e5b0(v57);
                            v58 = *(ptr_u *)v2;
                        }
                        v59 = *(ptr_u *)v19;
                        if (v59 == NULL) {
                            v60 = v58;
                        } else {
                            sub_14503e5b0(v59);
                            v60 = *(ptr_u *)v2;
                        }
                        if (v60 != NULL) {
                            sub_14503e5c0(v60);
                        }
                        v61 = *(ptr_u *)v19;
                        *(ptr_u *)v2 = v61;
                        v62 = v58 == NULL;
                        if (!v62) {
                            sub_14503e5b0(v58);
                            v61 = *(ptr_u *)v19;
                        }
                        if (v61 != NULL) {
                            sub_14503e5c0(v61);
                        }
                        *(ptr_u *)v19 = v58;
                        if (!v62) {
                            sub_14503e5c0(v58);
                        }
                        v19 = v19 + 8;
                        v2 = v2 + 8;
                        v26 = v26 + 8;
                        v27 = a1;
                    } else {
                        v27 = rbp - 8;
                        if (__builtin_expect(!!(v19 == a2), 1)) {
                            v63 = v2 - 8;
                            if (rbp != v2) {
                                v64 = *(ptr_u *)v27;
                                if (v64 == NULL) {
                                    v65 = NULL;
                                } else {
                                    sub_14503e5b0(v64);
                                    v65 = *(ptr_u *)v27;
                                }
                                v66 = *(ptr_u *)v63;
                                if (v66 == NULL) {
                                    v67 = v65;
                                } else {
                                    sub_14503e5b0(v66);
                                    v67 = *(ptr_u *)v27;
                                }
                                if (v67 != NULL) {
                                    sub_14503e5c0(v67);
                                }
                                v68 = *(ptr_u *)v63;
                                *(ptr_u *)v27 = v68;
                                v69 = v65 == NULL;
                                if (!v69) {
                                    sub_14503e5b0(v65);
                                    v68 = *(ptr_u *)v63;
                                }
                                if (v68 != NULL) {
                                    sub_14503e5c0(v68);
                                }
                                *(ptr_u *)v63 = v65;
                                if (v69) {
                                    v70 = NULL;
                                    goto L_b199;
                                }
                                sub_14503e5c0(v65);
                            }
                            v71 = *(ptr_u *)v63;
                            if (v71 == NULL) {
                                v70 = NULL;
                            } else {
                                sub_14503e5b0(v71);
                                v70 = *(ptr_u *)v63;
                            }
                        L_b199:
                            v26 = v26 - 8;
                            v72 = *(ptr_u *)v26;
                            if (v72 == NULL) {
                                v73 = v70;
                            } else {
                                sub_14503e5b0(v72);
                                v73 = *(ptr_u *)v63;
                            }
                            if (v73 != NULL) {
                                sub_14503e5c0(v73);
                            }
                            v74 = *(ptr_u *)v26;
                            *(ptr_u *)v63 = v74;
                            v75 = v70 == NULL;
                            if (!v75) {
                                sub_14503e5b0(v70);
                                v74 = *(ptr_u *)v26;
                            }
                            if (v74 != NULL) {
                                sub_14503e5c0(v74);
                            }
                            *(ptr_u *)v26 = v70;
                            if (v75) {
                                v2 = v63;
                            } else {
                                sub_14503e5c0(v70);
                                v2 = v63;
                            }
                        } else {
                            v76 = *(ptr_u *)v19;
                            if (v76 == NULL) {
                                v77 = NULL;
                            } else {
                                sub_14503e5b0(v76);
                                v77 = *(ptr_u *)v19;
                            }
                            v78 = *(ptr_u *)v27;
                            if (v78 == NULL) {
                                v79 = v77;
                            } else {
                                sub_14503e5b0(v78);
                                v79 = *(ptr_u *)v19;
                            }
                            if (v79 != NULL) {
                                sub_14503e5c0(v79);
                            }
                            v80 = *(ptr_u *)v27;
                            *(ptr_u *)v19 = v80;
                            v81 = v77 == NULL;
                            if (!v81) {
                                sub_14503e5b0(v77);
                                v80 = *(ptr_u *)v27;
                            }
                            if (v80 != NULL) {
                                sub_14503e5c0(v80);
                            }
                            *(ptr_u *)v27 = v77;
                            if (!v81) {
                                sub_14503e5c0(v77);
                            }
                            v19 = v19 + 8;
                        }
                    }
                }
                v82 = *(uint64_u *)&local_60[24];
                a3 = (v82 >> 2) + (v82 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_60[16] - (uint64_t)v26)) {
                    sub_1422b7990(v26, a2, a3);
                    a2 = v2;
                } else {
                    sub_1422b7990(a1, v2, a3);
                    v2 = a2;
                    a1 = v26;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v83 = v1 >> 3;
        v84 = (v1 >> 4) - 1;
        for (;;) {
            v85 = a1 + (v84 << 3);
            v86 = *(ptr_u *)v85;
            if (v86 == NULL) {
                v87 = 0;
            } else {
                sub_14503e5b0(v86);
                v87 = *(uint64_u *)v85;
            }
            *(uint64_u *)local_60 = v87;
            sub_1422b8210(a1, v84, v83, local_60);
            v88 = *(ptr_u *)local_60;
            if (v88 != NULL) {
                sub_14503e5c0(v88);
            }
            if ((uint64_t)(v84 + 1) > 1) {
                v84 = v84 - 1;
            } else {
                break;
            }
        }
        v89 = (uint64_t)a2 - (uint64_t)a1;
        if (v89 < 9) {
            return;
        }
        v90 = a2 - 8;
        for (;;) {
            v91 = *(ptr_u *)v90;
            if (v91 == NULL) {
                v92 = 0;
            } else {
                sub_14503e5b0(v91);
                v92 = *(uint64_u *)v90;
            }
            *(uint64_u *)local_60 = v92;
            v93 = *(ptr_u *)a1;
            if (v93 != NULL) {
                sub_14503e5b0(v93);
            }
            v94 = *(ptr_u *)v90;
            if (v94 != NULL) {
                sub_14503e5c0(v94);
            }
            v89 = v89 - 8;
            *(uint64_u *)v90 = *(uint64_u *)a1;
            sub_1422b8210(a1, 0, v89 >> 3, local_60);
            v95 = *(ptr_u *)local_60;
            if (v95 != NULL) {
                sub_14503e5c0(v95);
            }
            if (v89 <= 8) {
                return;
            }
            v90 = v90 - 8;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v96 = a1 + 8;
    if (v96 == a2) {
        return;
    }
    v97 = 8;
    do {
        v98 = *(ptr_u *)v96;
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(v98 == NULL), 1)) {
            v99 = 0;
            v100 = NULL;
        } else {
            sub_14503e5b0(v98);
            v100 = *(ptr_u *)v96;
            if (v100 == NULL) {
                v99 = 0;
                v100 = NULL;
            } else {
                v99 = v100->f0x68_64;
                rbp = NULL;
            }
        }
        v101 = *(ptr_u *)a1;
        if (v101 == NULL) {
            v102 = 0;
        } else {
            v102 = v101->f0x68_64;
        }
        if (!(v99 >= v102)) {
            v112 = v97;
            do {
                v113 = a1 + v112;
                v114 = v113 - 8;
                v115 = *(ptr_u *)v114;
                if (v115 != NULL) {
                    sub_14503e5b0(v115);
                }
                v116 = *(ptr_u *)v113;
                if (v116 != NULL) {
                    sub_14503e5c0(v116);
                }
                *(uint64_u *)v113 = *(uint64_u *)v114;
                v112 = v112 - 8;
            } while (v112 != 0);
            if ((uint8_t)(uint64_t)rbp != 0) {
                v105 = *(ptr_u *)a1;
                v103 = a1;
            } else {
                sub_14503e5b0(v100);
                v105 = *(ptr_u *)a1;
                v103 = a1;
            }
        } else {
            v103 = v96 - 8;
            v104 = *(ptr_u *)v103;
            if ((uint8_t)(uint64_t)rbp == 0) {
                    if (__builtin_expect(!!(v100->f0x68_64 < v104->f0x68_64), 0)) {
                    v103 = v96;
                    sub_14503e5b0(v100);
                    v105 = *(ptr_u *)v103;
                    goto L_b39;
                }
                if (v100->f0x68_64 >= v104->f0x68_64) {
                    v103 = v96;
                    sub_14503e5b0(v100);
                    v105 = *(ptr_u *)v103;
                    goto L_b39;
                }
                for (;;) {
                    sub_14503e5b0(v104);
                    v106 = v103 + 8;
                    v107 = *(ptr_u *)v106;
                    if (v107 != NULL) {
                        sub_14503e5c0(v107);
                    }
                    v108 = v103 - 8;
                    v104 = *(ptr_u *)v108;
                    v105 = *(ptr_u *)v103;
                    *(ptr_u *)v106 = v105;
                    if (v104 == NULL) goto L_b37;
                    if (v100->f0x68_64 < v104->f0x68_64) {
                        v103 = v108;
                    } else {
                        break;
                    }
                }
            } else {
                if (v104 == NULL) {
                    v105 = v100;
                    v103 = v96;
                    goto L_b39;
                }
                if (v104->f0x68_64 == 0) {
                    v105 = v100;
                    v103 = v96;
                    goto L_b39;
                }
                for (;;) {
                    sub_14503e5b0(v104);
                    v109 = v103 + 8;
                    v110 = *(ptr_u *)v109;
                    if (v110 != NULL) {
                        sub_14503e5c0(v110);
                    }
                    v111 = v103 - 8;
                    v104 = *(ptr_u *)v111;
                    v105 = *(ptr_u *)v103;
                    *(ptr_u *)v109 = v105;
                    if (v104 == NULL) break;
                    if (v104->f0x68_64 == 0) break;
                    v103 = v111;
                }
            }
        L_b37:
            if ((uint8_t)(uint64_t)rbp == 0) {
                sub_14503e5b0(v100);
                v105 = *(ptr_u *)v103;
            }
        }
    L_b39:
        if (v105 != NULL) {
            sub_14503e5c0(v105);
        }
        *(ptr_u *)v103 = v100;
        if ((uint8_t)(uint64_t)rbp == 0) {
            sub_14503e5c0(v100);
        }
        v96 = v96 + 8;
        v97 = v97 + 8;
    } while (v96 != a2);
    return;
}

void sub_1422b8210(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v18;
    struct s_1422b8210_32 *v5;
    uint64_t v6, v7, v9, v14, v22, v24;
    struct s_1422b8210_33 *v8;
    void *v10, *v12, *v16, *v19, *v25, *v28;
    struct s_14503e5b0_0 *v11;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5b0_0 *v15;
    struct s_14503e5c0_0 *v17;
    struct s_1422b8210_34 *v20;
    bool v21;
    struct s_1422b8210_35 *v23, *v27;
    struct s_14503e5c0_0 *v26;
    struct s_14503e5c0_0 *v29;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = *(ptr_u *)(a1 + (v4 << 4) + 16);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = v5->f0x68_64;
            }
            v7 = v4 << 1;
            v3 = v7 + 1;
            v8 = *(ptr_u *)(a1 + (v3 << 3));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = v8->f0x68_64;
            }
            if (v6 >= v9) {
                v3 = v7 + 2;
            }
            v10 = a1 + (v3 << 3);
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_14503e5b0(v11);
            }
            v12 = a1 + (v4 << 3);
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                sub_14503e5c0(v13);
            }
            *(uint64_u *)v12 = *(uint64_u *)v10;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v14 = (uint64_t)a1 + (a3 << 3) - 8;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            sub_14503e5b0(v15);
        }
        v16 = a1 + (v2 << 3);
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            sub_14503e5c0(v17);
        }
        *(uint64_u *)v16 = *(uint64_u *)v14;
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v18 = (v3 - 1) >> 1;
            v19 = a1 + (v18 << 3);
            v20 = *(ptr_u *)v19;
            v21 = v20 == NULL;
            if (v21) {
                v22 = 0;
            } else {
                v22 = v20->f0x68_64;
            }
            v23 = *(ptr_u *)a4;
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v24 = v23->f0x68_64;
            }
            if (v22 >= v24) break;
            if (!v21) {
                sub_14503e5b0(v20);
            }
            v25 = a1 + (v3 << 3);
            v26 = *(ptr_u *)v25;
            if (v26 != NULL) {
                sub_14503e5c0(v26);
            }
            *(uint64_u *)v25 = *(uint64_u *)v19;
            if (v18 <= a2) goto L_b37;
            v3 = v18;
        }
    }
    v18 = v3;
L_b37:
    v27 = *(ptr_u *)a4;
    if (v27 != NULL) {
        sub_14503e5b0(v27);
    }
    v28 = a1 + (v18 << 3);
    v29 = *(ptr_u *)v28;
    if (v29 != NULL) {
        sub_14503e5c0(v29);
    }
    *(uint64_u *)v28 = *(uint64_u *)a4;
    return;
}

void sub_1422b8370(void *a1, void *a2, void *a3)
{
    struct s_1422b8370_32 *v1, *v4, *v6, *v7, *v8, *v10, *v13, *v15, *v16, *v17, *v21, *v22, *v24, *v25;
    bool v2, v9, v11, v18, v26;
    uint64_t v3, v5, v12, v14, v20, v23;
    uint8_t v19;

    v1 = *(ptr_u *)a2;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0x68_64;
    }
    v4 = *(ptr_u *)a1;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x68_64;
    }
    if (v3 < v5) {
        if (v2) {
            v6 = NULL;
        } else {
            sub_14503e5b0(v1);
            v6 = *(ptr_u *)a2;
            v4 = *(ptr_u *)a1;
        }
        if (v4 == NULL) {
            v7 = v6;
        } else {
            sub_14503e5b0(v4);
            v7 = *(ptr_u *)a2;
        }
        if (v7 != NULL) {
            sub_14503e5c0(v7);
        }
        v8 = *(ptr_u *)a1;
        *(ptr_u *)a2 = v8;
        v9 = v6 == NULL;
        if (!v9) {
            sub_14503e5b0(v6);
            v8 = *(ptr_u *)a1;
        }
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
        *(ptr_u *)a1 = v6;
        if (!v9) {
            sub_14503e5c0(v6);
        }
    }
    v10 = *(ptr_u *)a3;
    v11 = v10 == NULL;
    if (v11) {
        v12 = 0;
    } else {
        v12 = v10->f0x68_64;
    }
    v13 = *(ptr_u *)a2;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x68_64;
    }
    if (v12 >= v14) {
        return;
    }
    if (v11) {
        v15 = NULL;
    } else {
        sub_14503e5b0(v10);
        v15 = *(ptr_u *)a3;
        v13 = *(ptr_u *)a2;
    }
    if (v13 == NULL) {
        v16 = v15;
    } else {
        sub_14503e5b0(v13);
        v16 = *(ptr_u *)a3;
    }
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    v17 = *(ptr_u *)a2;
    *(ptr_u *)a3 = v17;
    v18 = v15 == NULL;
    if (!v18) {
        sub_14503e5b0(v15);
        v17 = *(ptr_u *)a2;
    }
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v19 = 1;
    *(ptr_u *)a2 = v15;
    if (v18) {
        v20 = 0;
        v21 = NULL;
    } else {
        sub_14503e5c0(v15);
        v21 = *(ptr_u *)a2;
        if (v21 == NULL) {
            v20 = 0;
            v21 = NULL;
        } else {
            v20 = v21->f0x68_64;
            v19 = 0;
        }
    }
    v22 = *(ptr_u *)a1;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = v22->f0x68_64;
    }
    if (v20 >= v23) {
        return;
    }
    if (v19 == 0) {
        sub_14503e5b0(v21);
        v21 = *(ptr_u *)a2;
        v22 = *(ptr_u *)a1;
    }
    if (v22 == NULL) {
        v24 = v21;
    } else {
        sub_14503e5b0(v22);
        v24 = *(ptr_u *)a2;
    }
    if (v24 != NULL) {
        sub_14503e5c0(v24);
    }
    v25 = *(ptr_u *)a1;
    *(ptr_u *)a2 = v25;
    v26 = v21 == NULL;
    if (!v26) {
        sub_14503e5b0(v21);
        v25 = *(ptr_u *)a1;
    }
    if (v25 != NULL) {
        sub_14503e5c0(v25);
    }
    *(ptr_u *)a1 = v21;
    if (!v26) {
        sub_14503e5c0(v21); return;
    }
    return;
}
