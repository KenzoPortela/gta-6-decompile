#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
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
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/physics/physics_144e6d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a3b20.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int8_t sub_1450a1c90(struct s_1450a1c90_0 *a1, struct s_1450a1c90_1 *a2)
{
    uint64_t v1, v10, v11, v12, v13, v17, v18, v19, v20, v21, v26, v32, v38, v44, v50, v56, v62, v68,
        v74, v80, v86, v92, v98;
    struct s_1450a1c90_32 *v2;
    uint32_t v3;
    struct s_1450a1c90_33 *v4;
    struct s_14004d4a0_0 *v5;
    uint32_t v6, v7, v9, v14, v15, v16, v22, v23, v25, v27, v28, v29, v31, v33, v34, v35, v37, v39, v40,
        v41, v43, v45, v46, v47, v49, v51, v52, v53, v55, v57, v58, v59, v61, v63, v64, v65, v67, v69,
        v70, v71, v73, v75, v76, v77, v79, v81, v82, v83, v85, v87, v88, v89, v91, v93, v94, v95, v97,
        v99, v100;
    bool v8, v24, v30, v36, v42, v48, v54, v60, v66, v72, v78, v84, v90, v96;
    uint8_t local_38[4];
    uint8_t local_19;

    local_19 = *(uint8_t *)&g_147f0a3f0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x8e6d4098)   == 0) {
        return local_19;
    }
    v1 = sub_1450a3ad0(a2);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return local_19;
    }
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return local_19;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return local_19;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return local_19;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return local_19;
                }
            } else if (v3 != 1567806177) {
                return local_19;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return local_19;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return local_19;
            }
        } else if (v3 != -48700163) {
            return local_19;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return local_19;
    }
    v4 = (struct s_1450a1c90_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return local_19;
    }
    VCALL(v4, 2)(v4, local_38);
    if (__builtin_expect(!!(*(uint32_u *)local_38 != 0x9fd172e8), 1)) {
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 == 0xe28aec63) {
            v5 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1->f0x0_64);
            if (v5 == NULL) {
                return local_19;
            }
            v6 = v4->f0xc_32;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b55;
                    }
                }
                v10 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                if ((uint8_t)sub_14004d4a0(v5, v10, local_38) != 0) {
                    local_19 = *(uint8_t *)local_38;
                    return local_19;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b55:
                    if (v9 != 0xe7a8cdf1) {
                        v11 = 0;
                        goto L_b57;
                    }
                }
                v12 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v11 = sub_14004d4a0(v5, v12 | 0x200000000, local_38);
                if ((uint8_t)v11 != 0) {
                    local_19 = *(uint8_t *)local_38;
                    return local_19;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b57:
                    if (v9 != 0xcd67d489) goto L_b58;
                }
                v13 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v11 = sub_14004d4a0(v5, v13 | 0x300000000, local_38);
                if ((uint8_t)v11 != 0) {
                    local_19 = *(uint8_t *)local_38;
                    return local_19;
                }
            L_b58:
                if (!v8 && v7 != 0x45835226) {
                    v14 = v4->f0x10_32;
                    if (__builtin_expect(!!(v14 != 0xdb982272), 1)) {
                        v15 = v14;
                        goto L_b73;
                    }
                }
                v16 = v4->f0x8_32;
                *(uint8_t *)local_38 = 0;
                v11 = sub_14004d6b0(v16, local_38);
                if ((uint8_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b73:
                        if (__builtin_expect(!!(v15 != 0x461e92af), 1)) {
                            if ((uint8_t)v11 != 0) goto L_b77;
                            goto L_b75;
                        }
                    }
                    v17 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v11 = sub_14004d4a0(v5, v17 | 0x100000000, local_38);
                }
                if ((uint8_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b75:
                        if (v15 != 0xbfd10c1e) goto L_b76;
                    }
                    v18 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v11 = sub_14004d4a0(v5, v18 | 0x500000000, local_38);
                }
                if ((uint8_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b76:
                        if (v15 != 0x77861f9e) goto L_b77;
                    }
                    v19 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v11 = sub_14004d4a0(v5, v19 | 0x600000000, local_38);
                }
            L_b77:
                if ((uint8_t)v11 != 0) {
                    local_19 = *(uint8_t *)local_38;
                    return local_19;
                }
                if (__builtin_expect(!!(v8 || v7 == 0x45835226 || v4->f0x10_32 == 0x5ce90019), 0)) {
                    v20 = v4->f0x8_32;
                    *(uint8_t *)local_38 = 0;
                    v21 = sub_14004d4a0(v5, v20 | 0x700000000, local_38);
                    goto L_b102;
                }
                return local_19;
            }
            v22 = v6 - 1;
            if (v22 > 12) {
                return local_19;
            }
            switch ((uint64_t)v22) {
            case 0:
                v23 = v4->f0x10_32;
                v24 = v23 == 0xdf3407b5;
                if (!v24 && v23 != 0x45835226) {
                    if (v23 != 0x36c1f20f) {
                        v25 = v23;
                        goto L_b95;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v24 && v23 != 0x45835226) {
                    v25 = v4->f0x10_32;
                L_b95:
                    if (v25 != 0xe7a8cdf1) {
                        v26 = 0;
                        goto L_b249;
                    }
                }
                v26 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v26 != 0) {
                    return local_19;
                }
                if (!v24 && v23 != 0x45835226) {
                    v25 = v4->f0x10_32;
                L_b249:
                    if (v25 != 0xcd67d489) goto L_b251;
                }
                v26 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v26 != 0) {
                    return local_19;
                }
            L_b251:
                if (!v24 && v23 != 0x45835226) {
                    v27 = v4->f0x10_32;
                    if (v27 != 0xdb982272) {
                        v28 = v27;
                        goto L_b258;
                    }
                }
                v26 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v26 == 0) {
                    if (!v24 && v23 != 0x45835226) {
                        v28 = v4->f0x10_32;
                    L_b258:
                        if (__builtin_expect(!!(v28 != 0x461e92af), 1)) {
                            if ((uint8_t)v26 != 0) goto L_b465;
                            goto L_b457;
                        }
                    }
                    v26 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v26 == 0) {
                    if (!v24 && v23 != 0x45835226) {
                        v28 = v4->f0x10_32;
                    L_b457:
                        if (v28 != 0xbfd10c1e) goto L_b463;
                    }
                    v26 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v26 == 0) {
                    if (!v24 && v23 != 0x45835226) {
                        v28 = v4->f0x10_32;
                    L_b463:
                        if (v28 != 0x77861f9e) goto L_b465;
                    }
                    v26 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b465:
                if ((uint8_t)v26 != 0 || (!v24 && v23 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 1:
                v29 = v4->f0x10_32;
                v30 = v29 == 0xdf3407b5;
                if (!v30 && v29 != 0x45835226) {
                    if (v29 != 0x36c1f20f) {
                        v31 = v29;
                        goto L_b111;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v30 && v29 != 0x45835226) {
                    v31 = v4->f0x10_32;
                L_b111:
                    if (v31 != 0xe7a8cdf1) {
                        v32 = 0;
                        goto L_b265;
                    }
                }
                v32 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v32 != 0) {
                    return local_19;
                }
                if (!v30 && v29 != 0x45835226) {
                    v31 = v4->f0x10_32;
                L_b265:
                    if (v31 != 0xcd67d489) goto L_b267;
                }
                v32 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v32 != 0) {
                    return local_19;
                }
            L_b267:
                if (!v30 && v29 != 0x45835226) {
                    v33 = v4->f0x10_32;
                    if (v33 != 0xdb982272) {
                        v34 = v33;
                        goto L_b274;
                    }
                }
                v32 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v32 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v34 = v4->f0x10_32;
                    L_b274:
                        if (v34 != 0x461e92af) {
                            if ((uint8_t)v32 != 0) goto L_b479;
                            goto L_b471;
                        }
                    }
                    v32 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v32 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v34 = v4->f0x10_32;
                    L_b471:
                        if (v34 != 0xbfd10c1e) goto L_b477;
                    }
                    v32 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v32 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v34 = v4->f0x10_32;
                    L_b477:
                        if (v34 != 0x77861f9e) goto L_b479;
                    }
                    v32 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b479:
                if ((uint8_t)v32 != 0 || (!v30 && v29 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 2:
                v35 = v4->f0x10_32;
                v36 = v35 == 0xdf3407b5;
                if (!v36 && v35 != 0x45835226) {
                    if (__builtin_expect(!!(v35 != 0x36c1f20f), 0)) {
                        v37 = v35;
                        goto L_b123;
                    }
                }
                if ((uint8_t)sub_14027f120(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v36 && v35 != 0x45835226) {
                    v37 = v4->f0x10_32;
                L_b123:
                    if (v37 != 0xe7a8cdf1) {
                        v38 = 0;
                        goto L_b281;
                    }
                }
                v38 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v38 != 0) {
                    return local_19;
                }
                if (!v36 && v35 != 0x45835226) {
                    v37 = v4->f0x10_32;
                L_b281:
                    if (v37 != 0xcd67d489) goto L_b283;
                }
                v38 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v38 != 0) {
                    return local_19;
                }
            L_b283:
                if (!v36 && v35 != 0x45835226) {
                    v39 = v4->f0x10_32;
                    if (v39 != 0xdb982272) {
                        v40 = v39;
                        goto L_b290;
                    }
                }
                v38 = sub_14027f460(v4->f0x8_32, local_38);
                if ((uint8_t)v38 == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v40 = v4->f0x10_32;
                    L_b290:
                        if (v40 != 0x461e92af) {
                            if ((uint8_t)v38 != 0) goto L_b493;
                            goto L_b485;
                        }
                    }
                    v38 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v38 == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v40 = v4->f0x10_32;
                    L_b485:
                        if (v40 != 0xbfd10c1e) goto L_b491;
                    }
                    v38 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v38 == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v40 = v4->f0x10_32;
                    L_b491:
                        if (v40 != 0x77861f9e) goto L_b493;
                    }
                    v38 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b493:
                if ((uint8_t)v38 != 0 || (!v36 && v35 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 3:
                v41 = v4->f0x10_32;
                v42 = v41 == 0xdf3407b5;
                if (!v42 && v41 != 0x45835226) {
                    if (__builtin_expect(!!(v41 != 0x36c1f20f), 0)) {
                        v43 = v41;
                        goto L_b135;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v4->f0x10_32;
                L_b135:
                    if (v43 != 0xe7a8cdf1) {
                        v44 = 0;
                        goto L_b297;
                    }
                }
                v44 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v44 != 0) {
                    return local_19;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v4->f0x10_32;
                L_b297:
                    if (v43 != 0xcd67d489) goto L_b299;
                }
                v44 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v44 != 0) {
                    return local_19;
                }
            L_b299:
                if (!v42 && v41 != 0x45835226) {
                    v45 = v4->f0x10_32;
                    if (v45 != 0xdb982272) {
                        v46 = v45;
                        goto L_b306;
                    }
                }
                v44 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v44 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v46 = v4->f0x10_32;
                    L_b306:
                        if (v46 != 0x461e92af) {
                            if ((uint8_t)v44 != 0) goto L_b507;
                            goto L_b499;
                        }
                    }
                    v44 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v44 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v46 = v4->f0x10_32;
                    L_b499:
                        if (v46 != 0xbfd10c1e) goto L_b505;
                    }
                    v44 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v44 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v46 = v4->f0x10_32;
                    L_b505:
                        if (v46 != 0x77861f9e) goto L_b507;
                    }
                    v44 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b507:
                if ((uint8_t)v44 != 0 || (!v42 && v41 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 4:
                v47 = v4->f0x10_32;
                v48 = v47 == 0xdf3407b5;
                if (!v48 && v47 != 0x45835226) {
                    if (v47 != 0x36c1f20f) {
                        v49 = v47;
                        goto L_b147;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v48 && v47 != 0x45835226) {
                    v49 = v4->f0x10_32;
                L_b147:
                    if (v49 != 0xe7a8cdf1) {
                        v50 = 0;
                        goto L_b313;
                    }
                }
                v50 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v50 != 0) {
                    return local_19;
                }
                if (!v48 && v47 != 0x45835226) {
                    v49 = v4->f0x10_32;
                L_b313:
                    if (v49 != 0xcd67d489) goto L_b315;
                }
                v50 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v50 != 0) {
                    return local_19;
                }
            L_b315:
                if (!v48 && v47 != 0x45835226) {
                    v51 = v4->f0x10_32;
                    if (v51 != 0xdb982272) {
                        v52 = v51;
                        goto L_b322;
                    }
                }
                v50 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v50 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v52 = v4->f0x10_32;
                    L_b322:
                        if (v52 != 0x461e92af) {
                            if ((uint8_t)v50 != 0) goto L_b521;
                            goto L_b513;
                        }
                    }
                    v50 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v50 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v52 = v4->f0x10_32;
                    L_b513:
                        if (v52 != 0xbfd10c1e) goto L_b519;
                    }
                    v50 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v50 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v52 = v4->f0x10_32;
                    L_b519:
                        if (v52 != 0x77861f9e) goto L_b521;
                    }
                    v50 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b521:
                if ((uint8_t)v50 != 0 || (!v48 && v47 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 5:
                v53 = v4->f0x10_32;
                v54 = v53 == 0xdf3407b5;
                if (!v54 && v53 != 0x45835226) {
                    if (v53 != 0x36c1f20f) {
                        v55 = v53;
                        goto L_b159;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v54 && v53 != 0x45835226) {
                    v55 = v4->f0x10_32;
                L_b159:
                    if (v55 != 0xe7a8cdf1) {
                        v56 = 0;
                        goto L_b329;
                    }
                }
                v56 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v56 != 0) {
                    return local_19;
                }
                if (!v54 && v53 != 0x45835226) {
                    v55 = v4->f0x10_32;
                L_b329:
                    if (v55 != 0xcd67d489) goto L_b331;
                }
                v56 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v56 != 0) {
                    return local_19;
                }
            L_b331:
                if (!v54 && v53 != 0x45835226) {
                    v57 = v4->f0x10_32;
                    if (v57 != 0xdb982272) {
                        v58 = v57;
                        goto L_b338;
                    }
                }
                v56 = sub_1415a6eb0(v4->f0x8_32, local_38);
                if ((uint8_t)v56 == 0) {
                    if (!v54 && v53 != 0x45835226) {
                        v58 = v4->f0x10_32;
                    L_b338:
                        if (v58 != 0x461e92af) {
                            if ((uint8_t)v56 != 0) goto L_b535;
                            goto L_b527;
                        }
                    }
                    v56 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v56 == 0) {
                    if (!v54 && v53 != 0x45835226) {
                        v58 = v4->f0x10_32;
                    L_b527:
                        if (v58 != 0xbfd10c1e) goto L_b533;
                    }
                    v56 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v56 == 0) {
                    if (!v54 && v53 != 0x45835226) {
                        v58 = v4->f0x10_32;
                    L_b533:
                        if (v58 != 0x77861f9e) goto L_b535;
                    }
                    v56 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b535:
                if ((uint8_t)v56 != 0 || (!v54 && v53 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 6:
                v59 = v4->f0x10_32;
                v60 = v59 == 0xdf3407b5;
                if (!v60 && v59 != 0x45835226) {
                    if (v59 != 0x36c1f20f) {
                        v61 = v59;
                        goto L_b171;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v60 && v59 != 0x45835226) {
                    v61 = v4->f0x10_32;
                L_b171:
                    if (v61 != 0xe7a8cdf1) {
                        v62 = 0;
                        goto L_b345;
                    }
                }
                v62 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v62 != 0) {
                    return local_19;
                }
                if (!v60 && v59 != 0x45835226) {
                    v61 = v4->f0x10_32;
                L_b345:
                    if (v61 != 0xcd67d489) goto L_b347;
                }
                v62 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v62 != 0) {
                    return local_19;
                }
            L_b347:
                if (!v60 && v59 != 0x45835226) {
                    v63 = v4->f0x10_32;
                    if (v63 != 0xdb982272) {
                        v64 = v63;
                        goto L_b354;
                    }
                }
                v62 = sub_1415a6eb0(v4->f0x8_32, local_38);
                if ((uint8_t)v62 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v64 = v4->f0x10_32;
                    L_b354:
                        if (v64 != 0x461e92af) {
                            if ((uint8_t)v62 != 0) goto L_b549;
                            goto L_b541;
                        }
                    }
                    v62 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v62 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v64 = v4->f0x10_32;
                    L_b541:
                        if (v64 != 0xbfd10c1e) goto L_b547;
                    }
                    v62 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v62 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v64 = v4->f0x10_32;
                    L_b547:
                        if (v64 != 0x77861f9e) goto L_b549;
                    }
                    v62 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b549:
                if ((uint8_t)v62 != 0 || (!v60 && v59 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 7:
                v65 = v4->f0x10_32;
                v66 = v65 == 0xdf3407b5;
                if (!v66 && v65 != 0x45835226) {
                    if (v65 != 0x36c1f20f) {
                        v67 = v65;
                        goto L_b183;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v66 && v65 != 0x45835226) {
                    v67 = v4->f0x10_32;
                L_b183:
                    if (v67 != 0xe7a8cdf1) {
                        v68 = 0;
                        goto L_b361;
                    }
                }
                v68 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v68 != 0) {
                    return local_19;
                }
                if (!v66 && v65 != 0x45835226) {
                    v67 = v4->f0x10_32;
                L_b361:
                    if (v67 != 0xcd67d489) goto L_b363;
                }
                v68 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v68 != 0) {
                    return local_19;
                }
            L_b363:
                if (!v66 && v65 != 0x45835226) {
                    v69 = v4->f0x10_32;
                    if (v69 != 0xdb982272) {
                        v70 = v69;
                        goto L_b370;
                    }
                }
                v68 = sub_1431d5c50(v4->f0x8_32, local_38);
                if ((uint8_t)v68 == 0) {
                    if (!v66 && v65 != 0x45835226) {
                        v70 = v4->f0x10_32;
                    L_b370:
                        if (v70 != 0x461e92af) {
                            if ((uint8_t)v68 != 0) goto L_b563;
                            goto L_b555;
                        }
                    }
                    v68 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v68 == 0) {
                    if (!v66 && v65 != 0x45835226) {
                        v70 = v4->f0x10_32;
                    L_b555:
                        if (v70 != 0xbfd10c1e) goto L_b561;
                    }
                    v68 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v68 == 0) {
                    if (!v66 && v65 != 0x45835226) {
                        v70 = v4->f0x10_32;
                    L_b561:
                        if (v70 != 0x77861f9e) goto L_b563;
                    }
                    v68 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b563:
                if ((uint8_t)v68 != 0 || (!v66 && v65 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 8:
                v71 = v4->f0x10_32;
                v72 = v71 == 0xdf3407b5;
                if (!v72 && v71 != 0x45835226) {
                    if (v71 != 0x36c1f20f) {
                        v73 = v71;
                        goto L_b195;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v72 && v71 != 0x45835226) {
                    v73 = v4->f0x10_32;
                L_b195:
                    if (v73 != 0xe7a8cdf1) {
                        v74 = 0;
                        goto L_b377;
                    }
                }
                v74 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v74 != 0) {
                    return local_19;
                }
                if (!v72 && v71 != 0x45835226) {
                    v73 = v4->f0x10_32;
                L_b377:
                    if (v73 != 0xcd67d489) goto L_b379;
                }
                v74 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v74 != 0) {
                    return local_19;
                }
            L_b379:
                if (!v72 && v71 != 0x45835226) {
                    v75 = v4->f0x10_32;
                    if (v75 != 0xdb982272) {
                        v76 = v75;
                        goto L_b386;
                    }
                }
                v74 = sub_1431d7640(v4->f0x8_32, local_38);
                if ((uint8_t)v74 == 0) {
                    if (!v72 && v71 != 0x45835226) {
                        v76 = v4->f0x10_32;
                    L_b386:
                        if (v76 != 0x461e92af) {
                            if ((uint8_t)v74 != 0) goto L_b577;
                            goto L_b569;
                        }
                    }
                    v74 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v74 == 0) {
                    if (!v72 && v71 != 0x45835226) {
                        v76 = v4->f0x10_32;
                    L_b569:
                        if (v76 != 0xbfd10c1e) goto L_b575;
                    }
                    v74 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v74 == 0) {
                    if (!v72 && v71 != 0x45835226) {
                        v76 = v4->f0x10_32;
                    L_b575:
                        if (v76 != 0x77861f9e) goto L_b577;
                    }
                    v74 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b577:
                if ((uint8_t)v74 != 0 || (!v72 && v71 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 9:
                v77 = v4->f0x10_32;
                v78 = v77 == 0xdf3407b5;
                if (!v78 && v77 != 0x45835226) {
                    if (v77 != 0x36c1f20f) {
                        v79 = v77;
                        goto L_b207;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v4->f0x10_32;
                L_b207:
                    if (v79 != 0xe7a8cdf1) {
                        v80 = 0;
                        goto L_b393;
                    }
                }
                v80 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v80 != 0) {
                    return local_19;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v4->f0x10_32;
                L_b393:
                    if (v79 != 0xcd67d489) goto L_b395;
                }
                v80 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v80 != 0) {
                    return local_19;
                }
            L_b395:
                if (!v78 && v77 != 0x45835226) {
                    v81 = v4->f0x10_32;
                    if (v81 != 0xdb982272) {
                        v82 = v81;
                        goto L_b402;
                    }
                }
                v80 = sub_1431d7640(v4->f0x8_32, local_38);
                if ((uint8_t)v80 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v82 = v4->f0x10_32;
                    L_b402:
                        if (v82 != 0x461e92af) {
                            if ((uint8_t)v80 != 0) goto L_b591;
                            goto L_b583;
                        }
                    }
                    v80 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v80 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v82 = v4->f0x10_32;
                    L_b583:
                        if (v82 != 0xbfd10c1e) goto L_b589;
                    }
                    v80 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v80 == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v82 = v4->f0x10_32;
                    L_b589:
                        if (v82 != 0x77861f9e) goto L_b591;
                    }
                    v80 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b591:
                if ((uint8_t)v80 != 0 || (!v78 && v77 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 10:
                v83 = v4->f0x10_32;
                v84 = v83 == 0xdf3407b5;
                if (!v84 && v83 != 0x45835226) {
                    if (v83 != 0x36c1f20f) {
                        v85 = v83;
                        goto L_b219;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v84 && v83 != 0x45835226) {
                    v85 = v4->f0x10_32;
                L_b219:
                    if (v85 != 0xe7a8cdf1) {
                        v86 = 0;
                        goto L_b409;
                    }
                }
                v86 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v86 != 0) {
                    return local_19;
                }
                if (!v84 && v83 != 0x45835226) {
                    v85 = v4->f0x10_32;
                L_b409:
                    if (v85 != 0xcd67d489) goto L_b411;
                }
                v86 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v86 != 0) {
                    return local_19;
                }
            L_b411:
                if (!v84 && v83 != 0x45835226) {
                    v87 = v4->f0x10_32;
                    if (v87 != 0xdb982272) {
                        v88 = v87;
                        goto L_b418;
                    }
                }
                v86 = sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v86 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v88 = v4->f0x10_32;
                    L_b418:
                        if (v88 != 0x461e92af) {
                            if ((uint8_t)v86 != 0) goto L_b605;
                            goto L_b597;
                        }
                    }
                    v86 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v86 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v88 = v4->f0x10_32;
                    L_b597:
                        if (v88 != 0xbfd10c1e) goto L_b603;
                    }
                    v86 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v86 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v88 = v4->f0x10_32;
                    L_b603:
                        if (v88 != 0x77861f9e) goto L_b605;
                    }
                    v86 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b605:
                if ((uint8_t)v86 != 0 || (!v84 && v83 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 11:
                v89 = v4->f0x10_32;
                v90 = v89 == 0xdf3407b5;
                if (!v90 && v89 != 0x45835226) {
                    if (v89 != 0x36c1f20f) {
                        v91 = v89;
                        goto L_b231;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v90 && v89 != 0x45835226) {
                    v91 = v4->f0x10_32;
                L_b231:
                    if (v91 != 0xe7a8cdf1) {
                        v92 = 0;
                        goto L_b425;
                    }
                }
                v92 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v92 != 0) {
                    return local_19;
                }
                if (!v90 && v89 != 0x45835226) {
                    v91 = v4->f0x10_32;
                L_b425:
                    if (v91 != 0xcd67d489) goto L_b427;
                }
                v92 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v92 != 0) {
                    return local_19;
                }
            L_b427:
                if (!v90 && v89 != 0x45835226) {
                    v93 = v4->f0x10_32;
                    if (v93 != 0xdb982272) {
                        v94 = v93;
                        goto L_b434;
                    }
                }
                v92 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v92 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v94 = v4->f0x10_32;
                    L_b434:
                        if (v94 != 0x461e92af) {
                            if ((uint8_t)v92 != 0) goto L_b619;
                            goto L_b611;
                        }
                    }
                    v92 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v92 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v94 = v4->f0x10_32;
                    L_b611:
                        if (v94 != 0xbfd10c1e) goto L_b617;
                    }
                    v92 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v92 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v94 = v4->f0x10_32;
                    L_b617:
                        if (v94 != 0x77861f9e) goto L_b619;
                    }
                    v92 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b619:
                if ((uint8_t)v92 != 0 || (!v90 && v89 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            case 12:
                v95 = v4->f0x10_32;
                v96 = v95 == 0xdf3407b5;
                if (!v96 && v95 != 0x45835226) {
                    if (v95 != 0x36c1f20f) {
                        v97 = v95;
                        goto L_b243;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return local_19;
                }
                if (!v96 && v95 != 0x45835226) {
                    v97 = v4->f0x10_32;
                L_b243:
                    if (v97 != 0xe7a8cdf1) {
                        v98 = 0;
                        goto L_b441;
                    }
                }
                v98 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v98 != 0) {
                    return local_19;
                }
                if (!v96 && v95 != 0x45835226) {
                    v97 = v4->f0x10_32;
                L_b441:
                    if (v97 != 0xcd67d489) goto L_b443;
                }
                v98 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v98 != 0) {
                    return local_19;
                }
            L_b443:
                if (!v96 && v95 != 0x45835226) {
                    v99 = v4->f0x10_32;
                    if (v99 != 0xdb982272) {
                        v100 = v99;
                        goto L_b450;
                    }
                }
                v98 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v98 == 0) {
                    if (!v96 && v95 != 0x45835226) {
                        v100 = v4->f0x10_32;
                    L_b450:
                        if (v100 != 0x461e92af) {
                            if ((uint8_t)v98 != 0) goto L_b633;
                            goto L_b625;
                        }
                    }
                    v98 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v98 == 0) {
                    if (!v96 && v95 != 0x45835226) {
                        v100 = v4->f0x10_32;
                    L_b625:
                        if (v100 != 0xbfd10c1e) goto L_b631;
                    }
                    v98 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v98 == 0) {
                    if (!v96 && v95 != 0x45835226) {
                        v100 = v4->f0x10_32;
                    L_b631:
                        if (v100 != 0x77861f9e) goto L_b633;
                    }
                    v98 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b633:
                if ((uint8_t)v98 != 0 || (!v96 && v95 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return local_19;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return local_19;
            default:
                __unreachable();
            }
        }
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0x81cdc059) {
            sub_1450a3ae0(v4, &local_19);
            return local_19;
        }
        v4 = (struct s_1450a1c90_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0x9fd172e8) {
            sub_1450a3ae0(v4, &local_19);
            return local_19;
        }
    }
    v21 = sub_1450a3b20(a1, v4->f0x8_32, local_38);
L_b102:
    if ((uint8_t)v21 != 0) {
        local_19 = *(uint8_t *)local_38;
    }
    return local_19;
}

void *sub_1450a3ad0(struct s_1450a3ad0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    return (void *)(v1 == 0 ? v1 : (uint64_t)&a1->f0x8_64);
}

void sub_1450a3ae0(struct s_1450a3ae0_0 *a1, void *a2)
{
    uint32_t local_14;

    if (a1 != NULL) {
        VCALL(a1, 2)(a1, &local_14);
        if (local_14 == 0x43ed758e) {
            *(uint8_t *)a2 = a1->f0x8_8;
        }
    }
    return;
}
