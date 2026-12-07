#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1404b91d0(struct s_1404b91d0_0 *a1, struct s_1404b91d0_1 *a2, struct s_1404b91d0_2 *a3)
{
    uint64_t v1, v2, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v26, v32, v38, v44, v50, v56, v62,
        v68, v74, v80, v86, v92, v98, v101;
    struct s_1404b91d0_32 *v3;
    int32_t v4;
    struct s_1404b91d0_33 *v5;
    struct s_14004d4a0_0 *v6;
    uint32_t v7, v8, v10, v15, v16, v23, v25, v27, v28, v29, v31, v33, v34, v35, v37, v39, v40, v41, v43,
        v45, v46, v47, v49, v51, v52, v53, v55, v57, v58, v59, v61, v63, v64, v65, v67, v69, v70, v71,
        v73, v75, v76, v77, v79, v81, v82, v83, v85, v87, v88, v89, v91, v93, v94, v95, v97, v99, v100;
    bool v9, v24, v30, v36, v42, v48, v54, v60, v66, v72, v78, v84, v90, v96;
    uint8_t local_48[16];

    v1 = *(uint64_u *)&g_147f0a428;
    a1->f0x0_64 = *(uint64_u *)&g_147f0a420;
    a1->f0x8_64 = v1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x5eff2a43)   == 0) {
        return;
    }
    v2 = sub_1450a3ad0(a3);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1c_32;
    if (v4 > -846331511) {
        if (v4 > 18916102) {
            if (v4 < 1567806177) {
                if (v4 > 836966413) {
                    if (v4 != 836966414 && v4 != 1138432268) {
                        return;
                    }
                } else if (v4 != 449148931 && v4 != 18916103) {
                    return;
                }
            } else if (v4 > 1567854805) {
                if (v4 != 1567854806 && v4 != 2005787501 && v4 != 1953999862) {
                    return;
                }
            } else if (v4 != 1567806177) {
                return;
            }
        } else if (v4 < -48700163) {
            if (v4 < -248536847) {
                if (v4 != -341566580 && v4 != -846331510 && v4 != -808002736) {
                    return;
                }
            } else if (v4 != -247605518 && v4 != -248536847) {
                return;
            }
        } else if (v4 != -48700163) {
            return;
        }
    } else if (v4 != -1821685434 && v4 != -1815053427 && v4 != -988198256) {
        return;
    }
    v5 = (struct s_1404b91d0_33 *)v3->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 2)(v5, local_48);
    if (*(uint32_u *)local_48 != 0x9fd172e8) {
        VCALL(v5, 2)(v5, local_48);
        if (*(uint32_u *)local_48 == 0xe28aec63) {
            v6 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2->f0x0_64);
            if (v6 == NULL) {
                return;
            }
            v7 = v5->f0xc_32;
            if (v7 == 11) {
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v8 = v5->f0x10_32;
                v9 = v8 == 0xdf3407b5;
                if (!v9 && v8 != 0x45835226) {
                    if (v8 != 0x36c1f20f) {
                        v10 = v8;
                        goto L_b25;
                    }
                }
                v11 = v5->f0x8_32;
                *(uint64_u *)&local_48[4] = 0x3f000000;
                if ((uint8_t)sub_1404bb220(v6, v11, local_48) != 0) goto L_1404b94b3;
                if (!v9 && v8 != 0x45835226) {
                    v10 = v5->f0x10_32;
                L_b25:
                    if (v10 != 0xe7a8cdf1) {
                        v12 = 0;
                        goto L_b27;
                    }
                }
                v13 = v5->f0x8_32;
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v12 = sub_1404bb220(v6, v13 | 0x200000000, local_48);
                if ((uint8_t)v12 != 0) goto L_1404b94b3;
                if (!v9 && v8 != 0x45835226) {
                    v10 = v5->f0x10_32;
                L_b27:
                    if (v10 != 0xcd67d489) goto L_b28;
                }
                v14 = v5->f0x8_32;
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v12 = sub_1404bb220(v6, v14 | 0x300000000, local_48);
                if ((uint8_t)v12 != 0) goto L_1404b94b3;
            L_b28:
                if (!v9 && v8 != 0x45835226) {
                    v15 = v5->f0x10_32;
                    if (v15 != 0xdb982272) {
                        v16 = v15;
                        goto L_b39;
                    }
                }
                v17 = v5->f0x8_32;
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v12 = sub_1404bb340(v17 | 0x400000000, local_48);
                if ((uint8_t)v12 == 0) {
                    if (!v9 && v8 != 0x45835226) {
                        v16 = v5->f0x10_32;
                    L_b39:
                        if (v16 != 0x461e92af) {
                            if ((uint8_t)v12 != 0) goto L_b44;
                            goto L_b41;
                        }
                    }
                    v18 = v5->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v12 = sub_1404bb220(v6, v18 | 0x100000000, local_48);
                }
                if ((uint8_t)v12 == 0) {
                    if (!v9 && v8 != 0x45835226) {
                        v16 = v5->f0x10_32;
                    L_b41:
                        if (v16 != 0xbfd10c1e) goto L_b101;
                    }
                    v19 = v5->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v12 = sub_1404bb220(v6, v19 | 0x500000000, local_48);
                }
                if ((uint8_t)v12 == 0) {
                    if (!v9 && v8 != 0x45835226) {
                        v16 = v5->f0x10_32;
                    L_b101:
                        if (v16 != 0x77861f9e) goto L_b44;
                    }
                    v20 = v5->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v12 = sub_1404bb220(v6, v20 | 0x600000000, local_48);
                }
            L_b44:
                if ((uint8_t)v12 != 0) goto L_1404b94b3;
                if (v9 || v8 == 0x45835226 || v5->f0x10_32 == 0x5ce90019) {
                    v21 = v5->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v22 = sub_1404bb220(v6, v21 | 0x700000000, local_48);
                    goto L_b78;
                }
                return;
            }
            if (v7 > 13) {
                return;
            }
            switch ((uint64_t)v7) {
            case 0:
                v23 = v5->f0x10_32;
                v24 = v23 == 0xdf3407b5;
                if (!v24 && v23 != 0x45835226) {
                    if (v23 != 0x36c1f20f) {
                        v25 = v23;
                        goto L_b89;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v24 && v23 != 0x45835226) {
                    v25 = v5->f0x10_32;
                L_b89:
                    if (v25 != 0xe7a8cdf1) {
                        v26 = 0;
                        goto L_b249;
                    }
                }
                v26 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v26 != 0) {
                    return;
                }
                if (!v24 && v23 != 0x45835226) {
                    v25 = v5->f0x10_32;
                L_b249:
                    if (v25 != 0xcd67d489) goto L_b251;
                }
                v26 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v26 != 0) {
                    return;
                }
            L_b251:
                if (!v24 && v23 != 0x45835226) {
                    v27 = v5->f0x10_32;
                    if (v27 != 0xdb982272) {
                        v28 = v27;
                        goto L_b258;
                    }
                }
                v26 = sub_14004d6b0(v5->f0x8_32, local_48);
                if ((uint8_t)v26 == 0) {
                    if (!v24 && v23 != 0x45835226) {
                        v28 = v5->f0x10_32;
                    L_b258:
                        if (v28 != 0x461e92af) {
                            if ((uint8_t)v26 != 0) goto L_b265;
                            goto L_b600;
                        }
                    }
                    v26 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v26 == 0) {
                    if (!v24 && v23 != 0x45835226) {
                        v28 = v5->f0x10_32;
                    L_b600:
                        if (v28 != 0xbfd10c1e) goto L_b639;
                    }
                    v26 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v26 == 0) {
                    if (!v24 && v23 != 0x45835226) {
                        v28 = v5->f0x10_32;
                    L_b639:
                        if (v28 != 0x77861f9e) goto L_b265;
                    }
                    v26 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b265:
                if ((uint8_t)v26 != 0 || (!v24 && v23 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 1:
                v29 = v5->f0x10_32;
                v30 = v29 == 0xdf3407b5;
                if (!v30 && v29 != 0x45835226) {
                    if (v29 != 0x36c1f20f) {
                        v31 = v29;
                        goto L_b111;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v30 && v29 != 0x45835226) {
                    v31 = v5->f0x10_32;
                L_b111:
                    if (v31 != 0xe7a8cdf1) {
                        v32 = 0;
                        goto L_b271;
                    }
                }
                v32 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v32 != 0) {
                    return;
                }
                if (!v30 && v29 != 0x45835226) {
                    v31 = v5->f0x10_32;
                L_b271:
                    if (v31 != 0xcd67d489) goto L_b273;
                }
                v32 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v32 != 0) {
                    return;
                }
            L_b273:
                if (!v30 && v29 != 0x45835226) {
                    v33 = v5->f0x10_32;
                    if (v33 != 0xdb982272) {
                        v34 = v33;
                        goto L_b280;
                    }
                }
                v32 = sub_14004d6b0(v5->f0x8_32, local_48);
                if ((uint8_t)v32 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v34 = v5->f0x10_32;
                    L_b280:
                        if (v34 != 0x461e92af) {
                            if ((uint8_t)v32 != 0) goto L_b287;
                            goto L_b603;
                        }
                    }
                    v32 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v32 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v34 = v5->f0x10_32;
                    L_b603:
                        if (v34 != 0xbfd10c1e) goto L_b642;
                    }
                    v32 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v32 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v34 = v5->f0x10_32;
                    L_b642:
                        if (v34 != 0x77861f9e) goto L_b287;
                    }
                    v32 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b287:
                if ((uint8_t)v32 != 0 || (!v30 && v29 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 2:
                v35 = v5->f0x10_32;
                v36 = v35 == 0xdf3407b5;
                if (!v36 && v35 != 0x45835226) {
                    if (v35 != 0x36c1f20f) {
                        v37 = v35;
                        goto L_b123;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v36 && v35 != 0x45835226) {
                    v37 = v5->f0x10_32;
                L_b123:
                    if (v37 != 0xe7a8cdf1) {
                        v38 = 0;
                        goto L_b293;
                    }
                }
                v38 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v38 != 0) {
                    return;
                }
                if (!v36 && v35 != 0x45835226) {
                    v37 = v5->f0x10_32;
                L_b293:
                    if (v37 != 0xcd67d489) goto L_b295;
                }
                v38 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v38 != 0) {
                    return;
                }
            L_b295:
                if (!v36 && v35 != 0x45835226) {
                    v39 = v5->f0x10_32;
                    if (v39 != 0xdb982272) {
                        v40 = v39;
                        goto L_b302;
                    }
                }
                v38 = sub_14004d6b0(v5->f0x8_32, local_48);
                if ((uint8_t)v38 == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v40 = v5->f0x10_32;
                    L_b302:
                        if (v40 != 0x461e92af) {
                            if ((uint8_t)v38 != 0) goto L_b309;
                            goto L_b606;
                        }
                    }
                    v38 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v38 == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v40 = v5->f0x10_32;
                    L_b606:
                        if (v40 != 0xbfd10c1e) goto L_b645;
                    }
                    v38 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v38 == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v40 = v5->f0x10_32;
                    L_b645:
                        if (v40 != 0x77861f9e) goto L_b309;
                    }
                    v38 = sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b309:
                if ((uint8_t)v38 != 0 || (!v36 && v35 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 3:
                v41 = v5->f0x10_32;
                v42 = v41 == 0xdf3407b5;
                if (!v42 && v41 != 0x45835226) {
                    if (v41 != 0x36c1f20f) {
                        v43 = v41;
                        goto L_b135;
                    }
                }
                if ((uint8_t)sub_14027f120(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v5->f0x10_32;
                L_b135:
                    if (v43 != 0xe7a8cdf1) {
                        v44 = 0;
                        goto L_b315;
                    }
                }
                v44 = sub_14027f120(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v44 != 0) {
                    return;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v5->f0x10_32;
                L_b315:
                    if (v43 != 0xcd67d489) goto L_b317;
                }
                v44 = sub_14027f120(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v44 != 0) {
                    return;
                }
            L_b317:
                if (!v42 && v41 != 0x45835226) {
                    v45 = v5->f0x10_32;
                    if (v45 != 0xdb982272) {
                        v46 = v45;
                        goto L_b324;
                    }
                }
                v44 = sub_14027f460(v5->f0x8_32, local_48);
                if ((uint8_t)v44 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v46 = v5->f0x10_32;
                    L_b324:
                        if (v46 != 0x461e92af) {
                            if ((uint8_t)v44 != 0) goto L_b331;
                            goto L_b609;
                        }
                    }
                    v44 = sub_14027f120(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v44 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v46 = v5->f0x10_32;
                    L_b609:
                        if (v46 != 0xbfd10c1e) goto L_b648;
                    }
                    v44 = sub_14027f120(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v44 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v46 = v5->f0x10_32;
                    L_b648:
                        if (v46 != 0x77861f9e) goto L_b331;
                    }
                    v44 = sub_14027f120(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b331:
                if ((uint8_t)v44 != 0 || (!v42 && v41 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14027f120(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 4:
                v47 = v5->f0x10_32;
                v48 = v47 == 0xdf3407b5;
                if (!v48 && v47 != 0x45835226) {
                    if (v47 != 0x36c1f20f) {
                        v49 = v47;
                        goto L_b147;
                    }
                }
                if ((uint8_t)sub_140140130(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v48 && v47 != 0x45835226) {
                    v49 = v5->f0x10_32;
                L_b147:
                    if (v49 != 0xe7a8cdf1) {
                        v50 = 0;
                        goto L_b337;
                    }
                }
                v50 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v50 != 0) {
                    return;
                }
                if (!v48 && v47 != 0x45835226) {
                    v49 = v5->f0x10_32;
                L_b337:
                    if (v49 != 0xcd67d489) goto L_b339;
                }
                v50 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v50 != 0) {
                    return;
                }
            L_b339:
                if (!v48 && v47 != 0x45835226) {
                    v51 = v5->f0x10_32;
                    if (v51 != 0xdb982272) {
                        v52 = v51;
                        goto L_b346;
                    }
                }
                v50 = sub_140140340(v5->f0x8_32, local_48);
                if ((uint8_t)v50 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v52 = v5->f0x10_32;
                    L_b346:
                        if (v52 != 0x461e92af) {
                            if ((uint8_t)v50 != 0) goto L_b353;
                            goto L_b612;
                        }
                    }
                    v50 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v50 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v52 = v5->f0x10_32;
                    L_b612:
                        if (v52 != 0xbfd10c1e) goto L_b651;
                    }
                    v50 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v50 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v52 = v5->f0x10_32;
                    L_b651:
                        if (v52 != 0x77861f9e) goto L_b353;
                    }
                    v50 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b353:
                if ((uint8_t)v50 != 0 || (!v48 && v47 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 5:
                v53 = v5->f0x10_32;
                v54 = v53 == 0xdf3407b5;
                if (!v54 && v53 != 0x45835226) {
                    if (v53 != 0x36c1f20f) {
                        v55 = v53;
                        goto L_b159;
                    }
                }
                if ((uint8_t)sub_140140130(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v54 && v53 != 0x45835226) {
                    v55 = v5->f0x10_32;
                L_b159:
                    if (v55 != 0xe7a8cdf1) {
                        v56 = 0;
                        goto L_b359;
                    }
                }
                v56 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v56 != 0) {
                    return;
                }
                if (!v54 && v53 != 0x45835226) {
                    v55 = v5->f0x10_32;
                L_b359:
                    if (v55 != 0xcd67d489) goto L_b361;
                }
                v56 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v56 != 0) {
                    return;
                }
            L_b361:
                if (!v54 && v53 != 0x45835226) {
                    v57 = v5->f0x10_32;
                    if (v57 != 0xdb982272) {
                        v58 = v57;
                        goto L_b368;
                    }
                }
                v56 = sub_140140340(v5->f0x8_32, local_48);
                if ((uint8_t)v56 == 0) {
                    if (!v54 && v53 != 0x45835226) {
                        v58 = v5->f0x10_32;
                    L_b368:
                        if (v58 != 0x461e92af) {
                            if ((uint8_t)v56 != 0) goto L_b375;
                            goto L_b615;
                        }
                    }
                    v56 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v56 == 0) {
                    if (!v54 && v53 != 0x45835226) {
                        v58 = v5->f0x10_32;
                    L_b615:
                        if (v58 != 0xbfd10c1e) goto L_b654;
                    }
                    v56 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v56 == 0) {
                    if (!v54 && v53 != 0x45835226) {
                        v58 = v5->f0x10_32;
                    L_b654:
                        if (v58 != 0x77861f9e) goto L_b375;
                    }
                    v56 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b375:
                if ((uint8_t)v56 != 0 || (!v54 && v53 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 6:
                v59 = v5->f0x10_32;
                v60 = v59 == 0xdf3407b5;
                if (!v60 && v59 != 0x45835226) {
                    if (v59 != 0x36c1f20f) {
                        v61 = v59;
                        goto L_b171;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v60 && v59 != 0x45835226) {
                    v61 = v5->f0x10_32;
                L_b171:
                    if (v61 != 0xe7a8cdf1) {
                        v62 = 0;
                        goto L_b381;
                    }
                }
                v62 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v62 != 0) {
                    return;
                }
                if (!v60 && v59 != 0x45835226) {
                    v61 = v5->f0x10_32;
                L_b381:
                    if (v61 != 0xcd67d489) goto L_b383;
                }
                v62 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v62 != 0) {
                    return;
                }
            L_b383:
                if (!v60 && v59 != 0x45835226) {
                    v63 = v5->f0x10_32;
                    if (v63 != 0xdb982272) {
                        v64 = v63;
                        goto L_b390;
                    }
                }
                v62 = sub_1415a6eb0(v5->f0x8_32, local_48);
                if ((uint8_t)v62 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v64 = v5->f0x10_32;
                    L_b390:
                        if (v64 != 0x461e92af) {
                            if ((uint8_t)v62 != 0) goto L_b397;
                            goto L_b618;
                        }
                    }
                    v62 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v62 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v64 = v5->f0x10_32;
                    L_b618:
                        if (v64 != 0xbfd10c1e) goto L_b657;
                    }
                    v62 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v62 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v64 = v5->f0x10_32;
                    L_b657:
                        if (v64 != 0x77861f9e) goto L_b397;
                    }
                    v62 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b397:
                if ((uint8_t)v62 != 0 || (!v60 && v59 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 7:
                v65 = v5->f0x10_32;
                v66 = v65 == 0xdf3407b5;
                if (!v66 && v65 != 0x45835226) {
                    if (v65 != 0x36c1f20f) {
                        v67 = v65;
                        goto L_b183;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v66 && v65 != 0x45835226) {
                    v67 = v5->f0x10_32;
                L_b183:
                    if (v67 != 0xe7a8cdf1) {
                        v68 = 0;
                        goto L_b403;
                    }
                }
                v68 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v68 != 0) {
                    return;
                }
                if (!v66 && v65 != 0x45835226) {
                    v67 = v5->f0x10_32;
                L_b403:
                    if (v67 != 0xcd67d489) goto L_b405;
                }
                v68 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v68 != 0) {
                    return;
                }
            L_b405:
                if (!v66 && v65 != 0x45835226) {
                    v69 = v5->f0x10_32;
                    if (v69 != 0xdb982272) {
                        v70 = v69;
                        goto L_b412;
                    }
                }
                v68 = sub_1415a6eb0(v5->f0x8_32, local_48);
                if ((uint8_t)v68 == 0) {
                    if (!v66 && v65 != 0x45835226) {
                        v70 = v5->f0x10_32;
                    L_b412:
                        if (v70 != 0x461e92af) {
                            if ((uint8_t)v68 != 0) goto L_b419;
                            goto L_b621;
                        }
                    }
                    v68 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v68 == 0) {
                    if (!v66 && v65 != 0x45835226) {
                        v70 = v5->f0x10_32;
                    L_b621:
                        if (v70 != 0xbfd10c1e) goto L_b660;
                    }
                    v68 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v68 == 0) {
                    if (!v66 && v65 != 0x45835226) {
                        v70 = v5->f0x10_32;
                    L_b660:
                        if (v70 != 0x77861f9e) goto L_b419;
                    }
                    v68 = sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b419:
                if ((uint8_t)v68 != 0 || (!v66 && v65 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 8:
                v71 = v5->f0x10_32;
                v72 = v71 == 0xdf3407b5;
                if (!v72 && v71 != 0x45835226) {
                    if (v71 != 0x36c1f20f) {
                        v73 = v71;
                        goto L_b195;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v72 && v71 != 0x45835226) {
                    v73 = v5->f0x10_32;
                L_b195:
                    if (v73 != 0xe7a8cdf1) {
                        v74 = 0;
                        goto L_b425;
                    }
                }
                v74 = sub_1431d52e0(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v74 != 0) {
                    return;
                }
                if (!v72 && v71 != 0x45835226) {
                    v73 = v5->f0x10_32;
                L_b425:
                    if (v73 != 0xcd67d489) goto L_b427;
                }
                v74 = sub_1431d52e0(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v74 != 0) {
                    return;
                }
            L_b427:
                if (!v72 && v71 != 0x45835226) {
                    v75 = v5->f0x10_32;
                    if (v75 != 0xdb982272) {
                        v76 = v75;
                        goto L_b434;
                    }
                }
                v74 = sub_1431d5c50(v5->f0x8_32, local_48);
                if ((uint8_t)v74 == 0) {
                    if (!v72 && v71 != 0x45835226) {
                        v76 = v5->f0x10_32;
                    L_b434:
                        if (v76 != 0x461e92af) {
                            if ((uint8_t)v74 != 0) goto L_b441;
                            goto L_b624;
                        }
                    }
                    v74 = sub_1431d52e0(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v74 == 0) {
                    if (!v72 && v71 != 0x45835226) {
                        v76 = v5->f0x10_32;
                    L_b624:
                        if (v76 != 0xbfd10c1e) goto L_b663;
                    }
                    v74 = sub_1431d52e0(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v74 == 0) {
                    if (!v72 && v71 != 0x45835226) {
                        v76 = v5->f0x10_32;
                    L_b663:
                        if (v76 != 0x77861f9e) goto L_b441;
                    }
                    v74 = sub_1431d52e0(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b441:
                if ((uint8_t)v74 != 0 || (!v72 && v71 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d52e0(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 9:
                v77 = v5->f0x10_32;
                v78 = v77 == 0xdf3407b5;
                if (!v78 && v77 != 0x45835226) {
                    if (v77 != 0x36c1f20f) {
                        v79 = v77;
                        goto L_b207;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v5->f0x10_32;
                L_b207:
                    if (v79 != 0xe7a8cdf1) {
                        v80 = 0;
                        goto L_b447;
                    }
                }
                v80 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v80 != 0) {
                    return;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v5->f0x10_32;
                L_b447:
                    if (v79 != 0xcd67d489) goto L_b449;
                }
                v80 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v80 != 0) {
                    return;
                }
            L_b449:
                if (!v78 && v77 != 0x45835226) {
                    v81 = v5->f0x10_32;
                    if (v81 != 0xdb982272) {
                        v82 = v81;
                        goto L_b456;
                    }
                }
                v80 = sub_1431d7640(v5->f0x8_32, local_48);
                if ((uint8_t)v80 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v82 = v5->f0x10_32;
                    L_b456:
                        if (v82 != 0x461e92af) {
                            if ((uint8_t)v80 != 0) goto L_b463;
                            goto L_b627;
                        }
                    }
                    v80 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v80 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v82 = v5->f0x10_32;
                    L_b627:
                        if (v82 != 0xbfd10c1e) goto L_b666;
                    }
                    v80 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v80 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v82 = v5->f0x10_32;
                    L_b666:
                        if (v82 != 0x77861f9e) goto L_b463;
                    }
                    v80 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b463:
                if ((uint8_t)v80 != 0 || (!v78 && v77 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 10:
                v83 = v5->f0x10_32;
                v84 = v83 == 0xdf3407b5;
                if (!v84 && v83 != 0x45835226) {
                    if (v83 != 0x36c1f20f) {
                        v85 = v83;
                        goto L_b219;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v84 && v83 != 0x45835226) {
                    v85 = v5->f0x10_32;
                L_b219:
                    if (v85 != 0xe7a8cdf1) {
                        v86 = 0;
                        goto L_b469;
                    }
                }
                v86 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v86 != 0) {
                    return;
                }
                if (!v84 && v83 != 0x45835226) {
                    v85 = v5->f0x10_32;
                L_b469:
                    if (v85 != 0xcd67d489) goto L_b471;
                }
                v86 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v86 != 0) {
                    return;
                }
            L_b471:
                if (!v84 && v83 != 0x45835226) {
                    v87 = v5->f0x10_32;
                    if (v87 != 0xdb982272) {
                        v88 = v87;
                        goto L_b478;
                    }
                }
                v86 = sub_1431d7640(v5->f0x8_32, local_48);
                if ((uint8_t)v86 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v88 = v5->f0x10_32;
                    L_b478:
                        if (v88 != 0x461e92af) {
                            if ((uint8_t)v86 != 0) goto L_b485;
                            goto L_b630;
                        }
                    }
                    v86 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v86 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v88 = v5->f0x10_32;
                    L_b630:
                        if (v88 != 0xbfd10c1e) goto L_b669;
                    }
                    v86 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v86 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v88 = v5->f0x10_32;
                    L_b669:
                        if (v88 != 0x77861f9e) goto L_b485;
                    }
                    v86 = sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b485:
                if ((uint8_t)v86 != 0 || (!v84 && v83 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 11:
                return;
            case 12:
                v89 = v5->f0x10_32;
                v90 = v89 == 0xdf3407b5;
                if (!v90 && v89 != 0x45835226) {
                    if (v89 != 0x36c1f20f) {
                        v91 = v89;
                        goto L_b231;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v90 && v89 != 0x45835226) {
                    v91 = v5->f0x10_32;
                L_b231:
                    if (v91 != 0xe7a8cdf1) {
                        v92 = 0;
                        goto L_b491;
                    }
                }
                v92 = sub_1431d8f80(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v92 != 0) {
                    return;
                }
                if (!v90 && v89 != 0x45835226) {
                    v91 = v5->f0x10_32;
                L_b491:
                    if (v91 != 0xcd67d489) goto L_b493;
                }
                v92 = sub_1431d8f80(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v92 != 0) {
                    return;
                }
            L_b493:
                if (!v90 && v89 != 0x45835226) {
                    v93 = v5->f0x10_32;
                    if (v93 != 0xdb982272) {
                        v94 = v93;
                        goto L_b500;
                    }
                }
                v92 = sub_1431d9880((uint64_t)v5->f0x8_32 | 0x400000000, local_48);
                if ((uint8_t)v92 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v94 = v5->f0x10_32;
                    L_b500:
                        if (v94 != 0x461e92af) {
                            if ((uint8_t)v92 != 0) goto L_b507;
                            goto L_b633;
                        }
                    }
                    v92 = sub_1431d8f80(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v92 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v94 = v5->f0x10_32;
                    L_b633:
                        if (v94 != 0xbfd10c1e) goto L_b672;
                    }
                    v92 = sub_1431d8f80(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v92 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v94 = v5->f0x10_32;
                    L_b672:
                        if (v94 != 0x77861f9e) goto L_b507;
                    }
                    v92 = sub_1431d8f80(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b507:
                if ((uint8_t)v92 != 0 || (!v90 && v89 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d8f80(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            case 13:
                v95 = v5->f0x10_32;
                v96 = v95 == 0xdf3407b5;
                if (!v96 && v95 != 0x45835226) {
                    if (v95 != 0x36c1f20f) {
                        v97 = v95;
                        goto L_b243;
                    }
                }
                if ((uint8_t)sub_140140130(v6, v5->f0x8_32, local_48) != 0) {
                    return;
                }
                if (!v96 && v95 != 0x45835226) {
                    v97 = v5->f0x10_32;
                L_b243:
                    if (v97 != 0xe7a8cdf1) {
                        v98 = 0;
                        goto L_b513;
                    }
                }
                v98 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v98 != 0) {
                    return;
                }
                if (!v96 && v95 != 0x45835226) {
                    v97 = v5->f0x10_32;
                L_b513:
                    if (v97 != 0xcd67d489) goto L_b515;
                }
                v98 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v98 != 0) {
                    return;
                }
            L_b515:
                if (!v96 && v95 != 0x45835226) {
                    v99 = v5->f0x10_32;
                    if (v99 != 0xdb982272) {
                        v100 = v99;
                        goto L_b522;
                    }
                }
                v98 = sub_140140340(v5->f0x8_32, local_48);
                if ((uint8_t)v98 == 0) {
                    if (!v96 && v95 != 0x45835226) {
                        v100 = v5->f0x10_32;
                    L_b522:
                        if (v100 != 0x461e92af) {
                            if ((uint8_t)v98 != 0) goto L_b529;
                            goto L_b636;
                        }
                    }
                    v98 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v98 == 0) {
                    if (!v96 && v95 != 0x45835226) {
                        v100 = v5->f0x10_32;
                    L_b636:
                        if (v100 != 0xbfd10c1e) goto L_b675;
                    }
                    v98 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v98 == 0) {
                    if (!v96 && v95 != 0x45835226) {
                        v100 = v5->f0x10_32;
                    L_b675:
                        if (v100 != 0x77861f9e) goto L_b529;
                    }
                    v98 = sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x600000000, local_48);
                }
            L_b529:
                if ((uint8_t)v98 != 0 || (!v96 && v95 != 0x45835226 && v5->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v6, (uint64_t)v5->f0x8_32 | 0x700000000, local_48);
                return;
            default:
                __unreachable();
            }
        }
        VCALL(v5, 2)(v5, local_48);
        if (*(uint32_u *)local_48 != 0x81cdc059) {
            sub_143092520(v5, a1);
            return;
        }
        v5 = (struct s_1404b91d0_33 *)v5->f0x10_64;
        VCALL(v5, 2)(v5, local_48);
        if (*(uint32_u *)local_48 != 0x9fd172e8) {
            sub_143092520(v5, a1);
            return;
        }
    }
    *(uint64_u *)local_48 = 0x3f00000000000000;
    *(uint64_u *)&local_48[8] = 0;
    v22 = sub_143092420(a2, v5->f0x8_32, local_48);
L_b78:
    if ((uint8_t)v22 == 0) {
        return;
    }
L_1404b94b3:
    v101 = *(uint64_u *)&local_48[8];
    a1->f0x0_64 = *(uint64_u *)local_48;
    a1->f0x8_64 = v101;
    return;
}
