#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141104b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_141104b00(void *a1, struct s_141104b00_1 *a2, struct s_141104b00_2 *a3)
{
    struct s_141104ba0_2 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14013fb30_0 *v4;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_141104ba0_2 *)a3->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    sub_141104ba0(&local_2c, *(uint64_u *)a1, v1);
    v2 = local_2c;
    if (v2 != 0) {
        v3 = sub_144e6ea40(a2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_14013fb30_0 *)sub_144e6e9f0(v3);
            sub_14013fb30(v4, &local_30, 0xeacea4de);
            if (v2 != local_30) {
                local_34 = v2;
                sub_1404b8950(v4, 0xeacea4de, &local_34, 0x8000);
                sub_1452bf940(a2, a3, 14);
            }
        }
    }
    return;
}

void sub_141104ba0(void *a1, struct s_141104ba0_1 *a2, struct s_141104ba0_2 *a3)
{
    uint64_t v1, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v89, v90, v94,
        v95, v96, v97, v98;
    struct s_141104ba0_32 *v2;
    int32_t v3;
    struct s_141104ba0_33 *v4;
    struct s_14004d4a0_0 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v15, v17, v18, v19, v21, v23, v24, v25, v27, v29, v30, v31, v33,
        v35, v36, v37, v39, v41, v42, v43, v45, v47, v48, v49, v51, v53, v54, v55, v57, v59, v60, v61,
        v63, v65, v66, v67, v69, v71, v72, v73, v75, v77, v78, v79, v81, v83, v84, v85, v87, v91, v92,
        v93;
    bool v8, v14, v20, v26, v32, v38, v44, v50, v56, v62, v68, v74, v80, v86;
    uint32_t local_38;

    *(uint32_u *)a1 = *(uint32_u *)&g_146ab0194;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0xd6079a33)   == 0) {
        return;
    }
    v1 = sub_1450a3ad0(a3);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return;
                }
            } else if (v3 != 1567806177) {
                return;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return;
            }
        } else if (v3 != -48700163) {
            return;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return;
    }
    v4 = (struct s_141104ba0_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 2)(v4, &local_38);
    if (local_38 != 0x9fd172e8) {
        VCALL(v4, 2)(v4, &local_38);
        if (local_38 == 0xe28aec63) {
            v5 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2->f0x0_64);
            if (v5 == NULL) {
                return;
            }
            v6 = v4->f0xc_32;
            if (v6 > 13) {
                return;
            }
            switch ((uint64_t)v6) {
            case 0:
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b49;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b49:
                    if (v9 != 0xe7a8cdf1) {
                        v10 = 0;
                        goto L_b327;
                    }
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v10 != 0) {
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b327:
                    if (v9 != 0xcd67d489) goto L_b329;
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v10 != 0) {
                    return;
                }
            L_b329:
                if (!v8 && v7 != 0x45835226) {
                    v11 = v4->f0x10_32;
                    if (v11 != 0xdb982272) {
                        v12 = v11;
                        goto L_b336;
                    }
                }
                v10 = sub_14004d6b0(v4->f0x8_32, &local_38);
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b336:
                        if (v12 != 0x461e92af) {
                            if ((uint8_t)v10 != 0) goto L_b545;
                            goto L_b537;
                        }
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b537:
                        if (v12 != 0xbfd10c1e) goto L_b543;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b543:
                        if (v12 != 0x77861f9e) goto L_b545;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b545:
                if ((uint8_t)v10 != 0 || (!v8 && v7 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 1:
                v13 = v4->f0x10_32;
                v14 = v13 == 0xdf3407b5;
                if (!v14 && v13 != 0x45835226) {
                    if (v13 != 0x36c1f20f) {
                        v15 = v13;
                        goto L_b149;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b149:
                    if (v15 != 0xe7a8cdf1) {
                        v16 = 0;
                        goto L_b343;
                    }
                }
                v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v16 != 0) {
                    return;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b343:
                    if (v15 != 0xcd67d489) goto L_b345;
                }
                v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v16 != 0) {
                    return;
                }
            L_b345:
                if (!v14 && v13 != 0x45835226) {
                    v17 = v4->f0x10_32;
                    if (v17 != 0xdb982272) {
                        v18 = v17;
                        goto L_b352;
                    }
                }
                v16 = sub_14004d6b0(v4->f0x8_32, &local_38);
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b352:
                        if (v18 != 0x461e92af) {
                            if ((uint8_t)v16 != 0) goto L_b559;
                            goto L_b551;
                        }
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b551:
                        if (v18 != 0xbfd10c1e) goto L_b557;
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b557:
                        if (v18 != 0x77861f9e) goto L_b559;
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b559:
                if ((uint8_t)v16 != 0 || (!v14 && v13 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 2:
                v19 = v4->f0x10_32;
                v20 = v19 == 0xdf3407b5;
                if (!v20 && v19 != 0x45835226) {
                    if (v19 != 0x36c1f20f) {
                        v21 = v19;
                        goto L_b113;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v4->f0x10_32;
                L_b113:
                    if (v21 != 0xe7a8cdf1) {
                        v22 = 0;
                        goto L_b279;
                    }
                }
                v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v22 != 0) {
                    return;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v4->f0x10_32;
                L_b279:
                    if (v21 != 0xcd67d489) goto L_b281;
                }
                v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v22 != 0) {
                    return;
                }
            L_b281:
                if (!v20 && v19 != 0x45835226) {
                    v23 = v4->f0x10_32;
                    if (v23 != 0xdb982272) {
                        v24 = v23;
                        goto L_b288;
                    }
                }
                v22 = sub_14004d6b0(v4->f0x8_32, &local_38);
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b288:
                        if (v24 != 0x461e92af) {
                            if ((uint8_t)v22 != 0) goto L_b503;
                            goto L_b495;
                        }
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b495:
                        if (v24 != 0xbfd10c1e) goto L_b501;
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b501:
                        if (v24 != 0x77861f9e) goto L_b503;
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b503:
                if ((uint8_t)v22 != 0 || (!v20 && v19 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 3:
                v25 = v4->f0x10_32;
                v26 = v25 == 0xdf3407b5;
                if (!v26 && v25 != 0x45835226) {
                    if (v25 != 0x36c1f20f) {
                        v27 = v25;
                        goto L_b125;
                    }
                }
                if ((uint8_t)sub_14027f120(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v4->f0x10_32;
                L_b125:
                    if (v27 != 0xe7a8cdf1) {
                        v28 = 0;
                        goto L_b295;
                    }
                }
                v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v28 != 0) {
                    return;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v4->f0x10_32;
                L_b295:
                    if (v27 != 0xcd67d489) goto L_b297;
                }
                v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v28 != 0) {
                    return;
                }
            L_b297:
                if (!v26 && v25 != 0x45835226) {
                    v29 = v4->f0x10_32;
                    if (v29 != 0xdb982272) {
                        v30 = v29;
                        goto L_b304;
                    }
                }
                v28 = sub_14027f460(v4->f0x8_32, &local_38);
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b304:
                        if (v30 != 0x461e92af) {
                            if ((uint8_t)v28 != 0) goto L_b517;
                            goto L_b509;
                        }
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b509:
                        if (v30 != 0xbfd10c1e) goto L_b515;
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b515:
                        if (v30 != 0x77861f9e) goto L_b517;
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b517:
                if ((uint8_t)v28 != 0 || (!v26 && v25 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 4:
                v31 = v4->f0x10_32;
                v32 = v31 == 0xdf3407b5;
                if (!v32 && v31 != 0x45835226) {
                    if (v31 != 0x36c1f20f) {
                        v33 = v31;
                        goto L_b77;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v4->f0x10_32;
                L_b77:
                    if (v33 != 0xe7a8cdf1) {
                        v34 = 0;
                        goto L_b231;
                    }
                }
                v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v34 != 0) {
                    return;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v4->f0x10_32;
                L_b231:
                    if (v33 != 0xcd67d489) goto L_b233;
                }
                v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v34 != 0) {
                    return;
                }
            L_b233:
                if (!v32 && v31 != 0x45835226) {
                    v35 = v4->f0x10_32;
                    if (v35 != 0xdb982272) {
                        v36 = v35;
                        goto L_b240;
                    }
                }
                v34 = sub_140140340(v4->f0x8_32, &local_38);
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b240:
                        if (v36 != 0x461e92af) {
                            if ((uint8_t)v34 != 0) goto L_b461;
                            goto L_b453;
                        }
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b453:
                        if (v36 != 0xbfd10c1e) goto L_b459;
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b459:
                        if (v36 != 0x77861f9e) goto L_b461;
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b461:
                if ((uint8_t)v34 != 0 || (!v32 && v31 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 5:
                v37 = v4->f0x10_32;
                v38 = v37 == 0xdf3407b5;
                if (!v38 && v37 != 0x45835226) {
                    if (v37 != 0x36c1f20f) {
                        v39 = v37;
                        goto L_b161;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v38 && v37 != 0x45835226) {
                    v39 = v4->f0x10_32;
                L_b161:
                    if (v39 != 0xe7a8cdf1) {
                        v40 = 0;
                        goto L_b359;
                    }
                }
                v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v40 != 0) {
                    return;
                }
                if (!v38 && v37 != 0x45835226) {
                    v39 = v4->f0x10_32;
                L_b359:
                    if (v39 != 0xcd67d489) goto L_b361;
                }
                v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v40 != 0) {
                    return;
                }
            L_b361:
                if (!v38 && v37 != 0x45835226) {
                    v41 = v4->f0x10_32;
                    if (v41 != 0xdb982272) {
                        v42 = v41;
                        goto L_b368;
                    }
                }
                v40 = sub_140140340(v4->f0x8_32, &local_38);
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b368:
                        if (v42 != 0x461e92af) {
                            if ((uint8_t)v40 != 0) goto L_b573;
                            goto L_b565;
                        }
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b565:
                        if (v42 != 0xbfd10c1e) goto L_b571;
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b571:
                        if (v42 != 0x77861f9e) goto L_b573;
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b573:
                if ((uint8_t)v40 != 0 || (!v38 && v37 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 6:
                v43 = v4->f0x10_32;
                v44 = v43 == 0xdf3407b5;
                if (!v44 && v43 != 0x45835226) {
                    if (v43 != 0x36c1f20f) {
                        v45 = v43;
                        goto L_b185;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v44 && v43 != 0x45835226) {
                    v45 = v4->f0x10_32;
                L_b185:
                    if (v45 != 0xe7a8cdf1) {
                        v46 = 0;
                        goto L_b391;
                    }
                }
                v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v46 != 0) {
                    return;
                }
                if (!v44 && v43 != 0x45835226) {
                    v45 = v4->f0x10_32;
                L_b391:
                    if (v45 != 0xcd67d489) goto L_b393;
                }
                v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v46 != 0) {
                    return;
                }
            L_b393:
                if (!v44 && v43 != 0x45835226) {
                    v47 = v4->f0x10_32;
                    if (v47 != 0xdb982272) {
                        v48 = v47;
                        goto L_b400;
                    }
                }
                v46 = sub_1415a6eb0(v4->f0x8_32, &local_38);
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b400:
                        if (v48 != 0x461e92af) {
                            if ((uint8_t)v46 != 0) goto L_b601;
                            goto L_b593;
                        }
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b593:
                        if (v48 != 0xbfd10c1e) goto L_b599;
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b599:
                        if (v48 != 0x77861f9e) goto L_b601;
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b601:
                if ((uint8_t)v46 != 0 || (!v44 && v43 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 7:
                v49 = v4->f0x10_32;
                v50 = v49 == 0xdf3407b5;
                if (!v50 && v49 != 0x45835226) {
                    if (v49 != 0x36c1f20f) {
                        v51 = v49;
                        goto L_b137;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v4->f0x10_32;
                L_b137:
                    if (v51 != 0xe7a8cdf1) {
                        v52 = 0;
                        goto L_b311;
                    }
                }
                v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v52 != 0) {
                    return;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v4->f0x10_32;
                L_b311:
                    if (v51 != 0xcd67d489) goto L_b313;
                }
                v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v52 != 0) {
                    return;
                }
            L_b313:
                if (!v50 && v49 != 0x45835226) {
                    v53 = v4->f0x10_32;
                    if (v53 != 0xdb982272) {
                        v54 = v53;
                        goto L_b320;
                    }
                }
                v52 = sub_1415a6eb0(v4->f0x8_32, &local_38);
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b320:
                        if (v54 != 0x461e92af) {
                            if ((uint8_t)v52 != 0) goto L_b531;
                            goto L_b523;
                        }
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b523:
                        if (v54 != 0xbfd10c1e) goto L_b529;
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b529:
                        if (v54 != 0x77861f9e) goto L_b531;
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b531:
                if ((uint8_t)v52 != 0 || (!v50 && v49 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 8:
                v55 = v4->f0x10_32;
                v56 = v55 == 0xdf3407b5;
                if (!v56 && v55 != 0x45835226) {
                    if (v55 != 0x36c1f20f) {
                        v57 = v55;
                        goto L_b209;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b209:
                    if (v57 != 0xe7a8cdf1) {
                        v58 = 0;
                        goto L_b423;
                    }
                }
                v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v58 != 0) {
                    return;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b423:
                    if (v57 != 0xcd67d489) goto L_b425;
                }
                v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v58 != 0) {
                    return;
                }
            L_b425:
                if (!v56 && v55 != 0x45835226) {
                    v59 = v4->f0x10_32;
                    if (v59 != 0xdb982272) {
                        v60 = v59;
                        goto L_b432;
                    }
                }
                v58 = sub_1431d5c50(v4->f0x8_32, &local_38);
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b432:
                        if (v60 != 0x461e92af) {
                            if ((uint8_t)v58 != 0) goto L_b629;
                            goto L_b621;
                        }
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b621:
                        if (v60 != 0xbfd10c1e) goto L_b627;
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b627:
                        if (v60 != 0x77861f9e) goto L_b629;
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b629:
                if ((uint8_t)v58 != 0 || (!v56 && v55 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 9:
                v61 = v4->f0x10_32;
                v62 = v61 == 0xdf3407b5;
                if (!v62 && v61 != 0x45835226) {
                    if (v61 != 0x36c1f20f) {
                        v63 = v61;
                        goto L_b101;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v4->f0x10_32;
                L_b101:
                    if (v63 != 0xe7a8cdf1) {
                        v64 = 0;
                        goto L_b263;
                    }
                }
                v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v64 != 0) {
                    return;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v4->f0x10_32;
                L_b263:
                    if (v63 != 0xcd67d489) goto L_b265;
                }
                v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v64 != 0) {
                    return;
                }
            L_b265:
                if (!v62 && v61 != 0x45835226) {
                    v65 = v4->f0x10_32;
                    if (v65 != 0xdb982272) {
                        v66 = v65;
                        goto L_b272;
                    }
                }
                v64 = sub_1431d7640(v4->f0x8_32, &local_38);
                if ((uint8_t)v64 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v66 = v4->f0x10_32;
                    L_b272:
                        if (v66 != 0x461e92af) {
                            if ((uint8_t)v64 != 0) goto L_b489;
                            goto L_b481;
                        }
                    }
                    v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v64 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v66 = v4->f0x10_32;
                    L_b481:
                        if (v66 != 0xbfd10c1e) goto L_b487;
                    }
                    v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v64 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v66 = v4->f0x10_32;
                    L_b487:
                        if (v66 != 0x77861f9e) goto L_b489;
                    }
                    v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b489:
                if ((uint8_t)v64 != 0 || (!v62 && v61 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 10:
                v67 = v4->f0x10_32;
                v68 = v67 == 0xdf3407b5;
                if (!v68 && v67 != 0x45835226) {
                    if (v67 != 0x36c1f20f) {
                        v69 = v67;
                        goto L_b197;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v68 && v67 != 0x45835226) {
                    v69 = v4->f0x10_32;
                L_b197:
                    if (v69 != 0xe7a8cdf1) {
                        v70 = 0;
                        goto L_b407;
                    }
                }
                v70 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v70 != 0) {
                    return;
                }
                if (!v68 && v67 != 0x45835226) {
                    v69 = v4->f0x10_32;
                L_b407:
                    if (v69 != 0xcd67d489) goto L_b409;
                }
                v70 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v70 != 0) {
                    return;
                }
            L_b409:
                if (!v68 && v67 != 0x45835226) {
                    v71 = v4->f0x10_32;
                    if (v71 != 0xdb982272) {
                        v72 = v71;
                        goto L_b416;
                    }
                }
                v70 = sub_1431d7640(v4->f0x8_32, &local_38);
                if ((uint8_t)v70 == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v72 = v4->f0x10_32;
                    L_b416:
                        if (v72 != 0x461e92af) {
                            if ((uint8_t)v70 != 0) goto L_b615;
                            goto L_b607;
                        }
                    }
                    v70 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v70 == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v72 = v4->f0x10_32;
                    L_b607:
                        if (v72 != 0xbfd10c1e) goto L_b613;
                    }
                    v70 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v70 == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v72 = v4->f0x10_32;
                    L_b613:
                        if (v72 != 0x77861f9e) goto L_b615;
                    }
                    v70 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b615:
                if ((uint8_t)v70 != 0 || (!v68 && v67 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 11:
                v73 = v4->f0x10_32;
                v74 = v73 == 0xdf3407b5;
                if (!v74 && v73 != 0x45835226) {
                    if (v73 != 0x36c1f20f) {
                        v75 = v73;
                        goto L_b65;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v74 && v73 != 0x45835226) {
                    v75 = v4->f0x10_32;
                L_b65:
                    if (v75 != 0xe7a8cdf1) {
                        v76 = 0;
                        goto L_b215;
                    }
                }
                v76 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v76 != 0) {
                    return;
                }
                if (!v74 && v73 != 0x45835226) {
                    v75 = v4->f0x10_32;
                L_b215:
                    if (v75 != 0xcd67d489) goto L_b217;
                }
                v76 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v76 != 0) {
                    return;
                }
            L_b217:
                if (!v74 && v73 != 0x45835226) {
                    v77 = v4->f0x10_32;
                    if (v77 != 0xdb982272) {
                        v78 = v77;
                        goto L_b224;
                    }
                }
                v76 = sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, &local_38);
                if ((uint8_t)v76 == 0) {
                    if (!v74 && v73 != 0x45835226) {
                        v78 = v4->f0x10_32;
                    L_b224:
                        if (v78 != 0x461e92af) {
                            if ((uint8_t)v76 != 0) goto L_b447;
                            goto L_b439;
                        }
                    }
                    v76 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v76 == 0) {
                    if (!v74 && v73 != 0x45835226) {
                        v78 = v4->f0x10_32;
                    L_b439:
                        if (v78 != 0xbfd10c1e) goto L_b445;
                    }
                    v76 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v76 == 0) {
                    if (!v74 && v73 != 0x45835226) {
                        v78 = v4->f0x10_32;
                    L_b445:
                        if (v78 != 0x77861f9e) goto L_b447;
                    }
                    v76 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b447:
                if ((uint8_t)v76 != 0 || (!v74 && v73 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 12:
                v79 = v4->f0x10_32;
                v80 = v79 == 0xdf3407b5;
                if (!v80 && v79 != 0x45835226) {
                    if (v79 != 0x36c1f20f) {
                        v81 = v79;
                        goto L_b89;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v80 && v79 != 0x45835226) {
                    v81 = v4->f0x10_32;
                L_b89:
                    if (v81 != 0xe7a8cdf1) {
                        v82 = 0;
                        goto L_b247;
                    }
                }
                v82 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v82 != 0) {
                    return;
                }
                if (!v80 && v79 != 0x45835226) {
                    v81 = v4->f0x10_32;
                L_b247:
                    if (v81 != 0xcd67d489) goto L_b249;
                }
                v82 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v82 != 0) {
                    return;
                }
            L_b249:
                if (!v80 && v79 != 0x45835226) {
                    v83 = v4->f0x10_32;
                    if (v83 != 0xdb982272) {
                        v84 = v83;
                        goto L_b256;
                    }
                }
                v82 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, &local_38);
                if ((uint8_t)v82 == 0) {
                    if (!v80 && v79 != 0x45835226) {
                        v84 = v4->f0x10_32;
                    L_b256:
                        if (v84 != 0x461e92af) {
                            if ((uint8_t)v82 != 0) goto L_b475;
                            goto L_b467;
                        }
                    }
                    v82 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v82 == 0) {
                    if (!v80 && v79 != 0x45835226) {
                        v84 = v4->f0x10_32;
                    L_b467:
                        if (v84 != 0xbfd10c1e) goto L_b473;
                    }
                    v82 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v82 == 0) {
                    if (!v80 && v79 != 0x45835226) {
                        v84 = v4->f0x10_32;
                    L_b473:
                        if (v84 != 0x77861f9e) goto L_b475;
                    }
                    v82 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b475:
                if ((uint8_t)v82 != 0 || (!v80 && v79 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 13:
                local_38 = 0;
                v85 = v4->f0x10_32;
                v86 = v85 == 0xdf3407b5;
                if (!v86 && v85 != 0x45835226) {
                    if (v85 != 0x36c1f20f) {
                        v87 = v85;
                        goto L_b173;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, &local_38) != 0) {
                    *(uint32_u *)a1 = local_38;
                    return;
                }
                if (!v86 && v85 != 0x45835226) {
                    v87 = v4->f0x10_32;
                L_b173:
                    if (v87 != 0xe7a8cdf1) {
                        v88 = 0;
                        goto L_b375;
                    }
                }
                v89 = v4->f0x8_32;
                local_38 = 0;
                v88 = sub_140140130(v5, v89 | 0x200000000, &local_38);
                if ((uint8_t)v88 != 0) {
                    *(uint32_u *)a1 = local_38;
                    return;
                }
                if (!v86 && v85 != 0x45835226) {
                    v87 = v4->f0x10_32;
                L_b375:
                    if (v87 != 0xcd67d489) goto L_b377;
                }
                v90 = v4->f0x8_32;
                local_38 = 0;
                v88 = sub_140140130(v5, v90 | 0x300000000, &local_38);
                if ((uint8_t)v88 != 0) {
                    *(uint32_u *)a1 = local_38;
                    return;
                }
            L_b377:
                if (!v86 && v85 != 0x45835226) {
                    v91 = v4->f0x10_32;
                    if (v91 != 0xdb982272) {
                        v92 = v91;
                        goto L_b384;
                    }
                }
                v93 = v4->f0x8_32;
                local_38 = 0;
                v88 = sub_140140340(v93, &local_38);
                if ((uint8_t)v88 == 0) {
                    if (!v86 && v85 != 0x45835226) {
                        v92 = v4->f0x10_32;
                    L_b384:
                        if (v92 != 0x461e92af) {
                            if ((uint8_t)v88 != 0) break;
                            goto L_b579;
                        }
                    }
                    v94 = v4->f0x8_32;
                    local_38 = 0;
                    v88 = sub_140140130(v5, v94 | 0x100000000, &local_38);
                }
                if ((uint8_t)v88 == 0) {
                    if (!v86 && v85 != 0x45835226) {
                        v92 = v4->f0x10_32;
                    L_b579:
                        if (v92 != 0xbfd10c1e) goto L_b585;
                    }
                    v95 = v4->f0x8_32;
                    local_38 = 0;
                    v88 = sub_140140130(v5, v95 | 0x500000000, &local_38);
                }
                if ((uint8_t)v88 != 0) break;
                if (!v86 && v85 != 0x45835226) {
                    v92 = v4->f0x10_32;
                L_b585:
                    if (v92 != 0x77861f9e) break;
                }
                v96 = v4->f0x8_32;
                local_38 = 0;
                v88 = sub_140140130(v5, v96 | 0x600000000, &local_38);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v88 != 0) {
                *(uint32_u *)a1 = local_38;
                return;
            }
            if (v86 || v85 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                v97 = v4->f0x8_32;
                local_38 = 0;
                v98 = sub_140140130(v5, v97 | 0x700000000, &local_38);
                goto L_b36;
            }
            return;
        }
        VCALL(v4, 2)(v4, &local_38);
        if (local_38 != 0x81cdc059) {
            sub_1430923e0(v4, a1);
            return;
        }
        v4 = (struct s_141104ba0_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, &local_38);
        if (local_38 != 0x9fd172e8) {
            sub_1430923e0(v4, a1);
            return;
        }
    }
    local_38 = 0;
    v98 = sub_1430922e0(a2, v4->f0x8_32, &local_38);
L_b36:
    if ((uint8_t)v98 != 0) {
        *(uint32_u *)a1 = local_38;
    }
    return;
}
