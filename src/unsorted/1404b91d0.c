#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140140130.h"
#include "unsorted/140140340.h"
#include "unsorted/14027f120.h"
#include "unsorted/14027f460.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/1404bb220.h"
#include "unsorted/1404bb340.h"
#include "unsorted/1415a68e0.h"
#include "unsorted/1415a6eb0.h"
#include "unsorted/143091e30.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/1450a1c90.h"
#include "unsorted/1452be290.h"

uint64_t sub_1404b91d0(struct s_1404b91d0_0 *a1, struct s_1404b91d0_1 *a2, struct s_1404b91d0_2 *a3)
{
    uint64_t v1, v9, v10, v11, v12, v15, v16, v17, v18, v19, v23, v24, v30, v31, v37, v38, v44, v45, v51,
        v52, v58, v59, v65, v66, v72, v73, v79, v80, v86, v87, v93, v94, v100, v101, v107, v108;
    void *v2;
    int32_t v3;
    struct s_1404b91d0_33 *v4;
    uint32_t v5, v6, v8, v13, v14, v20, v22, v25, v26, v27, v29, v32, v33, v34, v36, v39, v40, v41, v43,
        v46, v47, v48, v50, v53, v54, v55, v57, v60, v61, v62, v64, v67, v68, v69, v71, v74, v75, v76,
        v78, v81, v82, v83, v85, v88, v89, v90, v92, v95, v96, v97, v99, v102, v103, v104, v106, v109,
        v110;
    bool v7, v21, v28, v35, v42, v49, v56, v63, v70, v77, v84, v91, v98, v105;
    uint8_t local_48[16];

    v1 = *(uint64_u *)&g_147f0a428;
    a1->f0x0_64 = *(uint64_u *)&g_147f0a420;
    a1->f0x8_64 = v1;
    v2 = (void *)VCALL(a3, 0)(a3, 0x5eff2a43);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_1450a3ad0(a3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(v2 + 28);
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return (uint64_t)v2;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return (uint64_t)v2;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return (uint64_t)v2;
                }
            } else if (v3 != 1567806177) {
                return (uint64_t)v2;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return (uint64_t)v2;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return (uint64_t)v2;
            }
        } else if (v3 != -48700163) {
            return (uint64_t)v2;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return (uint64_t)v2;
    }
    v4 = *(ptr_u *)(v2 + 32);
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    VCALL(v4, 2)(v4, local_48);
    if (*(uint32_u *)local_48 != 0x9fd172e8) {
        VCALL(v4, 2)(v4, local_48);
        if (*(uint32_u *)local_48 == 0xe28aec63) {
            v2 = (void *)sub_1452c44c0(a2->f0x0_64);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v5 = v4->f0xc_32;
            if (v5 == 11) {
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v6 = v4->f0x10_32;
                v7 = v6 == 0xdf3407b5;
                if (!v7 && v6 != 0x45835226) {
                    if (v6 != 0x36c1f20f) {
                        v8 = v6;
                        goto L_b25;
                    }
                }
                v9 = v4->f0x8_32;
                *(uint64_u *)&local_48[4] = 0x3f000000;
                if ((uint8_t)sub_1404bb220(v2, v9, local_48) != 0) goto L_1404b94b3;
                if (!v7 && v6 != 0x45835226) {
                    v8 = v4->f0x10_32;
                L_b25:
                    if (v8 != 0xe7a8cdf1) {
                        v10 = 0;
                        goto L_b27;
                    }
                }
                v11 = v4->f0x8_32;
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v10 = sub_1404bb220(v2, v11 | 0x200000000, local_48);
                if ((uint8_t)v10 != 0) goto L_1404b94b3;
                if (!v7 && v6 != 0x45835226) {
                    v8 = v4->f0x10_32;
                L_b27:
                    if (v8 != 0xcd67d489) goto L_b28;
                }
                v12 = v4->f0x8_32;
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v10 = sub_1404bb220(v2, v12 | 0x300000000, local_48);
                if ((uint8_t)v10 != 0) goto L_1404b94b3;
            L_b28:
                if (!v7 && v6 != 0x45835226) {
                    v13 = v4->f0x10_32;
                    if (v13 != 0xdb982272) {
                        v14 = v13;
                        goto L_b39;
                    }
                }
                v15 = v4->f0x8_32;
                *(uint64_u *)local_48 = 0x3f00000000000000;
                *(uint64_u *)&local_48[8] = 0;
                v10 = sub_1404bb340(v15 | 0x400000000, local_48);
                if ((uint8_t)v10 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v14 = v4->f0x10_32;
                    L_b39:
                        if (v14 != 0x461e92af) {
                            if ((uint8_t)v10 != 0) goto L_b44;
                            goto L_b41;
                        }
                    }
                    v16 = v4->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v10 = sub_1404bb220(v2, v16 | 0x100000000, local_48);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v14 = v4->f0x10_32;
                    L_b41:
                        if (v14 != 0xbfd10c1e) goto L_b101;
                    }
                    v17 = v4->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v10 = sub_1404bb220(v2, v17 | 0x500000000, local_48);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v14 = v4->f0x10_32;
                    L_b101:
                        if (v14 != 0x77861f9e) goto L_b44;
                    }
                    v18 = v4->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v10 = sub_1404bb220(v2, v18 | 0x600000000, local_48);
                }
            L_b44:
                if ((uint8_t)v10 != 0) goto L_1404b94b3;
                if (v7 || v6 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v19 = v4->f0x8_32;
                    *(uint64_u *)local_48 = 0x3f00000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    v2 = (void *)sub_1404bb220(v2, v19 | 0x700000000, local_48);
                    goto L_b78;
                }
                return v10;
            }
            if (v5 > 13) {
                return v5;
            }
            switch ((uint64_t)v5) {
            case 0:
                v20 = v4->f0x10_32;
                v21 = v20 == 0xdf3407b5;
                if (!v21 && v20 != 0x45835226) {
                    if (v20 != 0x36c1f20f) {
                        v22 = v20;
                        goto L_b89;
                    }
                }
                v23 = sub_14004d4a0(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v23 != 0) {
                    return v23;
                }
                if (!v21 && v20 != 0x45835226) {
                    v22 = v4->f0x10_32;
                L_b89:
                    if (v22 != 0xe7a8cdf1) {
                        v24 = 0;
                        goto L_b249;
                    }
                }
                v24 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v24 != 0) {
                    return v24;
                }
                if (!v21 && v20 != 0x45835226) {
                    v22 = v4->f0x10_32;
                L_b249:
                    if (v22 != 0xcd67d489) goto L_b251;
                }
                v24 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v24 != 0) {
                    return v24;
                }
            L_b251:
                if (!v21 && v20 != 0x45835226) {
                    v25 = v4->f0x10_32;
                    if (v25 != 0xdb982272) {
                        v26 = v25;
                        goto L_b258;
                    }
                }
                v24 = sub_14004d6b0(v4->f0x8_32, local_48);
                if ((uint8_t)v24 == 0) {
                    if (!v21 && v20 != 0x45835226) {
                        v26 = v4->f0x10_32;
                    L_b258:
                        if (v26 != 0x461e92af) {
                            if ((uint8_t)v24 != 0) goto L_b265;
                            goto L_b600;
                        }
                    }
                    v24 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v24 == 0) {
                    if (!v21 && v20 != 0x45835226) {
                        v26 = v4->f0x10_32;
                    L_b600:
                        if (v26 != 0xbfd10c1e) goto L_b639;
                    }
                    v24 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v24 == 0) {
                    if (!v21 && v20 != 0x45835226) {
                        v26 = v4->f0x10_32;
                    L_b639:
                        if (v26 != 0x77861f9e) goto L_b265;
                    }
                    v24 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b265:
                if ((uint8_t)v24 != 0 || (!v21 && v20 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v24;
                }
                v2 = (void *)sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 1:
                v27 = v4->f0x10_32;
                v28 = v27 == 0xdf3407b5;
                if (!v28 && v27 != 0x45835226) {
                    if (v27 != 0x36c1f20f) {
                        v29 = v27;
                        goto L_b111;
                    }
                }
                v30 = sub_14004d4a0(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v30 != 0) {
                    return v30;
                }
                if (!v28 && v27 != 0x45835226) {
                    v29 = v4->f0x10_32;
                L_b111:
                    if (v29 != 0xe7a8cdf1) {
                        v31 = 0;
                        goto L_b271;
                    }
                }
                v31 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v31 != 0) {
                    return v31;
                }
                if (!v28 && v27 != 0x45835226) {
                    v29 = v4->f0x10_32;
                L_b271:
                    if (v29 != 0xcd67d489) goto L_b273;
                }
                v31 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v31 != 0) {
                    return v31;
                }
            L_b273:
                if (!v28 && v27 != 0x45835226) {
                    v32 = v4->f0x10_32;
                    if (v32 != 0xdb982272) {
                        v33 = v32;
                        goto L_b280;
                    }
                }
                v31 = sub_14004d6b0(v4->f0x8_32, local_48);
                if ((uint8_t)v31 == 0) {
                    if (!v28 && v27 != 0x45835226) {
                        v33 = v4->f0x10_32;
                    L_b280:
                        if (v33 != 0x461e92af) {
                            if ((uint8_t)v31 != 0) goto L_b287;
                            goto L_b603;
                        }
                    }
                    v31 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v31 == 0) {
                    if (!v28 && v27 != 0x45835226) {
                        v33 = v4->f0x10_32;
                    L_b603:
                        if (v33 != 0xbfd10c1e) goto L_b642;
                    }
                    v31 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v31 == 0) {
                    if (!v28 && v27 != 0x45835226) {
                        v33 = v4->f0x10_32;
                    L_b642:
                        if (v33 != 0x77861f9e) goto L_b287;
                    }
                    v31 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b287:
                if ((uint8_t)v31 != 0 || (!v28 && v27 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v31;
                }
                v2 = (void *)sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 2:
                v34 = v4->f0x10_32;
                v35 = v34 == 0xdf3407b5;
                if (!v35 && v34 != 0x45835226) {
                    if (v34 != 0x36c1f20f) {
                        v36 = v34;
                        goto L_b123;
                    }
                }
                v37 = sub_14004d4a0(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v37 != 0) {
                    return v37;
                }
                if (!v35 && v34 != 0x45835226) {
                    v36 = v4->f0x10_32;
                L_b123:
                    if (v36 != 0xe7a8cdf1) {
                        v38 = 0;
                        goto L_b293;
                    }
                }
                v38 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v38 != 0) {
                    return v38;
                }
                if (!v35 && v34 != 0x45835226) {
                    v36 = v4->f0x10_32;
                L_b293:
                    if (v36 != 0xcd67d489) goto L_b295;
                }
                v38 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v38 != 0) {
                    return v38;
                }
            L_b295:
                if (!v35 && v34 != 0x45835226) {
                    v39 = v4->f0x10_32;
                    if (v39 != 0xdb982272) {
                        v40 = v39;
                        goto L_b302;
                    }
                }
                v38 = sub_14004d6b0(v4->f0x8_32, local_48);
                if ((uint8_t)v38 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v40 = v4->f0x10_32;
                    L_b302:
                        if (v40 != 0x461e92af) {
                            if ((uint8_t)v38 != 0) goto L_b309;
                            goto L_b606;
                        }
                    }
                    v38 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v38 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v40 = v4->f0x10_32;
                    L_b606:
                        if (v40 != 0xbfd10c1e) goto L_b645;
                    }
                    v38 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v38 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v40 = v4->f0x10_32;
                    L_b645:
                        if (v40 != 0x77861f9e) goto L_b309;
                    }
                    v38 = sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b309:
                if ((uint8_t)v38 != 0 || (!v35 && v34 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v38;
                }
                v2 = (void *)sub_14004d4a0(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 3:
                v41 = v4->f0x10_32;
                v42 = v41 == 0xdf3407b5;
                if (!v42 && v41 != 0x45835226) {
                    if (v41 != 0x36c1f20f) {
                        v43 = v41;
                        goto L_b135;
                    }
                }
                v44 = sub_14027f120(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v44 != 0) {
                    return v44;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v4->f0x10_32;
                L_b135:
                    if (v43 != 0xe7a8cdf1) {
                        v45 = 0;
                        goto L_b315;
                    }
                }
                v45 = sub_14027f120(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v45 != 0) {
                    return v45;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v4->f0x10_32;
                L_b315:
                    if (v43 != 0xcd67d489) goto L_b317;
                }
                v45 = sub_14027f120(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v45 != 0) {
                    return v45;
                }
            L_b317:
                if (!v42 && v41 != 0x45835226) {
                    v46 = v4->f0x10_32;
                    if (v46 != 0xdb982272) {
                        v47 = v46;
                        goto L_b324;
                    }
                }
                v45 = sub_14027f460(v4->f0x8_32, local_48);
                if ((uint8_t)v45 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v47 = v4->f0x10_32;
                    L_b324:
                        if (v47 != 0x461e92af) {
                            if ((uint8_t)v45 != 0) goto L_b331;
                            goto L_b609;
                        }
                    }
                    v45 = sub_14027f120(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v45 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v47 = v4->f0x10_32;
                    L_b609:
                        if (v47 != 0xbfd10c1e) goto L_b648;
                    }
                    v45 = sub_14027f120(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v45 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v47 = v4->f0x10_32;
                    L_b648:
                        if (v47 != 0x77861f9e) goto L_b331;
                    }
                    v45 = sub_14027f120(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b331:
                if ((uint8_t)v45 != 0 || (!v42 && v41 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v45;
                }
                v2 = (void *)sub_14027f120(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 4:
                v48 = v4->f0x10_32;
                v49 = v48 == 0xdf3407b5;
                if (!v49 && v48 != 0x45835226) {
                    if (v48 != 0x36c1f20f) {
                        v50 = v48;
                        goto L_b147;
                    }
                }
                v51 = sub_140140130(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v51 != 0) {
                    return v51;
                }
                if (!v49 && v48 != 0x45835226) {
                    v50 = v4->f0x10_32;
                L_b147:
                    if (v50 != 0xe7a8cdf1) {
                        v52 = 0;
                        goto L_b337;
                    }
                }
                v52 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v52 != 0) {
                    return v52;
                }
                if (!v49 && v48 != 0x45835226) {
                    v50 = v4->f0x10_32;
                L_b337:
                    if (v50 != 0xcd67d489) goto L_b339;
                }
                v52 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v52 != 0) {
                    return v52;
                }
            L_b339:
                if (!v49 && v48 != 0x45835226) {
                    v53 = v4->f0x10_32;
                    if (v53 != 0xdb982272) {
                        v54 = v53;
                        goto L_b346;
                    }
                }
                v52 = sub_140140340(v4->f0x8_32, local_48);
                if ((uint8_t)v52 == 0) {
                    if (!v49 && v48 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b346:
                        if (v54 != 0x461e92af) {
                            if ((uint8_t)v52 != 0) goto L_b353;
                            goto L_b612;
                        }
                    }
                    v52 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v49 && v48 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b612:
                        if (v54 != 0xbfd10c1e) goto L_b651;
                    }
                    v52 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v49 && v48 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b651:
                        if (v54 != 0x77861f9e) goto L_b353;
                    }
                    v52 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b353:
                if ((uint8_t)v52 != 0 || (!v49 && v48 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v52;
                }
                v2 = (void *)sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 5:
                v55 = v4->f0x10_32;
                v56 = v55 == 0xdf3407b5;
                if (!v56 && v55 != 0x45835226) {
                    if (v55 != 0x36c1f20f) {
                        v57 = v55;
                        goto L_b159;
                    }
                }
                v58 = sub_140140130(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v58 != 0) {
                    return v58;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b159:
                    if (v57 != 0xe7a8cdf1) {
                        v59 = 0;
                        goto L_b359;
                    }
                }
                v59 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v59 != 0) {
                    return v59;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b359:
                    if (v57 != 0xcd67d489) goto L_b361;
                }
                v59 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v59 != 0) {
                    return v59;
                }
            L_b361:
                if (!v56 && v55 != 0x45835226) {
                    v60 = v4->f0x10_32;
                    if (v60 != 0xdb982272) {
                        v61 = v60;
                        goto L_b368;
                    }
                }
                v59 = sub_140140340(v4->f0x8_32, local_48);
                if ((uint8_t)v59 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v61 = v4->f0x10_32;
                    L_b368:
                        if (v61 != 0x461e92af) {
                            if ((uint8_t)v59 != 0) goto L_b375;
                            goto L_b615;
                        }
                    }
                    v59 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v59 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v61 = v4->f0x10_32;
                    L_b615:
                        if (v61 != 0xbfd10c1e) goto L_b654;
                    }
                    v59 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v59 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v61 = v4->f0x10_32;
                    L_b654:
                        if (v61 != 0x77861f9e) goto L_b375;
                    }
                    v59 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b375:
                if ((uint8_t)v59 != 0 || (!v56 && v55 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v59;
                }
                v2 = (void *)sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 6:
                v62 = v4->f0x10_32;
                v63 = v62 == 0xdf3407b5;
                if (!v63 && v62 != 0x45835226) {
                    if (v62 != 0x36c1f20f) {
                        v64 = v62;
                        goto L_b171;
                    }
                }
                v65 = sub_1415a6b70(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v65 != 0) {
                    return v65;
                }
                if (!v63 && v62 != 0x45835226) {
                    v64 = v4->f0x10_32;
                L_b171:
                    if (v64 != 0xe7a8cdf1) {
                        v66 = 0;
                        goto L_b381;
                    }
                }
                v66 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v66 != 0) {
                    return v66;
                }
                if (!v63 && v62 != 0x45835226) {
                    v64 = v4->f0x10_32;
                L_b381:
                    if (v64 != 0xcd67d489) goto L_b383;
                }
                v66 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v66 != 0) {
                    return v66;
                }
            L_b383:
                if (!v63 && v62 != 0x45835226) {
                    v67 = v4->f0x10_32;
                    if (v67 != 0xdb982272) {
                        v68 = v67;
                        goto L_b390;
                    }
                }
                v66 = sub_1415a6eb0(v4->f0x8_32, local_48);
                if ((uint8_t)v66 == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v68 = v4->f0x10_32;
                    L_b390:
                        if (v68 != 0x461e92af) {
                            if ((uint8_t)v66 != 0) goto L_b397;
                            goto L_b618;
                        }
                    }
                    v66 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v66 == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v68 = v4->f0x10_32;
                    L_b618:
                        if (v68 != 0xbfd10c1e) goto L_b657;
                    }
                    v66 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v66 == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v68 = v4->f0x10_32;
                    L_b657:
                        if (v68 != 0x77861f9e) goto L_b397;
                    }
                    v66 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b397:
                if ((uint8_t)v66 != 0 || (!v63 && v62 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v66;
                }
                v2 = (void *)sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 7:
                v69 = v4->f0x10_32;
                v70 = v69 == 0xdf3407b5;
                if (!v70 && v69 != 0x45835226) {
                    if (v69 != 0x36c1f20f) {
                        v71 = v69;
                        goto L_b183;
                    }
                }
                v72 = sub_1415a6b70(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v72 != 0) {
                    return v72;
                }
                if (!v70 && v69 != 0x45835226) {
                    v71 = v4->f0x10_32;
                L_b183:
                    if (v71 != 0xe7a8cdf1) {
                        v73 = 0;
                        goto L_b403;
                    }
                }
                v73 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v73 != 0) {
                    return v73;
                }
                if (!v70 && v69 != 0x45835226) {
                    v71 = v4->f0x10_32;
                L_b403:
                    if (v71 != 0xcd67d489) goto L_b405;
                }
                v73 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v73 != 0) {
                    return v73;
                }
            L_b405:
                if (!v70 && v69 != 0x45835226) {
                    v74 = v4->f0x10_32;
                    if (v74 != 0xdb982272) {
                        v75 = v74;
                        goto L_b412;
                    }
                }
                v73 = sub_1415a6eb0(v4->f0x8_32, local_48);
                if ((uint8_t)v73 == 0) {
                    if (!v70 && v69 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b412:
                        if (v75 != 0x461e92af) {
                            if ((uint8_t)v73 != 0) goto L_b419;
                            goto L_b621;
                        }
                    }
                    v73 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v73 == 0) {
                    if (!v70 && v69 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b621:
                        if (v75 != 0xbfd10c1e) goto L_b660;
                    }
                    v73 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v73 == 0) {
                    if (!v70 && v69 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b660:
                        if (v75 != 0x77861f9e) goto L_b419;
                    }
                    v73 = sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b419:
                if ((uint8_t)v73 != 0 || (!v70 && v69 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v73;
                }
                v2 = (void *)sub_1415a6b70(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 8:
                v76 = v4->f0x10_32;
                v77 = v76 == 0xdf3407b5;
                if (!v77 && v76 != 0x45835226) {
                    if (v76 != 0x36c1f20f) {
                        v78 = v76;
                        goto L_b195;
                    }
                }
                v79 = sub_1431d52e0(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v79 != 0) {
                    return v79;
                }
                if (!v77 && v76 != 0x45835226) {
                    v78 = v4->f0x10_32;
                L_b195:
                    if (v78 != 0xe7a8cdf1) {
                        v80 = 0;
                        goto L_b425;
                    }
                }
                v80 = sub_1431d52e0(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v80 != 0) {
                    return v80;
                }
                if (!v77 && v76 != 0x45835226) {
                    v78 = v4->f0x10_32;
                L_b425:
                    if (v78 != 0xcd67d489) goto L_b427;
                }
                v80 = sub_1431d52e0(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v80 != 0) {
                    return v80;
                }
            L_b427:
                if (!v77 && v76 != 0x45835226) {
                    v81 = v4->f0x10_32;
                    if (v81 != 0xdb982272) {
                        v82 = v81;
                        goto L_b434;
                    }
                }
                v80 = sub_1431d5c50(v4->f0x8_32, local_48);
                if ((uint8_t)v80 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v82 = v4->f0x10_32;
                    L_b434:
                        if (v82 != 0x461e92af) {
                            if ((uint8_t)v80 != 0) goto L_b441;
                            goto L_b624;
                        }
                    }
                    v80 = sub_1431d52e0(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v80 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v82 = v4->f0x10_32;
                    L_b624:
                        if (v82 != 0xbfd10c1e) goto L_b663;
                    }
                    v80 = sub_1431d52e0(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v80 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v82 = v4->f0x10_32;
                    L_b663:
                        if (v82 != 0x77861f9e) goto L_b441;
                    }
                    v80 = sub_1431d52e0(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b441:
                if ((uint8_t)v80 != 0 || (!v77 && v76 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v80;
                }
                v2 = (void *)sub_1431d52e0(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 9:
                v83 = v4->f0x10_32;
                v84 = v83 == 0xdf3407b5;
                if (!v84 && v83 != 0x45835226) {
                    if (v83 != 0x36c1f20f) {
                        v85 = v83;
                        goto L_b207;
                    }
                }
                v86 = sub_1404b8f60(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v86 != 0) {
                    return v86;
                }
                if (!v84 && v83 != 0x45835226) {
                    v85 = v4->f0x10_32;
                L_b207:
                    if (v85 != 0xe7a8cdf1) {
                        v87 = 0;
                        goto L_b447;
                    }
                }
                v87 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v87 != 0) {
                    return v87;
                }
                if (!v84 && v83 != 0x45835226) {
                    v85 = v4->f0x10_32;
                L_b447:
                    if (v85 != 0xcd67d489) goto L_b449;
                }
                v87 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v87 != 0) {
                    return v87;
                }
            L_b449:
                if (!v84 && v83 != 0x45835226) {
                    v88 = v4->f0x10_32;
                    if (v88 != 0xdb982272) {
                        v89 = v88;
                        goto L_b456;
                    }
                }
                v87 = sub_1431d7640(v4->f0x8_32, local_48);
                if ((uint8_t)v87 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v89 = v4->f0x10_32;
                    L_b456:
                        if (v89 != 0x461e92af) {
                            if ((uint8_t)v87 != 0) goto L_b463;
                            goto L_b627;
                        }
                    }
                    v87 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v87 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v89 = v4->f0x10_32;
                    L_b627:
                        if (v89 != 0xbfd10c1e) goto L_b666;
                    }
                    v87 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v87 == 0) {
                    if (!v84 && v83 != 0x45835226) {
                        v89 = v4->f0x10_32;
                    L_b666:
                        if (v89 != 0x77861f9e) goto L_b463;
                    }
                    v87 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b463:
                if ((uint8_t)v87 != 0 || (!v84 && v83 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v87;
                }
                v2 = (void *)sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 10:
                v90 = v4->f0x10_32;
                v91 = v90 == 0xdf3407b5;
                if (!v91 && v90 != 0x45835226) {
                    if (v90 != 0x36c1f20f) {
                        v92 = v90;
                        goto L_b219;
                    }
                }
                v93 = sub_1404b8f60(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v93 != 0) {
                    return v93;
                }
                if (!v91 && v90 != 0x45835226) {
                    v92 = v4->f0x10_32;
                L_b219:
                    if (v92 != 0xe7a8cdf1) {
                        v94 = 0;
                        goto L_b469;
                    }
                }
                v94 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v94 != 0) {
                    return v94;
                }
                if (!v91 && v90 != 0x45835226) {
                    v92 = v4->f0x10_32;
                L_b469:
                    if (v92 != 0xcd67d489) goto L_b471;
                }
                v94 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v94 != 0) {
                    return v94;
                }
            L_b471:
                if (!v91 && v90 != 0x45835226) {
                    v95 = v4->f0x10_32;
                    if (v95 != 0xdb982272) {
                        v96 = v95;
                        goto L_b478;
                    }
                }
                v94 = sub_1431d7640(v4->f0x8_32, local_48);
                if ((uint8_t)v94 == 0) {
                    if (!v91 && v90 != 0x45835226) {
                        v96 = v4->f0x10_32;
                    L_b478:
                        if (v96 != 0x461e92af) {
                            if ((uint8_t)v94 != 0) goto L_b485;
                            goto L_b630;
                        }
                    }
                    v94 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v94 == 0) {
                    if (!v91 && v90 != 0x45835226) {
                        v96 = v4->f0x10_32;
                    L_b630:
                        if (v96 != 0xbfd10c1e) goto L_b669;
                    }
                    v94 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v94 == 0) {
                    if (!v91 && v90 != 0x45835226) {
                        v96 = v4->f0x10_32;
                    L_b669:
                        if (v96 != 0x77861f9e) goto L_b485;
                    }
                    v94 = sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b485:
                if ((uint8_t)v94 != 0 || (!v91 && v90 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v94;
                }
                v2 = (void *)sub_1404b8f60(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 11:
                return *(int32_u *)(g_146754fac + ((uint64_t)v5 << 2)) + (uint64_t)g_146754fac;
            case 12:
                v97 = v4->f0x10_32;
                v98 = v97 == 0xdf3407b5;
                if (!v98 && v97 != 0x45835226) {
                    if (v97 != 0x36c1f20f) {
                        v99 = v97;
                        goto L_b231;
                    }
                }
                v100 = sub_1431d8f80(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v100 != 0) {
                    return v100;
                }
                if (!v98 && v97 != 0x45835226) {
                    v99 = v4->f0x10_32;
                L_b231:
                    if (v99 != 0xe7a8cdf1) {
                        v101 = 0;
                        goto L_b491;
                    }
                }
                v101 = sub_1431d8f80(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v101 != 0) {
                    return v101;
                }
                if (!v98 && v97 != 0x45835226) {
                    v99 = v4->f0x10_32;
                L_b491:
                    if (v99 != 0xcd67d489) goto L_b493;
                }
                v101 = sub_1431d8f80(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v101 != 0) {
                    return v101;
                }
            L_b493:
                if (!v98 && v97 != 0x45835226) {
                    v102 = v4->f0x10_32;
                    if (v102 != 0xdb982272) {
                        v103 = v102;
                        goto L_b500;
                    }
                }
                v101 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, local_48);
                if ((uint8_t)v101 == 0) {
                    if (!v98 && v97 != 0x45835226) {
                        v103 = v4->f0x10_32;
                    L_b500:
                        if (v103 != 0x461e92af) {
                            if ((uint8_t)v101 != 0) goto L_b507;
                            goto L_b633;
                        }
                    }
                    v101 = sub_1431d8f80(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v101 == 0) {
                    if (!v98 && v97 != 0x45835226) {
                        v103 = v4->f0x10_32;
                    L_b633:
                        if (v103 != 0xbfd10c1e) goto L_b672;
                    }
                    v101 = sub_1431d8f80(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v101 == 0) {
                    if (!v98 && v97 != 0x45835226) {
                        v103 = v4->f0x10_32;
                    L_b672:
                        if (v103 != 0x77861f9e) goto L_b507;
                    }
                    v101 = sub_1431d8f80(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b507:
                if ((uint8_t)v101 != 0 || (!v98 && v97 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v101;
                }
                v2 = (void *)sub_1431d8f80(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            case 13:
                v104 = v4->f0x10_32;
                v105 = v104 == 0xdf3407b5;
                if (!v105 && v104 != 0x45835226) {
                    if (v104 != 0x36c1f20f) {
                        v106 = v104;
                        goto L_b243;
                    }
                }
                v107 = sub_140140130(v2, v4->f0x8_32, local_48);
                if ((uint8_t)v107 != 0) {
                    return v107;
                }
                if (!v105 && v104 != 0x45835226) {
                    v106 = v4->f0x10_32;
                L_b243:
                    if (v106 != 0xe7a8cdf1) {
                        v108 = 0;
                        goto L_b513;
                    }
                }
                v108 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x200000000, local_48);
                if ((uint8_t)v108 != 0) {
                    return v108;
                }
                if (!v105 && v104 != 0x45835226) {
                    v106 = v4->f0x10_32;
                L_b513:
                    if (v106 != 0xcd67d489) goto L_b515;
                }
                v108 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x300000000, local_48);
                if ((uint8_t)v108 != 0) {
                    return v108;
                }
            L_b515:
                if (!v105 && v104 != 0x45835226) {
                    v109 = v4->f0x10_32;
                    if (v109 != 0xdb982272) {
                        v110 = v109;
                        goto L_b522;
                    }
                }
                v108 = sub_140140340(v4->f0x8_32, local_48);
                if ((uint8_t)v108 == 0) {
                    if (!v105 && v104 != 0x45835226) {
                        v110 = v4->f0x10_32;
                    L_b522:
                        if (v110 != 0x461e92af) {
                            if ((uint8_t)v108 != 0) goto L_b529;
                            goto L_b636;
                        }
                    }
                    v108 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x100000000, local_48);
                }
                if ((uint8_t)v108 == 0) {
                    if (!v105 && v104 != 0x45835226) {
                        v110 = v4->f0x10_32;
                    L_b636:
                        if (v110 != 0xbfd10c1e) goto L_b675;
                    }
                    v108 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x500000000, local_48);
                }
                if ((uint8_t)v108 == 0) {
                    if (!v105 && v104 != 0x45835226) {
                        v110 = v4->f0x10_32;
                    L_b675:
                        if (v110 != 0x77861f9e) goto L_b529;
                    }
                    v108 = sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x600000000, local_48);
                }
            L_b529:
                if ((uint8_t)v108 != 0 || (!v105 && v104 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return v108;
                }
                v2 = (void *)sub_140140130(v2, (uint64_t)v4->f0x8_32 | 0x700000000, local_48);
                return (uint64_t)v2;
            default:
                __unreachable();
            }
        }
        VCALL(v4, 2)(v4, local_48);
        if (*(uint32_u *)local_48 != 0x81cdc059) {
            ((void (*)(FD_ANYARGS))sub_143092520)(v4, a1,   &v2);
            return (uint64_t)v2;
        }
        v4 = (struct s_1404b91d0_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, local_48);
        if (*(uint32_u *)local_48 != 0x9fd172e8) {
            ((void (*)(FD_ANYARGS))sub_143092520)(v4, a1,   &v2);
            return (uint64_t)v2;
        }
    }
    *(uint64_u *)local_48 = 0x3f00000000000000;
    *(uint64_u *)&local_48[8] = 0;
    v2 = (void *)sub_143092420(a2, v4->f0x8_32, local_48);
L_b78:
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
L_1404b94b3:
    v2 = *(ptr_u *)&local_48[8];
    a1->f0x0_64 = *(uint64_u *)local_48;
    a1->f0x8_64 = (uint64_t)v2;
    return (uint64_t)v2;
}
