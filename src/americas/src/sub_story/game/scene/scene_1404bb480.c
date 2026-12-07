#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404bb480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t sub_1404bb480(struct s_1404bb480_0 *a1, struct s_1404bb480_1 *a2)
{
    uint64_t v1, v10, v16, v18, v19, v20, v24, v25, v26, v27, v31, v32, v33, v34, v38, v39, v40, v41,
        v45, v51, v52, v53, v54, v58, v59, v60, v61, v62, v66, v67, v68, v69, v73, v74, v75, v76, v80,
        v81, v82, v83, v87, v88, v89, v90, v94, v95, v96, v97, v101, v102, v103, v104, v108, v114, v120,
        v126, v132, v138;
    struct s_1404bb480_32 *v2;
    int32_t v3;
    struct s_1404bb480_33 *v4;
    struct s_14004d4a0_0 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v15, v17, v21, v22, v23, v28, v30, v35, v36, v37, v42, v44, v46,
        v47, v48, v50, v55, v56, v57, v63, v65, v70, v71, v72, v77, v79, v84, v85, v86, v91, v93, v98,
        v99, v100, v105, v107, v109, v110, v111, v113, v115, v116, v117, v119, v121, v122, v123, v125,
        v127, v128, v129, v131, v133, v134, v135, v137, v139, v140;
    bool v8, v14, v29, v43, v49, v64, v78, v92, v106, v112, v118, v124, v130, v136;
    uint8_t local_38[8];
    uint32_t local_1c;

    local_1c = *(uint32_u *)&g_147f0a3f8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xd2b2b426)   == 0) {
        return local_1c;
    }
    v1 = sub_1450a3ad0(a2);
    if (v1 == 0) {
        return local_1c;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return local_1c;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return local_1c;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return local_1c;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return local_1c;
                }
            } else if (v3 != 1567806177) {
                return local_1c;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return local_1c;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return local_1c;
            }
        } else if (v3 != -48700163) {
            return local_1c;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return local_1c;
    }
    v4 = (struct s_1404bb480_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return local_1c;
    }
    VCALL(v4, 2)(v4, local_38);
    if (*(uint32_u *)local_38 != 0x9fd172e8) {
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0xe28aec63) {
            VCALL(v4, 2)(v4, local_38);
            if (*(uint32_u *)local_38 != 0x81cdc059) {
                sub_143092570(v4, &local_1c);
                return local_1c;
            }
            v4 = (struct s_1404bb480_33 *)v4->f0x10_64;
            VCALL(v4, 2)(v4, local_38);
            if (*(uint32_u *)local_38 != 0x9fd172e8) {
                sub_143092570(v4, &local_1c);
                return local_1c;
            }
        } else {
            v5 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1->f0x0_64);
            if (v5 == NULL) {
                return local_1c;
            }
            v6 = v4->f0xc_32;
            if (v6 > 13) {
                return local_1c;
            }
            switch ((uint64_t)v6) {
            case 0:
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b53;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b53:
                    if (v9 != 0xe7a8cdf1) {
                        v10 = 0;
                        goto L_b220;
                    }
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v10 != 0) {
                    return local_1c;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b220:
                    if (v9 != 0xcd67d489) goto L_b222;
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v10 != 0) {
                    return local_1c;
                }
            L_b222:
                if (!v8 && v7 != 0x45835226) {
                    v11 = v4->f0x10_32;
                    if (v11 != 0xdb982272) {
                        v12 = v11;
                        goto L_b229;
                    }
                }
                v10 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b229:
                        if (v12 != 0x461e92af) {
                            if ((uint8_t)v10 != 0) goto L_b236;
                            goto L_b600;
                        }
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b600:
                        if (v12 != 0xbfd10c1e) goto L_b642;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b642:
                        if (v12 != 0x77861f9e) goto L_b236;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b236:
                if ((uint8_t)v10 != 0 || (!v8 && v7 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 1:
                v13 = v4->f0x10_32;
                v14 = v13 == 0xdf3407b5;
                if (!v14 && v13 != 0x45835226) {
                    if (v13 != 0x36c1f20f) {
                        v15 = v13;
                        goto L_b206;
                    }
                }
                v16 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v16, local_38) != 0) {
                    v17 = *(uint8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b206:
                    if (v15 != 0xe7a8cdf1) {
                        v18 = 0;
                        goto L_b484;
                    }
                }
                v19 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v18 = sub_14004d4a0(v5, v19 | 0x200000000, local_38);
                if ((uint8_t)v18 != 0) {
                    v17 = *(uint8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b484:
                    if (v15 != 0xcd67d489) goto L_b486;
                }
                v20 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v18 = sub_14004d4a0(v5, v20 | 0x300000000, local_38);
                if ((uint8_t)v18 != 0) {
                    v17 = *(uint8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
            L_b486:
                if (!v14 && v13 != 0x45835226) {
                    v21 = v4->f0x10_32;
                    if (v21 != 0xdb982272) {
                        v22 = v21;
                        goto L_b493;
                    }
                }
                v23 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v18 = sub_14004d6b0(v23, local_38);
                if ((uint8_t)v18 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v22 = v4->f0x10_32;
                    L_b493:
                        if (v22 != 0x461e92af) {
                            if ((uint8_t)v18 != 0) goto L_b500;
                            goto L_b636;
                        }
                    }
                    v24 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v18 = sub_14004d4a0(v5, v24 | 0x100000000, local_38);
                }
                if ((uint8_t)v18 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v22 = v4->f0x10_32;
                    L_b636:
                        if (v22 != 0xbfd10c1e) goto L_b678;
                    }
                    v25 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v18 = sub_14004d4a0(v5, v25 | 0x500000000, local_38);
                }
                if ((uint8_t)v18 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v22 = v4->f0x10_32;
                    L_b678:
                        if (v22 != 0x77861f9e) goto L_b500;
                    }
                    v26 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v18 = sub_14004d4a0(v5, v26 | 0x600000000, local_38);
                }
            L_b500:
                if ((uint8_t)v18 != 0) {
                    v17 = *(uint8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v14 && v13 != 0x45835226 && v4->f0x10_32 != 0x5ce90019) {
                    return local_1c;
                }
                v27 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v27 | 0x700000000, local_38) == 0) {
                    return local_1c;
                }
                v17 = *(uint8_t *)local_38;
                local_1c = v17;
                return local_1c;
            case 2:
                v28 = v4->f0x10_32;
                v29 = v28 == 0xdf3407b5;
                if (!v29 && v28 != 0x45835226) {
                    if (v28 != 0x36c1f20f) {
                        v30 = v28;
                        goto L_b214;
                    }
                }
                v31 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v31, local_38) != 0) {
                    v17 = *(int8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v29 && v28 != 0x45835226) {
                    v30 = v4->f0x10_32;
                L_b214:
                    if (v30 != 0xe7a8cdf1) {
                        v32 = 0;
                        goto L_b507;
                    }
                }
                v33 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v32 = sub_14004d4a0(v5, v33 | 0x200000000, local_38);
                if ((uint8_t)v32 != 0) {
                    v17 = *(int8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v29 && v28 != 0x45835226) {
                    v30 = v4->f0x10_32;
                L_b507:
                    if (v30 != 0xcd67d489) goto L_b509;
                }
                v34 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v32 = sub_14004d4a0(v5, v34 | 0x300000000, local_38);
                if ((uint8_t)v32 != 0) {
                    v17 = *(int8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
            L_b509:
                if (!v29 && v28 != 0x45835226) {
                    v35 = v4->f0x10_32;
                    if (v35 != 0xdb982272) {
                        v36 = v35;
                        goto L_b516;
                    }
                }
                v37 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v32 = sub_14004d6b0(v37, local_38);
                if ((uint8_t)v32 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b516:
                        if (v36 != 0x461e92af) {
                            if ((uint8_t)v32 != 0) goto L_b523;
                            goto L_b639;
                        }
                    }
                    v38 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v32 = sub_14004d4a0(v5, v38 | 0x100000000, local_38);
                }
                if ((uint8_t)v32 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b639:
                        if (v36 != 0xbfd10c1e) goto L_b681;
                    }
                    v39 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v32 = sub_14004d4a0(v5, v39 | 0x500000000, local_38);
                }
                if ((uint8_t)v32 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b681:
                        if (v36 != 0x77861f9e) goto L_b523;
                    }
                    v40 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v32 = sub_14004d4a0(v5, v40 | 0x600000000, local_38);
                }
            L_b523:
                if ((uint8_t)v32 != 0) {
                    v17 = *(int8_t *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v29 && v28 != 0x45835226 && v4->f0x10_32 != 0x5ce90019) {
                    return local_1c;
                }
                v41 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v41 | 0x700000000, local_38) == 0) {
                    return local_1c;
                }
                v17 = *(int8_t *)local_38;
                local_1c = v17;
                return local_1c;
            case 3:
                v42 = v4->f0x10_32;
                v43 = v42 == 0xdf3407b5;
                if (!v43 && v42 != 0x45835226) {
                    if (v42 != 0x36c1f20f) {
                        v44 = v42;
                        goto L_b78;
                    }
                }
                if ((uint8_t)sub_14027f120(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v43 && v42 != 0x45835226) {
                    v44 = v4->f0x10_32;
                L_b78:
                    if (v44 != 0xe7a8cdf1) {
                        v45 = 0;
                        goto L_b242;
                    }
                }
                v45 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v45 != 0) {
                    return local_1c;
                }
                if (!v43 && v42 != 0x45835226) {
                    v44 = v4->f0x10_32;
                L_b242:
                    if (v44 != 0xcd67d489) goto L_b244;
                }
                v45 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v45 != 0) {
                    return local_1c;
                }
            L_b244:
                if (!v43 && v42 != 0x45835226) {
                    v46 = v4->f0x10_32;
                    if (v46 != 0xdb982272) {
                        v47 = v46;
                        goto L_b251;
                    }
                }
                v45 = sub_14027f460(v4->f0x8_32, local_38);
                if ((uint8_t)v45 == 0) {
                    if (!v43 && v42 != 0x45835226) {
                        v47 = v4->f0x10_32;
                    L_b251:
                        if (v47 != 0x461e92af) {
                            if ((uint8_t)v45 != 0) goto L_b258;
                            goto L_b603;
                        }
                    }
                    v45 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v45 == 0) {
                    if (!v43 && v42 != 0x45835226) {
                        v47 = v4->f0x10_32;
                    L_b603:
                        if (v47 != 0xbfd10c1e) goto L_b645;
                    }
                    v45 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v45 == 0) {
                    if (!v43 && v42 != 0x45835226) {
                        v47 = v4->f0x10_32;
                    L_b645:
                        if (v47 != 0x77861f9e) goto L_b258;
                    }
                    v45 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b258:
                if ((uint8_t)v45 != 0 || (!v43 && v42 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 4:
                v48 = v4->f0x10_32;
                v49 = v48 == 0xdf3407b5;
                if (!v49 && v48 != 0x45835226) {
                    if (v48 != 0x36c1f20f) {
                        v50 = v48;
                        goto L_b90;
                    }
                }
                v51 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                if ((uint8_t)sub_140140130(v5, v51, local_38) != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v49 && v48 != 0x45835226) {
                    v50 = v4->f0x10_32;
                L_b90:
                    if (v50 != 0xe7a8cdf1) {
                        v52 = 0;
                        goto L_b264;
                    }
                }
                v53 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                v52 = sub_140140130(v5, v53 | 0x200000000, local_38);
                if ((uint8_t)v52 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v49 && v48 != 0x45835226) {
                    v50 = v4->f0x10_32;
                L_b264:
                    if (v50 != 0xcd67d489) goto L_b266;
                }
                v54 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                v52 = sub_140140130(v5, v54 | 0x300000000, local_38);
                if ((uint8_t)v52 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
            L_b266:
                if (!v49 && v48 != 0x45835226) {
                    v55 = v4->f0x10_32;
                    if (v55 != 0xdb982272) {
                        v56 = v55;
                        goto L_b273;
                    }
                }
                v57 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                v52 = sub_140140340(v57, local_38);
                if ((uint8_t)v52 == 0) {
                    if (!v49 && v48 != 0x45835226) {
                        v56 = v4->f0x10_32;
                    L_b273:
                        if (v56 != 0x461e92af) {
                            if ((uint8_t)v52 != 0) goto L_b280;
                            goto L_b606;
                        }
                    }
                    v58 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v52 = sub_140140130(v5, v58 | 0x100000000, local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v49 && v48 != 0x45835226) {
                        v56 = v4->f0x10_32;
                    L_b606:
                        if (v56 != 0xbfd10c1e) goto L_b648;
                    }
                    v59 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v52 = sub_140140130(v5, v59 | 0x500000000, local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v49 && v48 != 0x45835226) {
                        v56 = v4->f0x10_32;
                    L_b648:
                        if (v56 != 0x77861f9e) goto L_b280;
                    }
                    v60 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v52 = sub_140140130(v5, v60 | 0x600000000, local_38);
                }
            L_b280:
                if ((uint8_t)v52 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (v49 || v48 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v61 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v62 = sub_140140130(v5, v61 | 0x700000000, local_38);
                    goto L_b8;
                }
                return local_1c;
            case 5:
                v63 = v4->f0x10_32;
                v64 = v63 == 0xdf3407b5;
                if (!v64 && v63 != 0x45835226) {
                    if (v63 != 0x36c1f20f) {
                        v65 = v63;
                        goto L_b102;
                    }
                }
                v66 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                if ((uint8_t)sub_140140130(v5, v66, local_38) != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v64 && v63 != 0x45835226) {
                    v65 = v4->f0x10_32;
                L_b102:
                    if (v65 != 0xe7a8cdf1) {
                        v67 = 0;
                        goto L_b286;
                    }
                }
                v68 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                v67 = sub_140140130(v5, v68 | 0x200000000, local_38);
                if ((uint8_t)v67 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v64 && v63 != 0x45835226) {
                    v65 = v4->f0x10_32;
                L_b286:
                    if (v65 != 0xcd67d489) goto L_b288;
                }
                v69 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                v67 = sub_140140130(v5, v69 | 0x300000000, local_38);
                if ((uint8_t)v67 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
            L_b288:
                if (!v64 && v63 != 0x45835226) {
                    v70 = v4->f0x10_32;
                    if (v70 != 0xdb982272) {
                        v71 = v70;
                        goto L_b295;
                    }
                }
                v72 = v4->f0x8_32;
                *(uint32_u *)local_38 = 0;
                v67 = sub_140140340(v72, local_38);
                if ((uint8_t)v67 == 0) {
                    if (!v64 && v63 != 0x45835226) {
                        v71 = v4->f0x10_32;
                    L_b295:
                        if (v71 != 0x461e92af) {
                            if ((uint8_t)v67 != 0) goto L_b302;
                            goto L_b609;
                        }
                    }
                    v73 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v67 = sub_140140130(v5, v73 | 0x100000000, local_38);
                }
                if ((uint8_t)v67 == 0) {
                    if (!v64 && v63 != 0x45835226) {
                        v71 = v4->f0x10_32;
                    L_b609:
                        if (v71 != 0xbfd10c1e) goto L_b651;
                    }
                    v74 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v67 = sub_140140130(v5, v74 | 0x500000000, local_38);
                }
                if ((uint8_t)v67 == 0) {
                    if (!v64 && v63 != 0x45835226) {
                        v71 = v4->f0x10_32;
                    L_b651:
                        if (v71 != 0x77861f9e) goto L_b302;
                    }
                    v75 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v67 = sub_140140130(v5, v75 | 0x600000000, local_38);
                }
            L_b302:
                if ((uint8_t)v67 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (v64 || v63 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v76 = v4->f0x8_32;
                    *(uint32_u *)local_38 = 0;
                    v62 = sub_140140130(v5, v76 | 0x700000000, local_38);
                    goto L_b8;
                }
                return local_1c;
            case 6:
                v77 = v4->f0x10_32;
                v78 = v77 == 0xdf3407b5;
                if (!v78 && v77 != 0x45835226) {
                    if (v77 != 0x36c1f20f) {
                        v79 = v77;
                        goto L_b114;
                    }
                }
                v80 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                if ((uint8_t)sub_1415a6b70(v5, v80, local_38) != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v4->f0x10_32;
                L_b114:
                    if (v79 != 0xe7a8cdf1) {
                        v81 = 0;
                        goto L_b308;
                    }
                }
                v82 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                v81 = sub_1415a6b70(v5, v82 | 0x200000000, local_38);
                if ((uint8_t)v81 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v4->f0x10_32;
                L_b308:
                    if (v79 != 0xcd67d489) goto L_b310;
                }
                v83 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                v81 = sub_1415a6b70(v5, v83 | 0x300000000, local_38);
                if ((uint8_t)v81 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
            L_b310:
                if (!v78 && v77 != 0x45835226) {
                    v84 = v4->f0x10_32;
                    if (v84 != 0xdb982272) {
                        v85 = v84;
                        goto L_b317;
                    }
                }
                v86 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                v81 = sub_1415a6eb0(v86, local_38);
                if ((uint8_t)v81 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b317:
                        if (v85 != 0x461e92af) {
                            if ((uint8_t)v81 != 0) goto L_b324;
                            goto L_b612;
                        }
                    }
                    v87 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v81 = sub_1415a6b70(v5, v87 | 0x100000000, local_38);
                }
                if ((uint8_t)v81 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b612:
                        if (v85 != 0xbfd10c1e) goto L_b654;
                    }
                    v88 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v81 = sub_1415a6b70(v5, v88 | 0x500000000, local_38);
                }
                if ((uint8_t)v81 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b654:
                        if (v85 != 0x77861f9e) goto L_b324;
                    }
                    v89 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v81 = sub_1415a6b70(v5, v89 | 0x600000000, local_38);
                }
            L_b324:
                if ((uint8_t)v81 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (v78 || v77 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v90 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v62 = sub_1415a6b70(v5, v90 | 0x700000000, local_38);
                    goto L_b8;
                }
                return local_1c;
            case 7:
                v91 = v4->f0x10_32;
                v92 = v91 == 0xdf3407b5;
                if (!v92 && v91 != 0x45835226) {
                    if (v91 != 0x36c1f20f) {
                        v93 = v91;
                        goto L_b126;
                    }
                }
                v94 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                if ((uint8_t)sub_1415a6b70(v5, v94, local_38) != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v92 && v91 != 0x45835226) {
                    v93 = v4->f0x10_32;
                L_b126:
                    if (v93 != 0xe7a8cdf1) {
                        v95 = 0;
                        goto L_b330;
                    }
                }
                v96 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                v95 = sub_1415a6b70(v5, v96 | 0x200000000, local_38);
                if ((uint8_t)v95 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (!v92 && v91 != 0x45835226) {
                    v93 = v4->f0x10_32;
                L_b330:
                    if (v93 != 0xcd67d489) goto L_b332;
                }
                v97 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                v95 = sub_1415a6b70(v5, v97 | 0x300000000, local_38);
                if ((uint8_t)v95 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
            L_b332:
                if (!v92 && v91 != 0x45835226) {
                    v98 = v4->f0x10_32;
                    if (v98 != 0xdb982272) {
                        v99 = v98;
                        goto L_b339;
                    }
                }
                v100 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                v95 = sub_1415a6eb0(v100, local_38);
                if ((uint8_t)v95 == 0) {
                    if (!v92 && v91 != 0x45835226) {
                        v99 = v4->f0x10_32;
                    L_b339:
                        if (v99 != 0x461e92af) {
                            if ((uint8_t)v95 != 0) goto L_b346;
                            goto L_b615;
                        }
                    }
                    v101 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v95 = sub_1415a6b70(v5, v101 | 0x100000000, local_38);
                }
                if ((uint8_t)v95 == 0) {
                    if (!v92 && v91 != 0x45835226) {
                        v99 = v4->f0x10_32;
                    L_b615:
                        if (v99 != 0xbfd10c1e) goto L_b657;
                    }
                    v102 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v95 = sub_1415a6b70(v5, v102 | 0x500000000, local_38);
                }
                if ((uint8_t)v95 == 0) {
                    if (!v92 && v91 != 0x45835226) {
                        v99 = v4->f0x10_32;
                    L_b657:
                        if (v99 != 0x77861f9e) goto L_b346;
                    }
                    v103 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v95 = sub_1415a6b70(v5, v103 | 0x600000000, local_38);
                }
            L_b346:
                if ((uint8_t)v95 != 0) {
                    v17 = *(uint32_u *)local_38;
                    local_1c = v17;
                    return local_1c;
                }
                if (v92 || v91 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v104 = v4->f0x8_32;
                    *(uint64_u *)local_38 = 0;
                    v62 = sub_1415a6b70(v5, v104 | 0x700000000, local_38);
                    goto L_b8;
                }
                return local_1c;
            case 8:
                v105 = v4->f0x10_32;
                v106 = v105 == 0xdf3407b5;
                if (!v106 && v105 != 0x45835226) {
                    if (v105 != 0x36c1f20f) {
                        v107 = v105;
                        goto L_b138;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v106 && v105 != 0x45835226) {
                    v107 = v4->f0x10_32;
                L_b138:
                    if (v107 != 0xe7a8cdf1) {
                        v108 = 0;
                        goto L_b352;
                    }
                }
                v108 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v108 != 0) {
                    return local_1c;
                }
                if (!v106 && v105 != 0x45835226) {
                    v107 = v4->f0x10_32;
                L_b352:
                    if (v107 != 0xcd67d489) goto L_b354;
                }
                v108 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v108 != 0) {
                    return local_1c;
                }
            L_b354:
                if (!v106 && v105 != 0x45835226) {
                    v109 = v4->f0x10_32;
                    if (v109 != 0xdb982272) {
                        v110 = v109;
                        goto L_b361;
                    }
                }
                v108 = sub_1431d5c50(v4->f0x8_32, local_38);
                if ((uint8_t)v108 == 0) {
                    if (!v106 && v105 != 0x45835226) {
                        v110 = v4->f0x10_32;
                    L_b361:
                        if (v110 != 0x461e92af) {
                            if ((uint8_t)v108 != 0) goto L_b368;
                            goto L_b618;
                        }
                    }
                    v108 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v108 == 0) {
                    if (!v106 && v105 != 0x45835226) {
                        v110 = v4->f0x10_32;
                    L_b618:
                        if (v110 != 0xbfd10c1e) goto L_b660;
                    }
                    v108 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v108 == 0) {
                    if (!v106 && v105 != 0x45835226) {
                        v110 = v4->f0x10_32;
                    L_b660:
                        if (v110 != 0x77861f9e) goto L_b368;
                    }
                    v108 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b368:
                if ((uint8_t)v108 != 0 || (!v106 && v105 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 9:
                v111 = v4->f0x10_32;
                v112 = v111 == 0xdf3407b5;
                if (!v112 && v111 != 0x45835226) {
                    if (v111 != 0x36c1f20f) {
                        v113 = v111;
                        goto L_b150;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v112 && v111 != 0x45835226) {
                    v113 = v4->f0x10_32;
                L_b150:
                    if (v113 != 0xe7a8cdf1) {
                        v114 = 0;
                        goto L_b374;
                    }
                }
                v114 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v114 != 0) {
                    return local_1c;
                }
                if (!v112 && v111 != 0x45835226) {
                    v113 = v4->f0x10_32;
                L_b374:
                    if (v113 != 0xcd67d489) goto L_b376;
                }
                v114 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v114 != 0) {
                    return local_1c;
                }
            L_b376:
                if (!v112 && v111 != 0x45835226) {
                    v115 = v4->f0x10_32;
                    if (v115 != 0xdb982272) {
                        v116 = v115;
                        goto L_b383;
                    }
                }
                v114 = sub_1431d7640(v4->f0x8_32, local_38);
                if ((uint8_t)v114 == 0) {
                    if (!v112 && v111 != 0x45835226) {
                        v116 = v4->f0x10_32;
                    L_b383:
                        if (v116 != 0x461e92af) {
                            if ((uint8_t)v114 != 0) goto L_b390;
                            goto L_b621;
                        }
                    }
                    v114 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v114 == 0) {
                    if (!v112 && v111 != 0x45835226) {
                        v116 = v4->f0x10_32;
                    L_b621:
                        if (v116 != 0xbfd10c1e) goto L_b663;
                    }
                    v114 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v114 == 0) {
                    if (!v112 && v111 != 0x45835226) {
                        v116 = v4->f0x10_32;
                    L_b663:
                        if (v116 != 0x77861f9e) goto L_b390;
                    }
                    v114 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b390:
                if ((uint8_t)v114 != 0 || (!v112 && v111 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 10:
                v117 = v4->f0x10_32;
                v118 = v117 == 0xdf3407b5;
                if (!v118 && v117 != 0x45835226) {
                    if (v117 != 0x36c1f20f) {
                        v119 = v117;
                        goto L_b162;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v118 && v117 != 0x45835226) {
                    v119 = v4->f0x10_32;
                L_b162:
                    if (v119 != 0xe7a8cdf1) {
                        v120 = 0;
                        goto L_b396;
                    }
                }
                v120 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v120 != 0) {
                    return local_1c;
                }
                if (!v118 && v117 != 0x45835226) {
                    v119 = v4->f0x10_32;
                L_b396:
                    if (v119 != 0xcd67d489) goto L_b398;
                }
                v120 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v120 != 0) {
                    return local_1c;
                }
            L_b398:
                if (!v118 && v117 != 0x45835226) {
                    v121 = v4->f0x10_32;
                    if (v121 != 0xdb982272) {
                        v122 = v121;
                        goto L_b405;
                    }
                }
                v120 = sub_1431d7640(v4->f0x8_32, local_38);
                if ((uint8_t)v120 == 0) {
                    if (!v118 && v117 != 0x45835226) {
                        v122 = v4->f0x10_32;
                    L_b405:
                        if (v122 != 0x461e92af) {
                            if ((uint8_t)v120 != 0) goto L_b412;
                            goto L_b624;
                        }
                    }
                    v120 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v120 == 0) {
                    if (!v118 && v117 != 0x45835226) {
                        v122 = v4->f0x10_32;
                    L_b624:
                        if (v122 != 0xbfd10c1e) goto L_b666;
                    }
                    v120 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v120 == 0) {
                    if (!v118 && v117 != 0x45835226) {
                        v122 = v4->f0x10_32;
                    L_b666:
                        if (v122 != 0x77861f9e) goto L_b412;
                    }
                    v120 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b412:
                if ((uint8_t)v120 != 0 || (!v118 && v117 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 11:
                v123 = v4->f0x10_32;
                v124 = v123 == 0xdf3407b5;
                if (!v124 && v123 != 0x45835226) {
                    if (v123 != 0x36c1f20f) {
                        v125 = v123;
                        goto L_b174;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v124 && v123 != 0x45835226) {
                    v125 = v4->f0x10_32;
                L_b174:
                    if (v125 != 0xe7a8cdf1) {
                        v126 = 0;
                        goto L_b418;
                    }
                }
                v126 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v126 != 0) {
                    return local_1c;
                }
                if (!v124 && v123 != 0x45835226) {
                    v125 = v4->f0x10_32;
                L_b418:
                    if (v125 != 0xcd67d489) goto L_b420;
                }
                v126 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v126 != 0) {
                    return local_1c;
                }
            L_b420:
                if (!v124 && v123 != 0x45835226) {
                    v127 = v4->f0x10_32;
                    if (v127 != 0xdb982272) {
                        v128 = v127;
                        goto L_b427;
                    }
                }
                v126 = sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v126 == 0) {
                    if (!v124 && v123 != 0x45835226) {
                        v128 = v4->f0x10_32;
                    L_b427:
                        if (v128 != 0x461e92af) {
                            if ((uint8_t)v126 != 0) goto L_b434;
                            goto L_b627;
                        }
                    }
                    v126 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v126 == 0) {
                    if (!v124 && v123 != 0x45835226) {
                        v128 = v4->f0x10_32;
                    L_b627:
                        if (v128 != 0xbfd10c1e) goto L_b669;
                    }
                    v126 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v126 == 0) {
                    if (!v124 && v123 != 0x45835226) {
                        v128 = v4->f0x10_32;
                    L_b669:
                        if (v128 != 0x77861f9e) goto L_b434;
                    }
                    v126 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b434:
                if ((uint8_t)v126 != 0 || (!v124 && v123 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 12:
                v129 = v4->f0x10_32;
                v130 = v129 == 0xdf3407b5;
                if (!v130 && v129 != 0x45835226) {
                    if (v129 != 0x36c1f20f) {
                        v131 = v129;
                        goto L_b186;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v130 && v129 != 0x45835226) {
                    v131 = v4->f0x10_32;
                L_b186:
                    if (v131 != 0xe7a8cdf1) {
                        v132 = 0;
                        goto L_b440;
                    }
                }
                v132 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v132 != 0) {
                    return local_1c;
                }
                if (!v130 && v129 != 0x45835226) {
                    v131 = v4->f0x10_32;
                L_b440:
                    if (v131 != 0xcd67d489) goto L_b442;
                }
                v132 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v132 != 0) {
                    return local_1c;
                }
            L_b442:
                if (!v130 && v129 != 0x45835226) {
                    v133 = v4->f0x10_32;
                    if (v133 != 0xdb982272) {
                        v134 = v133;
                        goto L_b449;
                    }
                }
                v132 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v132 == 0) {
                    if (!v130 && v129 != 0x45835226) {
                        v134 = v4->f0x10_32;
                    L_b449:
                        if (v134 != 0x461e92af) {
                            if ((uint8_t)v132 != 0) goto L_b456;
                            goto L_b630;
                        }
                    }
                    v132 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v132 == 0) {
                    if (!v130 && v129 != 0x45835226) {
                        v134 = v4->f0x10_32;
                    L_b630:
                        if (v134 != 0xbfd10c1e) goto L_b672;
                    }
                    v132 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v132 == 0) {
                    if (!v130 && v129 != 0x45835226) {
                        v134 = v4->f0x10_32;
                    L_b672:
                        if (v134 != 0x77861f9e) goto L_b456;
                    }
                    v132 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b456:
                if ((uint8_t)v132 != 0 || (!v130 && v129 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            case 13:
                v135 = v4->f0x10_32;
                v136 = v135 == 0xdf3407b5;
                if (!v136 && v135 != 0x45835226) {
                    if (v135 != 0x36c1f20f) {
                        v137 = v135;
                        goto L_b198;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return local_1c;
                }
                if (!v136 && v135 != 0x45835226) {
                    v137 = v4->f0x10_32;
                L_b198:
                    if (v137 != 0xe7a8cdf1) {
                        v138 = 0;
                        goto L_b462;
                    }
                }
                v138 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v138 != 0) {
                    return local_1c;
                }
                if (!v136 && v135 != 0x45835226) {
                    v137 = v4->f0x10_32;
                L_b462:
                    if (v137 != 0xcd67d489) goto L_b464;
                }
                v138 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v138 != 0) {
                    return local_1c;
                }
            L_b464:
                if (!v136 && v135 != 0x45835226) {
                    v139 = v4->f0x10_32;
                    if (v139 != 0xdb982272) {
                        v140 = v139;
                        goto L_b471;
                    }
                }
                v138 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v138 == 0) {
                    if (!v136 && v135 != 0x45835226) {
                        v140 = v4->f0x10_32;
                    L_b471:
                        if (v140 != 0x461e92af) {
                            if ((uint8_t)v138 != 0) goto L_b478;
                            goto L_b633;
                        }
                    }
                    v138 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v138 == 0) {
                    if (!v136 && v135 != 0x45835226) {
                        v140 = v4->f0x10_32;
                    L_b633:
                        if (v140 != 0xbfd10c1e) goto L_b675;
                    }
                    v138 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v138 == 0) {
                    if (!v136 && v135 != 0x45835226) {
                        v140 = v4->f0x10_32;
                    L_b675:
                        if (v140 != 0x77861f9e) goto L_b478;
                    }
                    v138 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b478:
                if ((uint8_t)v138 != 0 || (!v136 && v135 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_1c;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_1c;
            default:
                __unreachable();
            }
        }
    }
    v62 = sub_1404bd530(a1, v4->f0x8_32, local_38);
L_b8:
    if ((uint8_t)v62 != 0) {
        v17 = *(uint32_u *)local_38;
        local_1c = v17;
    }
    return local_1c;
}

int32_t sub_1404bd530(struct s_1404bd530_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140140130_0 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1404bd530_32 *v15;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(a1->f0x0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_1404bd5ab;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL || (v15->f0x1a_8 == 0 && v15->f0x18_16 == 0)) {
                    return 0;
                }
                return sub_140140130(v1, (uint64_t)a2 | 0x500000000, a3);
            continue_1404bd5ab:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
