#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8f970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/stats/stats_141c90a90.h"
#include "americas/src/sub_story/game/stats/stats_141c90b90.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/peds/peds_1434e3cc0.h"
#include "americas/src/sub_story/game/peds/peds_1434e3d10.h"
#include "americas/src/sub_story/game/frontend/frontend_144991180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

int32_t class_146343980::vf11(struct s_140001550_33 *a2, void *a3)
{
    struct s_141c8f970_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v14, v15, v17, v21, v22, v28, v29, v35, v36, v42, v43, v49, v50,
        v56, v57, v63, v64, v67, v69, v74, v75, v76, v80, v84, v85, v93, v94, v101, v102, v110, v114,
        v115, v122, v123, v136, v137, v143, v144, v145, v150, v153, v154, v160, v161;
    uint32_t v5, v8, v11, v12, v16, v18, v20, v23, v24, v25, v27, v30, v31, v32, v34, v37, v38, v39, v41,
        v44, v45, v46, v48, v51, v52, v53, v55, v58, v59, v60, v62, v65, v66, v78, v79, v81, v83, v86,
        v87, v90, v92, v95, v96, v98, v100, v103, v104, v106, v107, v108, v109, v111, v113, v116, v117,
        v119, v121, v124, v125, v133, v134, v139, v141, v142, v147, v148, v152, v155, v156, v157, v159,
        v162, v163;
    void *v7, *v19, *v26, *v33, *v40, *v47, *v54, *v61, *v77, *v82, *v91, *v99, *v112, *v120, *v158;
    uint8_t v13, v70, v72, v73, v88, v89, v118, v126, v127, v128, v129, v130, v131, v132, v135, v138,
        v140, v146, v149;
    bool v68;
    struct s_140066b50_0 *v71;
    struct s_144eea800_0 *v97;
    struct s_141c8f970_33 *v105;
    struct s_140066b50_0 *v151;
    uint8_t local_7d;
    uint8_t local_7c[36];
    uint8_t local_58[16];

    v1 = (struct s_141c8f970_32 *)this->f0x8_64;
    v2 = sub_140a3f400(v1);
    v3 = (uint32_t)v2;
    v4 = sub_1451540e0(v1->f0x9c_32, 1);
    if (a2->f0x4_32 == 8) {
        v5 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_7c = 0xa4ca1326;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)&g_149fefb00;
            v8 = v5 - 1;
            v9 = v8 & 0xa4ca1326;
            for (;;) {
                v10 = v9 << 3;
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                if (v11 == 0xa4ca1326) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                    v12 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v12 < 0) {
                        v6 = 0;
                        break;
                    }
                    if ((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1) {
                        v6 = sub_1401ea900(((struct s_1400016d0_33 *)(this->f0x8_64)));
                        break;
                    }
                    v6 = 0;
                    break;
                }
                if (v11 == 0) {
                    v6 = 0;
                    break;
                }
                v9 = (uint32_t)((v10 + 8) >> 3) & v8;
            }
        }
    } else {
        v6 = 0;
    }
    v13 = (uint8_t)v2 | (uint8_t)v4;
    v14 = (v3 & 0xffffffffffffff00) | v13;
    if (v13 == 0 && (uint8_t)v6 == 0) {
        if (this->f0x35_8 != 0) {
            v15 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(a3)) + 4) == 1);
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v16 = a2->f0x4_32;
        local_7d = this->f0x29_8;
        if (v16 == 1 && this->f0x34_8 == 1) {
            v15 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(a3)) + 4) == 1);
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        if ((uint8_t)sub_140a2f550(*(uint32_u *)(this->f0x8_64 + 156)) != 0) {
            *(uint8_t *)local_58 = 0;
            v17 = sub_142c7be10(this, a2, a3, local_58);
            if (*(uint8_t *)local_58 != 1) {
                v15 = (uint32_t)v17;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
        }
        v18 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_7c = 0xa4ca1326;
        if (v18 == 0) {
            *(uint32_u *)&local_7c[8] = 0;
            *(uint32_u *)&local_7c[32] = 0;
            *(uint32_u *)&local_7c[4] = 0;
            *(uint32_u *)&local_7c[24] = 0;
        } else {
            v19 = *(ptr_u *)&g_149fefb00;
            v20 = v18 - 1;
            v21 = v20 & 0xa4ca1326;
            for (;;) {
                v22 = v21 << 3;
                v23 = *(uint32_u *)(((char *)(v19)) + v22);
                if (v23 == 0xa4ca1326) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                    v24 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v24 >= 0) {
                        *(uint32_u *)&local_7c[32] = ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v24 >> 5) << 2) + 24) >> (v24 & 0x1f)) & 1);
                        break;
                    }
                } else if (v23 != 0) goto continue_141c8fa3c;
                *(uint32_u *)&local_7c[32] = 0;
                break;
            continue_141c8fa3c:
                v21 = (uint32_t)((v22 + 8) >> 3) & v20;
            }
            v25 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_7c = 0x5c66421b;
            if (v25 == 0) {
                *(uint32_u *)&local_7c[8] = 0;
                *(uint32_u *)&local_7c[4] = 0;
            } else {
                v26 = *(ptr_u *)&g_149fefb00;
                v27 = v25 - 1;
                v28 = v27 & 0x5c66421b;
                for (;;) {
                    v29 = v28 << 3;
                    v30 = *(uint32_u *)(((char *)(v26)) + v29);
                    if (v30 != 0) {
                        if (v30 != 0x5c66421b) goto continue_141c8facd;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                        v31 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v31 >= 0) {
                            *(uint32_u *)&local_7c[8] = ((uint64_t)v31 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v31 >> 5) << 2) + 24) >> (v31 & 0x1f)) & 1);
                            break;
                        }
                    }
                    *(uint32_u *)&local_7c[8] = 0;
                    break;
                continue_141c8facd:
                    v28 = (uint32_t)((v29 + 8) >> 3) & v27;
                }
                v32 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_7c = 0xd809f78b;
                if (v32 == 0) {
                    *(uint32_u *)&local_7c[4] = 0;
                    *(uint32_u *)&local_7c[24] = 0;
                    goto L_b59;
                }
                v33 = *(ptr_u *)&g_149fefb00;
                v34 = v32 - 1;
                v35 = v34 & 0xd809f78b;
                for (;;) {
                    v36 = v35 << 3;
                    v37 = *(uint32_u *)(((char *)(v33)) + v36);
                    if (v37 == 0xd809f78b) break;
                    if (v37 == 0) {
                        *(uint32_u *)&local_7c[4] = 0;
                        goto L_b52;
                    }
                    v35 = (uint32_t)((v36 + 8) >> 3) & v34;
                }
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                v38 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v38 < 0) {
                    *(uint32_u *)&local_7c[4] = 0;
                } else {
                    *(uint32_u *)&local_7c[4] = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v38 >> 5) << 2) + 24) >> (v38 & 0x1f)) & 1);
                }
            }
        L_b52:
            v39 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_7c = 0x115632a4;
            if (v39 == 0) {
                *(uint32_u *)&local_7c[24] = 0;
            } else {
                v40 = *(ptr_u *)&g_149fefb00;
                v41 = v39 - 1;
                v42 = v41 & 0x115632a4;
                for (;;) {
                    v43 = v42 << 3;
                    v44 = *(uint32_u *)(((char *)(v40)) + v43);
                    if (v44 == 0) break;
                    if (v44 != 0x115632a4) goto continue_141c8fd26;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                    v45 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v45 < 0) {
                        *(uint32_u *)&local_7c[24] = 0;
                        goto L_b59;
                    }
                    *(uint32_u *)&local_7c[24] = ((uint64_t)v45 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v45 >> 5) << 2) + 24) >> (v45 & 0x1f)) & 1);
                    goto L_b59;
                continue_141c8fd26:
                    v42 = (uint32_t)((v43 + 8) >> 3) & v41;
                }
                *(uint32_u *)&local_7c[24] = 0;
            }
        }
    L_b59:
        v46 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_7c = 0x5c66421b;
        if (v46 == 0) {
            *(uint32_u *)&local_7c[12] = 0;
            *(uint32_u *)&local_7c[20] = 0;
            *(uint32_u *)&local_7c[28] = 0;
        } else {
            v47 = *(ptr_u *)&g_149fefb00;
            v48 = v46 - 1;
            v49 = v48 & 0x5c66421b;
            for (;;) {
                v50 = v49 << 3;
                v51 = *(uint32_u *)(((char *)(v47)) + v50);
                if (v51 != 0) {
                    if (v51 != 0x5c66421b) goto continue_141c8fdb1;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                    v52 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v52 >= 0) {
                        *(uint32_u *)&local_7c[20] = ((uint64_t)v52 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v52 >> 5) << 2) + 24) >> (v52 & 0x1f)) & 1);
                        break;
                    }
                }
                *(uint32_u *)&local_7c[20] = 0;
                break;
            continue_141c8fdb1:
                v49 = (uint32_t)((v50 + 8) >> 3) & v48;
            }
            v53 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_7c = 0xd809f78b;
            if (v53 == 0) {
                *(uint32_u *)&local_7c[12] = 0;
                *(uint32_u *)&local_7c[28] = 0;
            } else {
                v54 = *(ptr_u *)&g_149fefb00;
                v55 = v53 - 1;
                v56 = v55 & 0xd809f78b;
                for (;;) {
                    v57 = v56 << 3;
                    v58 = *(uint32_u *)(((char *)(v54)) + v57);
                    if (v58 == 0xd809f78b) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                        v59 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v59 >= 0) {
                            *(uint32_u *)&local_7c[12] = ((uint64_t)v59 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v59 >> 5) << 2) + 24) >> (v59 & 0x1f)) & 1);
                            break;
                        }
                    } else if (v58 != 0) goto continue_141c8fe42;
                    *(uint32_u *)&local_7c[12] = 0;
                    break;
                continue_141c8fe42:
                    v56 = (uint32_t)((v57 + 8) >> 3) & v55;
                }
                v60 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_7c = 0x115632a4;
                if (v60 == 0) {
                    *(uint32_u *)&local_7c[28] = 0;
                } else {
                    v61 = *(ptr_u *)&g_149fefb00;
                    v62 = v60 - 1;
                    v63 = v62 & 0x115632a4;
                    for (;;) {
                        v64 = v63 << 3;
                        v65 = *(uint32_u *)(((char *)(v61)) + v64);
                        if (v65 == 0) break;
                        if (v65 != 0x115632a4) goto continue_141c8fed3;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                        v66 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v66 < 0) {
                            *(uint32_u *)&local_7c[28] = 0;
                            goto L_b85;
                        }
                        *(uint32_u *)&local_7c[28] = ((uint64_t)v66 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v66 >> 5) << 2) + 24) >> (v66 & 0x1f)) & 1);
                        goto L_b85;
                    continue_141c8fed3:
                        v63 = (uint32_t)((v64 + 8) >> 3) & v62;
                    }
                    *(uint32_u *)&local_7c[28] = 0;
                }
            }
        }
    L_b85:
        v67 = sub_144e6ea40(*(uint32_u *)(this->f0x8_64 + 156));
        v68 = v67 == 0;
        if (v68) {
            v69 = 0;
            v70 = 0;
            v71 = NULL;
        } else {
            v71 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v67)));
            v69 = (uint32_t)sub_140066b50(v71, 0x85f13c30);
            v67 = sub_140066b50(v71, 0x50a7be76);
            v70 = v67;
        }
        if (local_7d != 0 || this->f0x28_8 != 0 || this->f0x2a_8 != 0) {
            *(uint32_u *)&local_7c[16] = 0;
        } else {
            v72 = this->f0x2d_8;
            *(uint32_u *)&local_7c[16] = (v67 & 0xffffffffffffff00) | 1;
            if (v72 == 1) {
                *(uint32_u *)&local_7c[16] = (v67 & 0xffffffffffffff00) | this->f0x32_8;
            }
        }
        v73 = (uint8_t)v69 | v70;
        if (v73 == 1) {
            if (*(uint8_t *)&local_7c[8] != 0) {
                v74 = sub_1434e3cc0(((struct s_1400016d0_33 *)(this->f0x8_64)));
                *(uint32_u *)&local_7c[16] = (uint8_t)v74 != 0 ? (uint32_t)*(uint8_t *)&local_7c[16] : 1;
            }
            if (*(uint8_t *)&local_7c[4] != 0) {
                v75 = sub_1434e3d10(((struct s_1400016d0_33 *)(this->f0x8_64)));
                *(uint32_u *)&local_7c[16] = (uint8_t)v75 != 0 ? (uint32_t)*(uint8_t *)&local_7c[16] : 1;
            }
            if (*(uint8_t *)&local_7c[16] != 0) {
                v14 = (v3 & 0xffffffffffffff00) | 1;
                if ((v70 & (*(uint32_u *)(((char *)(a3)) + 4) == 1)) != 0) {
                    v15 = v14;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
            }
        }
        v76 = sub_1450aa5d0(*(uint32_u *)(this->f0x8_64 + 156), 1);
        v77 = ((char *)(a3)) + 4;
        v78 = *(uint32_u *)v77;
        if (v78 == 15) {
            if (*(uint8_t *)&local_7c[12] != 0 && (((uint8_t)*(uint32_u *)&local_7c[4] | *(uint8_t *)&local_7c[32]) != 0 || (*(uint8_t *)&local_7c[8] != 0 && a2->f0x4_32 == 15))) {
                if (this->f0x2a_8 != 1 || this->f0x28_8 != 0) {
                    v15 = 0;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                v15 = (uint32_t)v76;
                v79 = *(uint32_u *)(this->f0x8_64 + 156);
                if (sub_144d9f7c0(v79) != 0) {
                    if ((uint8_t)sub_140217770(v79) == 0) {
                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                    }
                    v15 = (v15 & 0xffffffffffffff00) | ((uint8_t)v76 & ((uint8_t)sub_1449911e0(*(uint32_u *)(this->f0x8_64 + 156)) ^ 1));
                }
                v15 = (uint32_t)v15;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            if (*(uint8_t *)&local_7c[20] != 0 && (((uint8_t)*(uint32_u *)&local_7c[32] | *(uint8_t *)&local_7c[8]) != 0 || (*(uint8_t *)&local_7c[4] != 0 && a2->f0x4_32 == 15))) {
                v17 = (v76 & 0xffffffffffffff00) | ((uint8_t)v76 & this->f0x28_8);
                v15 = (uint32_t)v17;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
        } else {
            if (v78 == 8) {
                if (a2->f0x4_32 != 8 && local_7d == 0) goto L_b97;
                if (v68) {
                    v14 = 0;
                } else if ((uint8_t)sub_140066b50(v71, 0xb6070d77) == 0) {
                    v14 = 0;
                } else {
                    v80 = sub_1434e3d10(((struct s_1400016d0_33 *)(this->f0x8_64)));
                    v14 = (v14 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v80 == 0) {
                        if ((uint8_t)*(uint32_u *)&local_7c[12] == 1) {
                            v15 = 0;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                    }
                }
                v81 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_7c = 0xa4ca1326;
                if (v81 != 0) {
                    v82 = *(ptr_u *)&g_149fefb00;
                    v83 = v81 - 1;
                    v84 = v83 & 0xa4ca1326;
                    for (;;) {
                        v85 = v84 << 3;
                        v86 = *(uint32_u *)(((char *)(v82)) + v85);
                        if (v86 == 0xa4ca1326) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                            v87 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v87 < 0) break;
                            if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v87 >> 5) << 2) + 24) >> (v87 & 0x1f)) & 1)) break;
                            if ((uint8_t)v14 == 0) {
                                v14 = (v14 & 0xffffffffffffff00) | 1;
                                if ((v73 & (a2->f0x4_32 == 8)) != 0) {
                                    v15 = v14;
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                                v88 = this->f0x28_8;
                            } else {
                                v14 = (v14 & 0xffffffffffffff00) | 1;
                                if (*(uint8_t *)&local_7c[4] != 0 || *(uint8_t *)&local_7c[16] != 0) {
                                    v15 = v14;
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                                v89 = this->f0x28_8;
                                v88 = v89;
                                if (v89 == 0) {
                                    v15 = v14;
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                            }
                            if ((v88 & 1) != 0 || this->f0x2a_8 != 0) break;
                            v90 = *(uint32_u *)&g_149fefaf8;
                            *(uint32_u *)local_7c = 0xa352dbfd;
                            if (v90 == 0) {
                                v15 = (v14 & 0xffffffffffffff00) | 1;
                                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                            }
                            v91 = *(ptr_u *)&g_149fefb00;
                            v92 = v90 - 1;
                            v93 = v92 & 0xa352dbfd;
                            for (;;) {
                                v94 = v93 << 3;
                                v95 = *(uint32_u *)(((char *)(v91)) + v94);
                                if (v95 == 0xa352dbfd) break;
                                if (v95 == 0) {
                                    v15 = (v14 & 0xffffffffffffff00) | 1;
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                                v93 = (uint32_t)((v94 + 8) >> 3) & v92;
                            }
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                            v96 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v96 < 0 || !((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v96 >> 5) << 2) + 24) >> (v96 & 0x1f)) & 1)) {
                                v15 = (v14 & 0xffffffffffffff00) | 1;
                                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                            }
                            if (a2->f0x4_32 == 9) goto L_b250;
                            v97 = (struct s_144eea800_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x8_64 + 156));
                            v14 = (v14 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_144eea720(v97, 1, 0) != 0 || *(uint32_u *)&g_14abbef40 - this->f0x8c_32 > 499) {
                                v15 = v14;
                                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                            }
                            break;
                        }
                        if (v86 == 0) break;
                        v84 = (uint32_t)((v85 + 8) >> 3) & v83;
                    }
                }
                if (a2->f0x4_32 == 9) {
                L_b250:
                    v98 = *(uint32_u *)&g_149fefaf8;
                    *(uint32_u *)local_7c = 0x115632a4;
                    if (v98 != 0) {
                        v99 = *(ptr_u *)&g_149fefb00;
                        v100 = v98 - 1;
                        v101 = v100 & 0x115632a4;
                        for (;;) {
                            v102 = v101 << 3;
                            v103 = *(uint32_u *)(((char *)(v99)) + v102);
                            if (v103 == 0) break;
                            if (v103 != 0x115632a4) goto continue_141c908b1;
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                            v104 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v104 < 0) break;
                            if (!((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v104 >> 5) << 2) + 24) >> (v104 & 0x1f)) & 1)) break;
                            if ((uint8_t)sub_142c7bfe0(this) == 0) break;
                            v105 = (struct s_141c8f970_33 *)sub_1450aa6c0(this->f0x10_32);
                            if (v105 == NULL) break;
                            if ((v105->f0x11cb_8 & 2) != 0) {
                                v106 = v105->f0x338_32;
                                if (*(uint32_u *)((v106 < v105->f0x330_16 ? (uint64_t)v106 * 20 + v105->f0x328_64 : 0) + 12) != 0) break;
                            }
                            if (*(uint32_u *)&g_14abbef40 - v105->f0x11a4_32 >= 500) break;
                            v15 = 0;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        continue_141c908b1:
                            v101 = (uint32_t)((v102 + 8) >> 3) & v100;
                        }
                    }
                }
                if (*(uint8_t *)&local_7c[20] != 0) {
                    v107 = *(uint32_u *)&local_7c[8];
                    v15 = ((uint64_t)v107 & 0xffffffffffffff00) | ((uint8_t)v107 | this->f0x28_8);
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                if (*(uint8_t *)&local_7c[12] != 0) {
                    if (this->f0x28_8 != 0) {
                        v15 = 0;
                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                    }
                    v108 = *(uint32_u *)&local_7c[4];
                    v15 = ((uint64_t)v108 & 0xffffffffffffff00) | ((uint8_t)v108 | this->f0x2a_8);
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                v109 = *(uint32_u *)v77;
                v76 = (uint32_t)v76;
            } else {
                v109 = v78;
            }
            if ((v109 == 9 || v109 == 5) && this->f0x28_8 == 1) {
                v110 = sub_142c7bfe0(this);
                v14 = (uint32_t)v110;
                v111 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_7c = 0x115632a4;
                if (v111 != 0) {
                    v112 = *(ptr_u *)&g_149fefb00;
                    v113 = v111 - 1;
                    v114 = v113 & 0x115632a4;
                    for (;;) {
                        v115 = v114 << 3;
                        v116 = *(uint32_u *)(((char *)(v112)) + v115);
                        if (v116 == 0) break;
                        if (v116 != 0x115632a4) goto continue_141c90408;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                        v117 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v117 < 0) break;
                        v118 = (*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v117 >> 5) << 2) + 24) >> (v117 & 0x1f)) & 1;
                        v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v110 ^ v118);
                        if ((uint8_t)v110 != v118) {
                            v15 = 0;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                        goto L_b205;
                    continue_141c90408:
                        v114 = (uint32_t)((v115 + 8) >> 3) & v113;
                    }
                }
                if ((uint8_t)v110 != 0) {
                    v15 = 0;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
            L_b205:
                v119 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_7c = 0x115632a4;
                if (v119 == 0) {
                    v76 = (uint32_t)v76;
                } else {
                    v120 = *(ptr_u *)&g_149fefb00;
                    v121 = v119 - 1;
                    v122 = v121 & 0x115632a4;
                    for (;;) {
                        v123 = v122 << 3;
                        v124 = *(uint32_u *)(((char *)(v120)) + v123);
                        if (v124 == 0) break;
                        if (v124 != 0x115632a4) goto continue_141c9063d;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
                        v125 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v125 < 0) {
                            v76 = (uint32_t)v76;
                            goto L_b97;
                        }
                        v76 = (uint32_t)v76;
                        if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v125 >> 5) << 2) + 24) >> (v125 & 0x1f)) & 1) || this->f0x7c_8 == 0) goto L_b97;
                        v15 = 0;
                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                    continue_141c9063d:
                        v122 = (uint32_t)((v123 + 8) >> 3) & v121;
                    }
                    v76 = (uint32_t)v76;
                }
            }
        }
    L_b97:
        v126 = this->f0x72_8;
        v127 = this->f0x2a_8;
        v128 = this->f0x28_8;
        v129 = v128;
        v130 = v126 & v128;
        v131 = v126 & v127;
        v132 = v131 | v130;
        if ((v132 & 1) != 0) {
            v133 = *(uint32_u *)v77;
        } else {
            v134 = *(uint32_u *)v77;
            if (a2->f0x4_32 == 5) {
                local_7d = v76;
                if (v134 == 5) {
                    v135 = v128 & 1;
                    if (v135 == 0 && (v127 & *(uint8_t *)&local_7c[8] & *(uint8_t *)&local_7c[12]) != 0) {
                        v76 = sub_142c7c0c0(this->f0x10_32);
                        v14 = (v14 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v76 != 0) {
                            v15 = v14;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                    }
                    if (v135 != 0) {
                        if ((this->f0x2f_8 & *(uint8_t *)&local_7c[4] & *(uint8_t *)&local_7c[20]) == 1) {
                            v136 = sub_142c7c100(this->f0x10_32);
                            v14 = (v14 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v136 != 0) {
                                v15 = v14;
                                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                            }
                        }
                        v76 = sub_142c7bfe0(this);
                        v14 = (v14 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)&local_7c[8] & ((uint8_t)*(uint32_u *)&local_7c[28] & (uint8_t)v76)) != 0) {
                            v15 = v14;
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                        v129 = this->f0x28_8;
                    }
                    if ((v129 & 1) == 0) {
                        v76 = (v76 & 0xffffffffffffff00) | local_7d;
                        v133 = *(uint32_u *)v77;
                    } else {
                        v137 = sub_142c7bfe0(this);
                        v76 = (v137 & 0xffffffffffffff00) | local_7d;
                        if ((uint8_t)v137 != 0) {
                            v133 = *(uint32_u *)v77;
                        } else {
                            v14 = (v14 & 0xffffffffffffff00) | 1;
                            if (((uint8_t)*(uint32_u *)&local_7c[24] & *(uint8_t *)&local_7c[20]) != 0) {
                                v15 = v14;
                                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                            }
                            v133 = *(uint32_u *)v77;
                        }
                    }
                } else {
                    v76 = (v76 & 0xffffffffffffff00) | local_7d;
                    if (v134 != 9) {
                        v133 = v134;
                    } else {
                        if (this->f0x77_8 == 0) {
                            if (((uint8_t)*(uint32_u *)&local_7c[8] & *(uint8_t *)&local_7c[20] & v128) == 1) {
                                v14 = (v14 & 0xffffffffffffff00) | 1;
                                if (this->f0x2e_8 != 0 || this->f0x2d_8 != 0) {
                                    v15 = v14;
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                            }
                            v138 = this->f0x2f_8;
                            if (((v127 | v138) & ((uint8_t)*(uint32_u *)&local_7c[4] & *(uint8_t *)&local_7c[12])) == 1) {
                                v14 = (v14 & 0xffffffffffffff00) | 1;
                                if (this->f0x2e_8 != 0 || this->f0x2d_8 != 0) {
                                    v15 = v14;
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                            }
                            if (((uint8_t)*(uint32_u *)&local_7c[8] & *(uint8_t *)&local_7c[12]) != 1) {
                                v139 = *(uint32_u *)&local_7c[4];
                                v140 = (uint8_t)v139 & *(uint8_t *)&local_7c[20] & v128;
                            } else {
                                if ((v128 & 1) == 0) {
                                    v15 = (v14 & 0xffffffffffffff00) | 1;
                                    if ((v138 & 1) == 0) {
                                        v15 = 0;
                                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                    }
                                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                                }
                                v141 = *(uint32_u *)&local_7c[4];
                                v140 = (uint8_t)v141 & *(uint8_t *)&local_7c[20];
                            }
                            v15 = (v14 & 0xffffffffffffff00) | 1;
                            if ((v140 & v138) == 0) {
                                v15 = 0;
                                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                            }
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                        v133 = *(uint32_u *)v77;
                    }
                }
            } else if (v134 == 5) {
                if (this->f0x77_8 == 1) {
                    v142 = this->f0x10_32;
                    local_7d = v76;
                    *(uint32_u *)&local_7c[24] = v142;
                    v143 = sub_142c7c0c0(v142);
                    v14 = (v14 & 0xffffffffffffff00) | 1;
                    if (((~((uint8_t)v143 & *(uint8_t *)&local_7c[12]) | v128) & 1) == 0) {
                        v15 = v14;
                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                    }
                    v144 = sub_142c7c100(*(uint32_u *)&local_7c[24]);
                    v76 = (v144 & 0xffffffffffffff00) | local_7d;
                    if (((uint8_t)v144 & v128) != 0) {
                        v15 = v14;
                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                    }
                    v133 = *(uint32_u *)v77;
                } else {
                    v133 = *(uint32_u *)v77;
                }
            } else {
                v133 = v134;
            }
        }
        if (v133 == 4) {
            if (this->f0x73_8 == 0) {
                v14 = (uint32_t)v76;
                if (((uint8_t)sub_1406253c0(((struct s_1400016d0_33 *)(this->f0x8_64))) | (uint8_t)v76) != 0) {
                    v76 = v14;
                } else {
                    v145 = sub_141c90a90(this);
                    v146 = (uint8_t)sub_141c90b90(this);
                    if (((uint8_t)v145 | v146) != 1) {
                        v76 = v14;
                    } else {
                        v15 = (v14 & 0xffffffffffffff00) | 1;
                        if ((v130 & *(uint8_t *)&local_7c[20] & (uint8_t)v145) != 0 || (v131 & *(uint8_t *)&local_7c[12] & v146) != 0) {
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                        v147 = a2->f0x4_32;
                        if (v147 == 5 || v147 == 9 || ((uint8_t)*(uint32_u *)&local_7c[32] | (v147 != 8)) == 0) {
                            v148 = *(uint32_u *)&local_7c[8];
                            v15 = ((uint64_t)v148 & 0xffffffffffffff00) | (((uint8_t)v148 ^ 1) & *(uint8_t *)&local_7c[16]);
                            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                        }
                        v76 = v14;
                        v14 = v15;
                    }
                }
            }
            v133 = *(uint32_u *)v77;
        }
        if ((((v133 != 9) | v132) & 1) == 0) {
            if (*(uint8_t *)&local_7c[20] != 0) {
                if (*(uint8_t *)&local_7c[4] == 0) {
                    v149 = this->f0x28_8;
                    if (a2->f0x4_32 != 15) {
                        v15 = (v14 & 0xffffffffffffff00) | v149;
                        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                    }
                    v17 = (v76 & 0xffffffffffffff00) | (((uint8_t)v76 ^ 1) & v149);
                    v15 = (uint32_t)v17;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                v14 = (uint32_t)v76;
                v150 = sub_144e6ea40(*(uint32_u *)(this->f0x8_64 + 156));
                if (v150 == 0) {
                    v151 = NULL;
                } else {
                    v151 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v150)));
                }
                *(uint32_u *)local_58 = 0;
                sub_140140130(v151, 0xc40b2456, local_58);
                if (*(uint32_u *)local_58 == 0x9c87b38e) {
                    v15 = 0;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                if ((uint8_t)sub_140066b50(v151, 0x12b3efb5c) != 0) {
                    v15 = 0;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                v76 = v14;
                v149 = this->f0x28_8;
                if (a2->f0x4_32 != 15) {
                    v15 = (v14 & 0xffffffffffffff00) | v149;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                v17 = (v76 & 0xffffffffffffff00) | (((uint8_t)v76 ^ 1) & v149);
                v15 = (uint32_t)v17;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            if (*(uint8_t *)&local_7c[12] == 0) {
                v15 = 0;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            if (a2->f0x4_32 == 15) {
                v17 = (v76 & 0xffffffffffffff00) | ((uint8_t)v76 ^ 1);
                v15 = (uint32_t)v17;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            if (this->f0x2a_8 != 1 || this->f0x28_8 != 0) {
                v15 = 0;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            v152 = *(uint32_u *)(this->f0x8_64 + 156);
            v153 = ((uint64_t)(sub_144d9f7c0(v152)));
            v15 = (v14 & 0xffffffffffffff00) | 1;
            if (v153 == 0) {
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            if ((uint8_t)sub_140217770(v152) == 0) {
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            v154 = (uint32_t)sub_1449911e0(*(uint32_u *)(this->f0x8_64 + 156));
        } else {
            if (v133 != 1 || *(uint8_t *)&local_7c[16] == 0) {
                v15 = 0;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            v155 = a2->f0x4_32;
            if (v155 == 9) {
                v154 = (v14 & 0xffffffffffffff00) | this->f0x73_8;
            } else {
                if (v155 != 4) {
                    v15 = (v14 & 0xffffffffffffff00) | 1;
                    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
                }
                v154 = (v14 & 0xffffffffffffff00) | this->f0x74_8;
            }
        }
        v15 = (v154 & 0xffffffffffffff00) | ((uint8_t)v154 ^ 1);
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v156 = *(uint32_u *)(((char *)(a3)) + 4);
    v15 = (v3 & 0xffffffffffffff00) | 1;
    if (v156 == 1) {
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    if (v156 != 8 || a2->f0x4_32 != 8) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v157 = *(uint32_u *)&g_149fefaf8;
    *(uint32_u *)local_7c = 0xa4ca1326;
    if (v157 == 0) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v158 = *(ptr_u *)&g_149fefb00;
    v159 = v157 - 1;
    v160 = v159 & 0xa4ca1326;
    for (;;) {
        v161 = v160 << 3;
        v162 = *(uint32_u *)(((char *)(v158)) + v161);
        if (v162 == 0xa4ca1326) break;
        if (v162 == 0) {
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v160 = (uint32_t)((v161 + 8) >> 3) & v159;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_7c);
    v163 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
    if ((int32_t)v163 >= 0) {
        if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v163 >> 5) << 2) + 24) >> (v163 & 0x1f)) & 1) {
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
    }
    v15 = 0;
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}
