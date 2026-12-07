#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c4a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dbc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f1c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int8_t sub_14529c4a0(struct s_14529c4a0_0 *a1, struct s_14529c4a0_1 *a2)
{
    struct s_14529c4a0_32 *v1, *v2, *v5, *v11, *v21, *v25, *v32, *v46, *v59, *v66, *v80, *v94, *v107,
        *v113, *v119, *v125, *v131, *v137;
    int32_t v3;
    struct s_14529c4a0_33 *v4;
    uint32_t v6, v7, v9, v14, v15, v16, v22, v24, v26, v27, v28, v30, v35, v36, v37, v42, v44, v49, v50,
        v51, v56, v58, v60, v61, v62, v64, v69, v70, v71, v76, v78, v83, v84, v85, v90, v92, v97, v98,
        v99, v104, v106, v108, v109, v110, v112, v114, v115, v116, v118, v120, v121, v122, v124, v126,
        v127, v128, v130, v132, v133, v134, v136, v138, v139;
    bool v8, v23, v29, v43, v57, v63, v77, v91, v105, v111, v117, v123, v129, v135;
    uint64_t v10, v12, v13, v17, v18, v19, v20, v31, v33, v34, v38, v39, v40, v41, v45, v47, v48, v52,
        v53, v54, v55, v65, v67, v68, v72, v73, v74, v75, v79, v81, v82, v86, v87, v88, v89, v93, v95,
        v96, v100, v101, v102, v103;
    uint8_t local_29;
    uint8_t local_28[8];

    local_29 = *(uint8_t *)&g_147f0a3f1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xff548203)   == 0) {
        return local_29;
    }
    v1 = (struct s_14529c4a0_32 *)sub_1450a3ad0(a2);
    if (v1 == NULL) {
        return local_29;
    }
    v2 = (struct s_14529c4a0_32 *)v1->f0x0_64;
    if (v2 == NULL) {
        return local_29;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return local_29;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return local_29;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return local_29;
                }
            } else if (v3 != 1567806177) {
                return local_29;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return local_29;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return local_29;
            }
        } else if (v3 != -48700163) {
            return local_29;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return local_29;
    }
    v4 = (struct s_14529c4a0_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return local_29;
    }
    VCALL(v4, 2)(v4, local_28);
    if (*(uint32_u *)local_28 != 0x9fd172e8) {
        VCALL(v4, 2)(v4, local_28);
        if (*(uint32_u *)local_28 == 0xe28aec63) {
            v5 = (struct s_14529c4a0_32 *)sub_1452c44c0(a1->f0x0_64);
            if (v5 == NULL) {
                return local_29;
            }
            v6 = v4->f0xc_32;
            if (v6 == 4) {
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b23;
                    }
                }
                v10 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                if ((uint8_t)sub_140140130(v5, v10, local_28) != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b23:
                    if (v9 != 0xe7a8cdf1) {
                        v11 = NULL;
                        goto L_b52;
                    }
                }
                v12 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                v11 = (struct s_14529c4a0_32 *)sub_140140130(v5, v12 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v11 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b52:
                    if (v9 != 0xcd67d489) goto L_b54;
                }
                v13 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                v11 = (struct s_14529c4a0_32 *)sub_140140130(v5, v13 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v11 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
            L_b54:
                if (!v8 && v7 != 0x45835226) {
                    v14 = v4->f0x10_32;
                    if (v14 != 0xdb982272) {
                        v15 = v14;
                        goto L_b110;
                    }
                }
                v16 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                v11 = (struct s_14529c4a0_32 *)sub_140140340(v16, local_28);
                if ((uint8_t)(uint64_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b110:
                        if (v15 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v11 != 0) goto L_b60;
                            goto L_b115;
                        }
                    }
                    v17 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v11 = (struct s_14529c4a0_32 *)sub_140140130(v5, v17 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b115:
                        if (v15 != 0xbfd10c1e) goto L_b118;
                    }
                    v18 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v11 = (struct s_14529c4a0_32 *)sub_140140130(v5, v18 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b118:
                        if (v15 != 0x77861f9e) goto L_b60;
                    }
                    v19 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v11 = (struct s_14529c4a0_32 *)sub_140140130(v5, v19 | 0x600000000, local_28);
                }
            L_b60:
                if ((uint8_t)(uint64_t)v11 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (v8 || v7 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v20 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v21 = (struct s_14529c4a0_32 *)sub_140140130(v5, v20 | 0x700000000, local_28);
                    goto L_b98;
                }
                return local_29;
            }
            if (v6 > 13) {
                return local_29;
            }
            switch ((uint64_t)v6) {
            case 0:
                v22 = v4->f0x10_32;
                v23 = v22 == 0xdf3407b5;
                if (!v23 && v22 != 0x45835226) {
                    if (v22 != 0x36c1f20f) {
                        v24 = v22;
                        goto L_b127;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v23 && v22 != 0x45835226) {
                    v24 = v4->f0x10_32;
                L_b127:
                    if (v24 != 0xe7a8cdf1) {
                        v25 = NULL;
                        goto L_b265;
                    }
                }
                v25 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v25 != 0) {
                    return local_29;
                }
                if (!v23 && v22 != 0x45835226) {
                    v24 = v4->f0x10_32;
                L_b265:
                    if (v24 != 0xcd67d489) goto L_b267;
                }
                v25 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v25 != 0) {
                    return local_29;
                }
            L_b267:
                if (!v23 && v22 != 0x45835226) {
                    v26 = v4->f0x10_32;
                    if (v26 != 0xdb982272) {
                        v27 = v26;
                        goto L_b274;
                    }
                }
                v25 = (struct s_14529c4a0_32 *)sub_14004d6b0(v4->f0x8_32, local_28);
                if ((uint8_t)(uint64_t)v25 == 0) {
                    if (!v23 && v22 != 0x45835226) {
                        v27 = v4->f0x10_32;
                    L_b274:
                        if (v27 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v25 != 0) goto L_b281;
                            goto L_b602;
                        }
                    }
                    v25 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v25 == 0) {
                    if (!v23 && v22 != 0x45835226) {
                        v27 = v4->f0x10_32;
                    L_b602:
                        if (v27 != 0xbfd10c1e) goto L_b638;
                    }
                    v25 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v25 == 0) {
                    if (!v23 && v22 != 0x45835226) {
                        v27 = v4->f0x10_32;
                    L_b638:
                        if (v27 != 0x77861f9e) goto L_b281;
                    }
                    v25 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b281:
                if ((uint8_t)(uint64_t)v25 != 0 || (!v23 && v22 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 1:
                v28 = v4->f0x10_32;
                v29 = v28 == 0xdf3407b5;
                if (!v29 && v28 != 0x45835226) {
                    if (v28 != 0x36c1f20f) {
                        v30 = v28;
                        goto L_b139;
                    }
                }
                v31 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v31, local_28) != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v29 && v28 != 0x45835226) {
                    v30 = v4->f0x10_32;
                L_b139:
                    if (v30 != 0xe7a8cdf1) {
                        v32 = NULL;
                        goto L_b287;
                    }
                }
                v33 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                v32 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v33 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v32 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v29 && v28 != 0x45835226) {
                    v30 = v4->f0x10_32;
                L_b287:
                    if (v30 != 0xcd67d489) goto L_b289;
                }
                v34 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                v32 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v34 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v32 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
            L_b289:
                if (!v29 && v28 != 0x45835226) {
                    v35 = v4->f0x10_32;
                    if (v35 != 0xdb982272) {
                        v36 = v35;
                        goto L_b296;
                    }
                }
                v37 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                v32 = (struct s_14529c4a0_32 *)sub_14004d6b0(v37, local_28);
                if ((uint8_t)(uint64_t)v32 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b296:
                        if (v36 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v32 != 0) goto L_b303;
                            goto L_b605;
                        }
                    }
                    v38 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v32 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v38 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v32 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b605:
                        if (v36 != 0xbfd10c1e) goto L_b641;
                    }
                    v39 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v32 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v39 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v32 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b641:
                        if (v36 != 0x77861f9e) goto L_b303;
                    }
                    v40 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v32 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v40 | 0x600000000, local_28);
                }
            L_b303:
                if ((uint8_t)(uint64_t)v32 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (v29 || v28 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v41 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v21 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v41 | 0x700000000, local_28);
                    goto L_b98;
                }
                return local_29;
            case 2:
                v42 = v4->f0x10_32;
                v43 = v42 == 0xdf3407b5;
                if (!v43 && v42 != 0x45835226) {
                    if (v42 != 0x36c1f20f) {
                        v44 = v42;
                        goto L_b151;
                    }
                }
                v45 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v45, local_28) != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v43 && v42 != 0x45835226) {
                    v44 = v4->f0x10_32;
                L_b151:
                    if (v44 != 0xe7a8cdf1) {
                        v46 = NULL;
                        goto L_b309;
                    }
                }
                v47 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                v46 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v47 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v46 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v43 && v42 != 0x45835226) {
                    v44 = v4->f0x10_32;
                L_b309:
                    if (v44 != 0xcd67d489) goto L_b311;
                }
                v48 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                v46 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v48 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v46 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
            L_b311:
                if (!v43 && v42 != 0x45835226) {
                    v49 = v4->f0x10_32;
                    if (v49 != 0xdb982272) {
                        v50 = v49;
                        goto L_b318;
                    }
                }
                v51 = v4->f0x8_32;
                *(uint8_t *)local_28 = 0;
                v46 = (struct s_14529c4a0_32 *)sub_14004d6b0(v51, local_28);
                if ((uint8_t)(uint64_t)v46 == 0) {
                    if (!v43 && v42 != 0x45835226) {
                        v50 = v4->f0x10_32;
                    L_b318:
                        if (v50 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v46 != 0) goto L_b325;
                            goto L_b608;
                        }
                    }
                    v52 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v46 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v52 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v46 == 0) {
                    if (!v43 && v42 != 0x45835226) {
                        v50 = v4->f0x10_32;
                    L_b608:
                        if (v50 != 0xbfd10c1e) goto L_b644;
                    }
                    v53 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v46 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v53 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v46 == 0) {
                    if (!v43 && v42 != 0x45835226) {
                        v50 = v4->f0x10_32;
                    L_b644:
                        if (v50 != 0x77861f9e) goto L_b325;
                    }
                    v54 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v46 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v54 | 0x600000000, local_28);
                }
            L_b325:
                if ((uint8_t)(uint64_t)v46 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (v43 || v42 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v55 = v4->f0x8_32;
                    *(uint8_t *)local_28 = 0;
                    v21 = (struct s_14529c4a0_32 *)sub_14004d4a0(v5, v55 | 0x700000000, local_28);
                    goto L_b98;
                }
                return local_29;
            case 3:
                v56 = v4->f0x10_32;
                v57 = v56 == 0xdf3407b5;
                if (!v57 && v56 != 0x45835226) {
                    if (v56 != 0x36c1f20f) {
                        v58 = v56;
                        goto L_b163;
                    }
                }
                if ((uint8_t)sub_14027f120(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v57 && v56 != 0x45835226) {
                    v58 = v4->f0x10_32;
                L_b163:
                    if (v58 != 0xe7a8cdf1) {
                        v59 = NULL;
                        goto L_b331;
                    }
                }
                v59 = (struct s_14529c4a0_32 *)sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v59 != 0) {
                    return local_29;
                }
                if (!v57 && v56 != 0x45835226) {
                    v58 = v4->f0x10_32;
                L_b331:
                    if (v58 != 0xcd67d489) goto L_b333;
                }
                v59 = (struct s_14529c4a0_32 *)sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v59 != 0) {
                    return local_29;
                }
            L_b333:
                if (!v57 && v56 != 0x45835226) {
                    v60 = v4->f0x10_32;
                    if (v60 != 0xdb982272) {
                        v61 = v60;
                        goto L_b340;
                    }
                }
                v59 = (struct s_14529c4a0_32 *)sub_14027f460(v4->f0x8_32, local_28);
                if ((uint8_t)(uint64_t)v59 == 0) {
                    if (!v57 && v56 != 0x45835226) {
                        v61 = v4->f0x10_32;
                    L_b340:
                        if (v61 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v59 != 0) goto L_b347;
                            goto L_b611;
                        }
                    }
                    v59 = (struct s_14529c4a0_32 *)sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v59 == 0) {
                    if (!v57 && v56 != 0x45835226) {
                        v61 = v4->f0x10_32;
                    L_b611:
                        if (v61 != 0xbfd10c1e) goto L_b647;
                    }
                    v59 = (struct s_14529c4a0_32 *)sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v59 == 0) {
                    if (!v57 && v56 != 0x45835226) {
                        v61 = v4->f0x10_32;
                    L_b647:
                        if (v61 != 0x77861f9e) goto L_b347;
                    }
                    v59 = (struct s_14529c4a0_32 *)sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b347:
                if ((uint8_t)(uint64_t)v59 != 0 || (!v57 && v56 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 4:
                return local_29;
            case 5:
                v62 = v4->f0x10_32;
                v63 = v62 == 0xdf3407b5;
                if (!v63 && v62 != 0x45835226) {
                    if (v62 != 0x36c1f20f) {
                        v64 = v62;
                        goto L_b77;
                    }
                }
                v65 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                if ((uint8_t)sub_140140130(v5, v65, local_28) != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v63 && v62 != 0x45835226) {
                    v64 = v4->f0x10_32;
                L_b77:
                    if (v64 != 0xe7a8cdf1) {
                        v66 = NULL;
                        goto L_b83;
                    }
                }
                v67 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                v66 = (struct s_14529c4a0_32 *)sub_140140130(v5, v67 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v66 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v63 && v62 != 0x45835226) {
                    v64 = v4->f0x10_32;
                L_b83:
                    if (v64 != 0xcd67d489) goto L_b85;
                }
                v68 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                v66 = (struct s_14529c4a0_32 *)sub_140140130(v5, v68 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v66 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
            L_b85:
                if (!v63 && v62 != 0x45835226) {
                    v69 = v4->f0x10_32;
                    if (v69 != 0xdb982272) {
                        v70 = v69;
                        goto L_b573;
                    }
                }
                v71 = v4->f0x8_32;
                *(uint32_u *)local_28 = 0;
                v66 = (struct s_14529c4a0_32 *)sub_140140340(v71, local_28);
                if ((uint8_t)(uint64_t)v66 == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v70 = v4->f0x10_32;
                    L_b573:
                        if (v70 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v66 != 0) goto L_b91;
                            goto L_b674;
                        }
                    }
                    v72 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v66 = (struct s_14529c4a0_32 *)sub_140140130(v5, v72 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v66 == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v70 = v4->f0x10_32;
                    L_b674:
                        if (v70 != 0xbfd10c1e) goto L_b677;
                    }
                    v73 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v66 = (struct s_14529c4a0_32 *)sub_140140130(v5, v73 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v66 == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v70 = v4->f0x10_32;
                    L_b677:
                        if (v70 != 0x77861f9e) goto L_b91;
                    }
                    v74 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v66 = (struct s_14529c4a0_32 *)sub_140140130(v5, v74 | 0x600000000, local_28);
                }
            L_b91:
                if ((uint8_t)(uint64_t)v66 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (v63 || v62 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v75 = v4->f0x8_32;
                    *(uint32_u *)local_28 = 0;
                    v21 = (struct s_14529c4a0_32 *)sub_140140130(v5, v75 | 0x700000000, local_28);
                    goto L_b98;
                }
                return local_29;
            case 6:
                v76 = v4->f0x10_32;
                v77 = v76 == 0xdf3407b5;
                if (!v77 && v76 != 0x45835226) {
                    if (v76 != 0x36c1f20f) {
                        v78 = v76;
                        goto L_b175;
                    }
                }
                v79 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                if ((uint8_t)sub_1415a6b70(v5, v79, local_28) != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v77 && v76 != 0x45835226) {
                    v78 = v4->f0x10_32;
                L_b175:
                    if (v78 != 0xe7a8cdf1) {
                        v80 = NULL;
                        goto L_b353;
                    }
                }
                v81 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                v80 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v81 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v80 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v77 && v76 != 0x45835226) {
                    v78 = v4->f0x10_32;
                L_b353:
                    if (v78 != 0xcd67d489) goto L_b355;
                }
                v82 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                v80 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v82 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v80 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
            L_b355:
                if (!v77 && v76 != 0x45835226) {
                    v83 = v4->f0x10_32;
                    if (v83 != 0xdb982272) {
                        v84 = v83;
                        goto L_b362;
                    }
                }
                v85 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                v80 = (struct s_14529c4a0_32 *)sub_1415a6eb0(v85, local_28);
                if ((uint8_t)(uint64_t)v80 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v84 = v4->f0x10_32;
                    L_b362:
                        if (v84 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v80 != 0) goto L_b369;
                            goto L_b614;
                        }
                    }
                    v86 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v80 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v86 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v80 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v84 = v4->f0x10_32;
                    L_b614:
                        if (v84 != 0xbfd10c1e) goto L_b650;
                    }
                    v87 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v80 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v87 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v80 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v84 = v4->f0x10_32;
                    L_b650:
                        if (v84 != 0x77861f9e) goto L_b369;
                    }
                    v88 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v80 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v88 | 0x600000000, local_28);
                }
            L_b369:
                if ((uint8_t)(uint64_t)v80 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (v77 || v76 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v89 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v21 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v89 | 0x700000000, local_28);
                    goto L_b98;
                }
                return local_29;
            case 7:
                v90 = v4->f0x10_32;
                v91 = v90 == 0xdf3407b5;
                if (!v91 && v90 != 0x45835226) {
                    if (v90 != 0x36c1f20f) {
                        v92 = v90;
                        goto L_b187;
                    }
                }
                v93 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                if ((uint8_t)sub_1415a6b70(v5, v93, local_28) != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v91 && v90 != 0x45835226) {
                    v92 = v4->f0x10_32;
                L_b187:
                    if (v92 != 0xe7a8cdf1) {
                        v94 = NULL;
                        goto L_b375;
                    }
                }
                v95 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                v94 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v95 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v94 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (!v91 && v90 != 0x45835226) {
                    v92 = v4->f0x10_32;
                L_b375:
                    if (v92 != 0xcd67d489) goto L_b377;
                }
                v96 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                v94 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v96 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v94 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
            L_b377:
                if (!v91 && v90 != 0x45835226) {
                    v97 = v4->f0x10_32;
                    if (v97 != 0xdb982272) {
                        v98 = v97;
                        goto L_b384;
                    }
                }
                v99 = v4->f0x8_32;
                *(uint64_u *)local_28 = 0;
                v94 = (struct s_14529c4a0_32 *)sub_1415a6eb0(v99, local_28);
                if ((uint8_t)(uint64_t)v94 == 0) {
                    if (!v91 && v90 != 0x45835226) {
                        v98 = v4->f0x10_32;
                    L_b384:
                        if (v98 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v94 != 0) goto L_b391;
                            goto L_b617;
                        }
                    }
                    v100 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v94 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v100 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v94 == 0) {
                    if (!v91 && v90 != 0x45835226) {
                        v98 = v4->f0x10_32;
                    L_b617:
                        if (v98 != 0xbfd10c1e) goto L_b653;
                    }
                    v101 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v94 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v101 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v94 == 0) {
                    if (!v91 && v90 != 0x45835226) {
                        v98 = v4->f0x10_32;
                    L_b653:
                        if (v98 != 0x77861f9e) goto L_b391;
                    }
                    v102 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v94 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v102 | 0x600000000, local_28);
                }
            L_b391:
                if ((uint8_t)(uint64_t)v94 != 0) {
                    local_29 = *(uint8_t *)local_28;
                    return local_29;
                }
                if (v91 || v90 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v103 = v4->f0x8_32;
                    *(uint64_u *)local_28 = 0;
                    v21 = (struct s_14529c4a0_32 *)sub_1415a6b70(v5, v103 | 0x700000000, local_28);
                    goto L_b98;
                }
                return local_29;
            case 8:
                v104 = v4->f0x10_32;
                v105 = v104 == 0xdf3407b5;
                if (!v105 && v104 != 0x45835226) {
                    if (v104 != 0x36c1f20f) {
                        v106 = v104;
                        goto L_b199;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v105 && v104 != 0x45835226) {
                    v106 = v4->f0x10_32;
                L_b199:
                    if (v106 != 0xe7a8cdf1) {
                        v107 = NULL;
                        goto L_b397;
                    }
                }
                v107 = (struct s_14529c4a0_32 *)sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v107 != 0) {
                    return local_29;
                }
                if (!v105 && v104 != 0x45835226) {
                    v106 = v4->f0x10_32;
                L_b397:
                    if (v106 != 0xcd67d489) goto L_b399;
                }
                v107 = (struct s_14529c4a0_32 *)sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v107 != 0) {
                    return local_29;
                }
            L_b399:
                if (!v105 && v104 != 0x45835226) {
                    v108 = v4->f0x10_32;
                    if (v108 != 0xdb982272) {
                        v109 = v108;
                        goto L_b406;
                    }
                }
                v107 = (struct s_14529c4a0_32 *)sub_1431d5c50(v4->f0x8_32, local_28);
                if ((uint8_t)(uint64_t)v107 == 0) {
                    if (!v105 && v104 != 0x45835226) {
                        v109 = v4->f0x10_32;
                    L_b406:
                        if (v109 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v107 != 0) goto L_b413;
                            goto L_b620;
                        }
                    }
                    v107 = (struct s_14529c4a0_32 *)sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v107 == 0) {
                    if (!v105 && v104 != 0x45835226) {
                        v109 = v4->f0x10_32;
                    L_b620:
                        if (v109 != 0xbfd10c1e) goto L_b656;
                    }
                    v107 = (struct s_14529c4a0_32 *)sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v107 == 0) {
                    if (!v105 && v104 != 0x45835226) {
                        v109 = v4->f0x10_32;
                    L_b656:
                        if (v109 != 0x77861f9e) goto L_b413;
                    }
                    v107 = (struct s_14529c4a0_32 *)sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b413:
                if ((uint8_t)(uint64_t)v107 != 0 || (!v105 && v104 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 9:
                v110 = v4->f0x10_32;
                v111 = v110 == 0xdf3407b5;
                if (!v111 && v110 != 0x45835226) {
                    if (v110 != 0x36c1f20f) {
                        v112 = v110;
                        goto L_b211;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v111 && v110 != 0x45835226) {
                    v112 = v4->f0x10_32;
                L_b211:
                    if (v112 != 0xe7a8cdf1) {
                        v113 = NULL;
                        goto L_b419;
                    }
                }
                v113 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v113 != 0) {
                    return local_29;
                }
                if (!v111 && v110 != 0x45835226) {
                    v112 = v4->f0x10_32;
                L_b419:
                    if (v112 != 0xcd67d489) goto L_b421;
                }
                v113 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v113 != 0) {
                    return local_29;
                }
            L_b421:
                if (!v111 && v110 != 0x45835226) {
                    v114 = v4->f0x10_32;
                    if (v114 != 0xdb982272) {
                        v115 = v114;
                        goto L_b428;
                    }
                }
                v113 = (struct s_14529c4a0_32 *)sub_1431d7640(v4->f0x8_32, local_28);
                if ((uint8_t)(uint64_t)v113 == 0) {
                    if (!v111 && v110 != 0x45835226) {
                        v115 = v4->f0x10_32;
                    L_b428:
                        if (v115 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v113 != 0) goto L_b435;
                            goto L_b623;
                        }
                    }
                    v113 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v113 == 0) {
                    if (!v111 && v110 != 0x45835226) {
                        v115 = v4->f0x10_32;
                    L_b623:
                        if (v115 != 0xbfd10c1e) goto L_b659;
                    }
                    v113 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v113 == 0) {
                    if (!v111 && v110 != 0x45835226) {
                        v115 = v4->f0x10_32;
                    L_b659:
                        if (v115 != 0x77861f9e) goto L_b435;
                    }
                    v113 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b435:
                if ((uint8_t)(uint64_t)v113 != 0 || (!v111 && v110 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 10:
                v116 = v4->f0x10_32;
                v117 = v116 == 0xdf3407b5;
                if (!v117 && v116 != 0x45835226) {
                    if (v116 != 0x36c1f20f) {
                        v118 = v116;
                        goto L_b223;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v117 && v116 != 0x45835226) {
                    v118 = v4->f0x10_32;
                L_b223:
                    if (v118 != 0xe7a8cdf1) {
                        v119 = NULL;
                        goto L_b441;
                    }
                }
                v119 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v119 != 0) {
                    return local_29;
                }
                if (!v117 && v116 != 0x45835226) {
                    v118 = v4->f0x10_32;
                L_b441:
                    if (v118 != 0xcd67d489) goto L_b443;
                }
                v119 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v119 != 0) {
                    return local_29;
                }
            L_b443:
                if (!v117 && v116 != 0x45835226) {
                    v120 = v4->f0x10_32;
                    if (v120 != 0xdb982272) {
                        v121 = v120;
                        goto L_b450;
                    }
                }
                v119 = (struct s_14529c4a0_32 *)sub_1431d7640(v4->f0x8_32, local_28);
                if ((uint8_t)(uint64_t)v119 == 0) {
                    if (!v117 && v116 != 0x45835226) {
                        v121 = v4->f0x10_32;
                    L_b450:
                        if (v121 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v119 != 0) goto L_b457;
                            goto L_b626;
                        }
                    }
                    v119 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v119 == 0) {
                    if (!v117 && v116 != 0x45835226) {
                        v121 = v4->f0x10_32;
                    L_b626:
                        if (v121 != 0xbfd10c1e) goto L_b662;
                    }
                    v119 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v119 == 0) {
                    if (!v117 && v116 != 0x45835226) {
                        v121 = v4->f0x10_32;
                    L_b662:
                        if (v121 != 0x77861f9e) goto L_b457;
                    }
                    v119 = (struct s_14529c4a0_32 *)sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b457:
                if ((uint8_t)(uint64_t)v119 != 0 || (!v117 && v116 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 11:
                v122 = v4->f0x10_32;
                v123 = v122 == 0xdf3407b5;
                if (!v123 && v122 != 0x45835226) {
                    if (v122 != 0x36c1f20f) {
                        v124 = v122;
                        goto L_b235;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v123 && v122 != 0x45835226) {
                    v124 = v4->f0x10_32;
                L_b235:
                    if (v124 != 0xe7a8cdf1) {
                        v125 = NULL;
                        goto L_b463;
                    }
                }
                v125 = (struct s_14529c4a0_32 *)sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v125 != 0) {
                    return local_29;
                }
                if (!v123 && v122 != 0x45835226) {
                    v124 = v4->f0x10_32;
                L_b463:
                    if (v124 != 0xcd67d489) goto L_b465;
                }
                v125 = (struct s_14529c4a0_32 *)sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v125 != 0) {
                    return local_29;
                }
            L_b465:
                if (!v123 && v122 != 0x45835226) {
                    v126 = v4->f0x10_32;
                    if (v126 != 0xdb982272) {
                        v127 = v126;
                        goto L_b472;
                    }
                }
                v125 = (struct s_14529c4a0_32 *)sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, local_28);
                if ((uint8_t)(uint64_t)v125 == 0) {
                    if (!v123 && v122 != 0x45835226) {
                        v127 = v4->f0x10_32;
                    L_b472:
                        if (v127 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v125 != 0) goto L_b479;
                            goto L_b629;
                        }
                    }
                    v125 = (struct s_14529c4a0_32 *)sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v125 == 0) {
                    if (!v123 && v122 != 0x45835226) {
                        v127 = v4->f0x10_32;
                    L_b629:
                        if (v127 != 0xbfd10c1e) goto L_b665;
                    }
                    v125 = (struct s_14529c4a0_32 *)sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v125 == 0) {
                    if (!v123 && v122 != 0x45835226) {
                        v127 = v4->f0x10_32;
                    L_b665:
                        if (v127 != 0x77861f9e) goto L_b479;
                    }
                    v125 = (struct s_14529c4a0_32 *)sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b479:
                if ((uint8_t)(uint64_t)v125 != 0 || (!v123 && v122 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 12:
                v128 = v4->f0x10_32;
                v129 = v128 == 0xdf3407b5;
                if (!v129 && v128 != 0x45835226) {
                    if (v128 != 0x36c1f20f) {
                        v130 = v128;
                        goto L_b247;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v129 && v128 != 0x45835226) {
                    v130 = v4->f0x10_32;
                L_b247:
                    if (v130 != 0xe7a8cdf1) {
                        v131 = NULL;
                        goto L_b485;
                    }
                }
                v131 = (struct s_14529c4a0_32 *)sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v131 != 0) {
                    return local_29;
                }
                if (!v129 && v128 != 0x45835226) {
                    v130 = v4->f0x10_32;
                L_b485:
                    if (v130 != 0xcd67d489) goto L_b487;
                }
                v131 = (struct s_14529c4a0_32 *)sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v131 != 0) {
                    return local_29;
                }
            L_b487:
                if (!v129 && v128 != 0x45835226) {
                    v132 = v4->f0x10_32;
                    if (v132 != 0xdb982272) {
                        v133 = v132;
                        goto L_b494;
                    }
                }
                v131 = (struct s_14529c4a0_32 *)sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, local_28);
                if ((uint8_t)(uint64_t)v131 == 0) {
                    if (!v129 && v128 != 0x45835226) {
                        v133 = v4->f0x10_32;
                    L_b494:
                        if (v133 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v131 != 0) goto L_b501;
                            goto L_b632;
                        }
                    }
                    v131 = (struct s_14529c4a0_32 *)sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v131 == 0) {
                    if (!v129 && v128 != 0x45835226) {
                        v133 = v4->f0x10_32;
                    L_b632:
                        if (v133 != 0xbfd10c1e) goto L_b668;
                    }
                    v131 = (struct s_14529c4a0_32 *)sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v131 == 0) {
                    if (!v129 && v128 != 0x45835226) {
                        v133 = v4->f0x10_32;
                    L_b668:
                        if (v133 != 0x77861f9e) goto L_b501;
                    }
                    v131 = (struct s_14529c4a0_32 *)sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b501:
                if ((uint8_t)(uint64_t)v131 != 0 || (!v129 && v128 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            case 13:
                v134 = v4->f0x10_32;
                v135 = v134 == 0xdf3407b5;
                if (!v135 && v134 != 0x45835226) {
                    if (v134 != 0x36c1f20f) {
                        v136 = v134;
                        goto L_b259;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_28) != 0) {
                    return local_29;
                }
                if (!v135 && v134 != 0x45835226) {
                    v136 = v4->f0x10_32;
                L_b259:
                    if (v136 != 0xe7a8cdf1) {
                        v137 = NULL;
                        goto L_b507;
                    }
                }
                v137 = (struct s_14529c4a0_32 *)sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_28);
                if ((uint8_t)(uint64_t)v137 != 0) {
                    return local_29;
                }
                if (!v135 && v134 != 0x45835226) {
                    v136 = v4->f0x10_32;
                L_b507:
                    if (v136 != 0xcd67d489) goto L_b509;
                }
                v137 = (struct s_14529c4a0_32 *)sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_28);
                if ((uint8_t)(uint64_t)v137 != 0) {
                    return local_29;
                }
            L_b509:
                if (!v135 && v134 != 0x45835226) {
                    v138 = v4->f0x10_32;
                    if (v138 != 0xdb982272) {
                        v139 = v138;
                        goto L_b516;
                    }
                }
                v137 = (struct s_14529c4a0_32 *)sub_140140340(v4->f0x8_32, local_28);
                if ((uint8_t)(uint64_t)v137 == 0) {
                    if (!v135 && v134 != 0x45835226) {
                        v139 = v4->f0x10_32;
                    L_b516:
                        if (v139 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)v137 != 0) goto L_b523;
                            goto L_b635;
                        }
                    }
                    v137 = (struct s_14529c4a0_32 *)sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_28);
                }
                if ((uint8_t)(uint64_t)v137 == 0) {
                    if (!v135 && v134 != 0x45835226) {
                        v139 = v4->f0x10_32;
                    L_b635:
                        if (v139 != 0xbfd10c1e) goto L_b671;
                    }
                    v137 = (struct s_14529c4a0_32 *)sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_28);
                }
                if ((uint8_t)(uint64_t)v137 == 0) {
                    if (!v135 && v134 != 0x45835226) {
                        v139 = v4->f0x10_32;
                    L_b671:
                        if (v139 != 0x77861f9e) goto L_b523;
                    }
                    v137 = (struct s_14529c4a0_32 *)sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_28);
                }
            L_b523:
                if ((uint8_t)(uint64_t)v137 != 0 || (!v135 && v134 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_29;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_28);
                return local_29;
            default:
                __unreachable();
            }
        }
        VCALL(v4, 2)(v4, local_28);
        if (*(uint32_u *)local_28 != 0x81cdc059) {
            sub_14047dbc0(v4, &local_29);
            return local_29;
        }
        v4 = (struct s_14529c4a0_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, local_28);
        if (*(uint32_u *)local_28 != 0x9fd172e8) {
            sub_14047dbc0(v4, &local_29);
            return local_29;
        }
    }
    v21 = (struct s_14529c4a0_32 *)sub_1452c0370(a1, v4->f0x8_32, local_28);
L_b98:
    if ((uint8_t)(uint64_t)v21 != 0) {
        local_29 = *(uint8_t *)local_28;
    }
    return local_29;
}
