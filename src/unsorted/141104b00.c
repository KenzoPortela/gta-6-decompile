#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141104b00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14013fb30.h"
#include "unsorted/140140130.h"
#include "unsorted/140140340.h"
#include "unsorted/14027f120.h"
#include "unsorted/14027f460.h"
#include "unsorted/140305b30.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/1404bb220.h"
#include "unsorted/1404bb340.h"
#include "unsorted/1415a68e0.h"
#include "unsorted/1415a6eb0.h"
#include "unsorted/143091e30.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a1c90.h"
#include "unsorted/1452be290.h"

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

uint64_t sub_141104ba0(void *a1, struct s_141104ba0_1 *a2, struct s_141104ba0_2 *a3)
{
    void *v1;
    int32_t v2;
    struct s_141104ba0_33 *v3;
    uint32_t v4, v5, v7, v10, v11, v12, v14, v17, v18, v19, v21, v24, v25, v26, v28, v31, v32, v33, v35,
        v38, v39, v40, v42, v45, v46, v47, v49, v52, v53, v54, v56, v59, v60, v61, v63, v66, v67, v68,
        v70, v73, v74, v75, v77, v80, v81, v82, v84, v87, v88, v89, v91, v94, v95, v96, v98, v99, v103,
        v104, v105;
    bool v6, v13, v20, v27, v34, v41, v48, v55, v62, v69, v76, v83, v90, v97;
    uint64_t v8, v9, v15, v16, v22, v23, v29, v30, v36, v37, v43, v44, v50, v51, v57, v58, v64, v65, v71,
        v72, v78, v79, v85, v86, v92, v93, v100, v101, v102, v106, v107, v108, v109;
    uint32_t local_38;

    *(uint32_u *)a1 = *(uint32_u *)&g_146ab0194;
    v1 = (void *)VCALL(a3, 0)(a3, 0xd6079a33);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_1450a3ad0(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 > -846331511) {
        if (v2 > 18916102) {
            if (v2 < 1567806177) {
                if (v2 > 836966413) {
                    if (v2 != 836966414 && v2 != 1138432268) {
                        return (uint64_t)v1;
                    }
                } else if (v2 != 449148931 && v2 != 18916103) {
                    return (uint64_t)v1;
                }
            } else if (v2 > 1567854805) {
                if (v2 != 1567854806 && v2 != 2005787501 && v2 != 1953999862) {
                    return (uint64_t)v1;
                }
            } else if (v2 != 1567806177) {
                return (uint64_t)v1;
            }
        } else if (v2 < -48700163) {
            if (v2 < -248536847) {
                if (v2 != -341566580 && v2 != -846331510 && v2 != -808002736) {
                    return (uint64_t)v1;
                }
            } else if (v2 != -247605518 && v2 != -248536847) {
                return (uint64_t)v1;
            }
        } else if (v2 != -48700163) {
            return (uint64_t)v1;
        }
    } else if (v2 != -1821685434 && v2 != -1815053427 && v2 != -988198256) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(v1 + 32);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    VCALL(v3, 2)(v3, &local_38);
    if (local_38 != 0x9fd172e8) {
        VCALL(v3, 2)(v3, &local_38);
        if (local_38 == 0xe28aec63) {
            v1 = (void *)sub_1452c44c0(a2->f0x0_64);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v4 = v3->f0xc_32;
            if (v4 > 13) {
                return v4;
            }
            switch ((uint64_t)v4) {
            case 0:
                v5 = v3->f0x10_32;
                v6 = v5 == 0xdf3407b5;
                if (!v6 && v5 != 0x45835226) {
                    if (v5 != 0x36c1f20f) {
                        v7 = v5;
                        goto L_b49;
                    }
                }
                v8 = sub_14004d4a0(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v8 != 0) {
                    return v8;
                }
                if (!v6 && v5 != 0x45835226) {
                    v7 = v3->f0x10_32;
                L_b49:
                    if (v7 != 0xe7a8cdf1) {
                        v9 = 0;
                        goto L_b327;
                    }
                }
                v9 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v9 != 0) {
                    return v9;
                }
                if (!v6 && v5 != 0x45835226) {
                    v7 = v3->f0x10_32;
                L_b327:
                    if (v7 != 0xcd67d489) goto L_b329;
                }
                v9 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v9 != 0) {
                    return v9;
                }
            L_b329:
                if (!v6 && v5 != 0x45835226) {
                    v10 = v3->f0x10_32;
                    if (v10 != 0xdb982272) {
                        v11 = v10;
                        goto L_b336;
                    }
                }
                v9 = sub_14004d6b0(v3->f0x8_32, &local_38);
                if ((uint8_t)v9 == 0) {
                    if (!v6 && v5 != 0x45835226) {
                        v11 = v3->f0x10_32;
                    L_b336:
                        if (v11 != 0x461e92af) {
                            if ((uint8_t)v9 != 0) goto L_b545;
                            goto L_b537;
                        }
                    }
                    v9 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v9 == 0) {
                    if (!v6 && v5 != 0x45835226) {
                        v11 = v3->f0x10_32;
                    L_b537:
                        if (v11 != 0xbfd10c1e) goto L_b543;
                    }
                    v9 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v9 == 0) {
                    if (!v6 && v5 != 0x45835226) {
                        v11 = v3->f0x10_32;
                    L_b543:
                        if (v11 != 0x77861f9e) goto L_b545;
                    }
                    v9 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b545:
                if ((uint8_t)v9 != 0 || (!v6 && v5 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v9;
                }
                v1 = (void *)sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 1:
                v12 = v3->f0x10_32;
                v13 = v12 == 0xdf3407b5;
                if (!v13 && v12 != 0x45835226) {
                    if (v12 != 0x36c1f20f) {
                        v14 = v12;
                        goto L_b149;
                    }
                }
                v15 = sub_14004d4a0(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v15 != 0) {
                    return v15;
                }
                if (!v13 && v12 != 0x45835226) {
                    v14 = v3->f0x10_32;
                L_b149:
                    if (v14 != 0xe7a8cdf1) {
                        v16 = 0;
                        goto L_b343;
                    }
                }
                v16 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v16 != 0) {
                    return v16;
                }
                if (!v13 && v12 != 0x45835226) {
                    v14 = v3->f0x10_32;
                L_b343:
                    if (v14 != 0xcd67d489) goto L_b345;
                }
                v16 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v16 != 0) {
                    return v16;
                }
            L_b345:
                if (!v13 && v12 != 0x45835226) {
                    v17 = v3->f0x10_32;
                    if (v17 != 0xdb982272) {
                        v18 = v17;
                        goto L_b352;
                    }
                }
                v16 = sub_14004d6b0(v3->f0x8_32, &local_38);
                if ((uint8_t)v16 == 0) {
                    if (!v13 && v12 != 0x45835226) {
                        v18 = v3->f0x10_32;
                    L_b352:
                        if (v18 != 0x461e92af) {
                            if ((uint8_t)v16 != 0) goto L_b559;
                            goto L_b551;
                        }
                    }
                    v16 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v13 && v12 != 0x45835226) {
                        v18 = v3->f0x10_32;
                    L_b551:
                        if (v18 != 0xbfd10c1e) goto L_b557;
                    }
                    v16 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v13 && v12 != 0x45835226) {
                        v18 = v3->f0x10_32;
                    L_b557:
                        if (v18 != 0x77861f9e) goto L_b559;
                    }
                    v16 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b559:
                if ((uint8_t)v16 != 0 || (!v13 && v12 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v16;
                }
                v1 = (void *)sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 2:
                v19 = v3->f0x10_32;
                v20 = v19 == 0xdf3407b5;
                if (!v20 && v19 != 0x45835226) {
                    if (v19 != 0x36c1f20f) {
                        v21 = v19;
                        goto L_b113;
                    }
                }
                v22 = sub_14004d4a0(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v22 != 0) {
                    return v22;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v3->f0x10_32;
                L_b113:
                    if (v21 != 0xe7a8cdf1) {
                        v23 = 0;
                        goto L_b279;
                    }
                }
                v23 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v23 != 0) {
                    return v23;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v3->f0x10_32;
                L_b279:
                    if (v21 != 0xcd67d489) goto L_b281;
                }
                v23 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v23 != 0) {
                    return v23;
                }
            L_b281:
                if (!v20 && v19 != 0x45835226) {
                    v24 = v3->f0x10_32;
                    if (v24 != 0xdb982272) {
                        v25 = v24;
                        goto L_b288;
                    }
                }
                v23 = sub_14004d6b0(v3->f0x8_32, &local_38);
                if ((uint8_t)v23 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v25 = v3->f0x10_32;
                    L_b288:
                        if (v25 != 0x461e92af) {
                            if ((uint8_t)v23 != 0) goto L_b503;
                            goto L_b495;
                        }
                    }
                    v23 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v23 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v25 = v3->f0x10_32;
                    L_b495:
                        if (v25 != 0xbfd10c1e) goto L_b501;
                    }
                    v23 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v23 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v25 = v3->f0x10_32;
                    L_b501:
                        if (v25 != 0x77861f9e) goto L_b503;
                    }
                    v23 = sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b503:
                if ((uint8_t)v23 != 0 || (!v20 && v19 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v23;
                }
                v1 = (void *)sub_14004d4a0(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 3:
                v26 = v3->f0x10_32;
                v27 = v26 == 0xdf3407b5;
                if (!v27 && v26 != 0x45835226) {
                    if (v26 != 0x36c1f20f) {
                        v28 = v26;
                        goto L_b125;
                    }
                }
                v29 = sub_14027f120(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v29 != 0) {
                    return v29;
                }
                if (!v27 && v26 != 0x45835226) {
                    v28 = v3->f0x10_32;
                L_b125:
                    if (v28 != 0xe7a8cdf1) {
                        v30 = 0;
                        goto L_b295;
                    }
                }
                v30 = sub_14027f120(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v30 != 0) {
                    return v30;
                }
                if (!v27 && v26 != 0x45835226) {
                    v28 = v3->f0x10_32;
                L_b295:
                    if (v28 != 0xcd67d489) goto L_b297;
                }
                v30 = sub_14027f120(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v30 != 0) {
                    return v30;
                }
            L_b297:
                if (!v27 && v26 != 0x45835226) {
                    v31 = v3->f0x10_32;
                    if (v31 != 0xdb982272) {
                        v32 = v31;
                        goto L_b304;
                    }
                }
                v30 = sub_14027f460(v3->f0x8_32, &local_38);
                if ((uint8_t)v30 == 0) {
                    if (!v27 && v26 != 0x45835226) {
                        v32 = v3->f0x10_32;
                    L_b304:
                        if (v32 != 0x461e92af) {
                            if ((uint8_t)v30 != 0) goto L_b517;
                            goto L_b509;
                        }
                    }
                    v30 = sub_14027f120(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v30 == 0) {
                    if (!v27 && v26 != 0x45835226) {
                        v32 = v3->f0x10_32;
                    L_b509:
                        if (v32 != 0xbfd10c1e) goto L_b515;
                    }
                    v30 = sub_14027f120(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v30 == 0) {
                    if (!v27 && v26 != 0x45835226) {
                        v32 = v3->f0x10_32;
                    L_b515:
                        if (v32 != 0x77861f9e) goto L_b517;
                    }
                    v30 = sub_14027f120(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b517:
                if ((uint8_t)v30 != 0 || (!v27 && v26 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v30;
                }
                v1 = (void *)sub_14027f120(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 4:
                v33 = v3->f0x10_32;
                v34 = v33 == 0xdf3407b5;
                if (!v34 && v33 != 0x45835226) {
                    if (v33 != 0x36c1f20f) {
                        v35 = v33;
                        goto L_b77;
                    }
                }
                v36 = sub_140140130(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v36 != 0) {
                    return v36;
                }
                if (!v34 && v33 != 0x45835226) {
                    v35 = v3->f0x10_32;
                L_b77:
                    if (v35 != 0xe7a8cdf1) {
                        v37 = 0;
                        goto L_b231;
                    }
                }
                v37 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v37 != 0) {
                    return v37;
                }
                if (!v34 && v33 != 0x45835226) {
                    v35 = v3->f0x10_32;
                L_b231:
                    if (v35 != 0xcd67d489) goto L_b233;
                }
                v37 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v37 != 0) {
                    return v37;
                }
            L_b233:
                if (!v34 && v33 != 0x45835226) {
                    v38 = v3->f0x10_32;
                    if (v38 != 0xdb982272) {
                        v39 = v38;
                        goto L_b240;
                    }
                }
                v37 = sub_140140340(v3->f0x8_32, &local_38);
                if ((uint8_t)v37 == 0) {
                    if (!v34 && v33 != 0x45835226) {
                        v39 = v3->f0x10_32;
                    L_b240:
                        if (v39 != 0x461e92af) {
                            if ((uint8_t)v37 != 0) goto L_b461;
                            goto L_b453;
                        }
                    }
                    v37 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v37 == 0) {
                    if (!v34 && v33 != 0x45835226) {
                        v39 = v3->f0x10_32;
                    L_b453:
                        if (v39 != 0xbfd10c1e) goto L_b459;
                    }
                    v37 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v37 == 0) {
                    if (!v34 && v33 != 0x45835226) {
                        v39 = v3->f0x10_32;
                    L_b459:
                        if (v39 != 0x77861f9e) goto L_b461;
                    }
                    v37 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b461:
                if ((uint8_t)v37 != 0 || (!v34 && v33 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v37;
                }
                v1 = (void *)sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 5:
                v40 = v3->f0x10_32;
                v41 = v40 == 0xdf3407b5;
                if (!v41 && v40 != 0x45835226) {
                    if (v40 != 0x36c1f20f) {
                        v42 = v40;
                        goto L_b161;
                    }
                }
                v43 = sub_140140130(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v43 != 0) {
                    return v43;
                }
                if (!v41 && v40 != 0x45835226) {
                    v42 = v3->f0x10_32;
                L_b161:
                    if (v42 != 0xe7a8cdf1) {
                        v44 = 0;
                        goto L_b359;
                    }
                }
                v44 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v44 != 0) {
                    return v44;
                }
                if (!v41 && v40 != 0x45835226) {
                    v42 = v3->f0x10_32;
                L_b359:
                    if (v42 != 0xcd67d489) goto L_b361;
                }
                v44 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v44 != 0) {
                    return v44;
                }
            L_b361:
                if (!v41 && v40 != 0x45835226) {
                    v45 = v3->f0x10_32;
                    if (v45 != 0xdb982272) {
                        v46 = v45;
                        goto L_b368;
                    }
                }
                v44 = sub_140140340(v3->f0x8_32, &local_38);
                if ((uint8_t)v44 == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v46 = v3->f0x10_32;
                    L_b368:
                        if (v46 != 0x461e92af) {
                            if ((uint8_t)v44 != 0) goto L_b573;
                            goto L_b565;
                        }
                    }
                    v44 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v44 == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v46 = v3->f0x10_32;
                    L_b565:
                        if (v46 != 0xbfd10c1e) goto L_b571;
                    }
                    v44 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v44 == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v46 = v3->f0x10_32;
                    L_b571:
                        if (v46 != 0x77861f9e) goto L_b573;
                    }
                    v44 = sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b573:
                if ((uint8_t)v44 != 0 || (!v41 && v40 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v44;
                }
                v1 = (void *)sub_140140130(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 6:
                v47 = v3->f0x10_32;
                v48 = v47 == 0xdf3407b5;
                if (!v48 && v47 != 0x45835226) {
                    if (v47 != 0x36c1f20f) {
                        v49 = v47;
                        goto L_b185;
                    }
                }
                v50 = sub_1415a6b70(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v50 != 0) {
                    return v50;
                }
                if (!v48 && v47 != 0x45835226) {
                    v49 = v3->f0x10_32;
                L_b185:
                    if (v49 != 0xe7a8cdf1) {
                        v51 = 0;
                        goto L_b391;
                    }
                }
                v51 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v51 != 0) {
                    return v51;
                }
                if (!v48 && v47 != 0x45835226) {
                    v49 = v3->f0x10_32;
                L_b391:
                    if (v49 != 0xcd67d489) goto L_b393;
                }
                v51 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v51 != 0) {
                    return v51;
                }
            L_b393:
                if (!v48 && v47 != 0x45835226) {
                    v52 = v3->f0x10_32;
                    if (v52 != 0xdb982272) {
                        v53 = v52;
                        goto L_b400;
                    }
                }
                v51 = sub_1415a6eb0(v3->f0x8_32, &local_38);
                if ((uint8_t)v51 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v53 = v3->f0x10_32;
                    L_b400:
                        if (v53 != 0x461e92af) {
                            if ((uint8_t)v51 != 0) goto L_b601;
                            goto L_b593;
                        }
                    }
                    v51 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v51 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v53 = v3->f0x10_32;
                    L_b593:
                        if (v53 != 0xbfd10c1e) goto L_b599;
                    }
                    v51 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v51 == 0) {
                    if (!v48 && v47 != 0x45835226) {
                        v53 = v3->f0x10_32;
                    L_b599:
                        if (v53 != 0x77861f9e) goto L_b601;
                    }
                    v51 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b601:
                if ((uint8_t)v51 != 0 || (!v48 && v47 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v51;
                }
                v1 = (void *)sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 7:
                v54 = v3->f0x10_32;
                v55 = v54 == 0xdf3407b5;
                if (!v55 && v54 != 0x45835226) {
                    if (v54 != 0x36c1f20f) {
                        v56 = v54;
                        goto L_b137;
                    }
                }
                v57 = sub_1415a6b70(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v57 != 0) {
                    return v57;
                }
                if (!v55 && v54 != 0x45835226) {
                    v56 = v3->f0x10_32;
                L_b137:
                    if (v56 != 0xe7a8cdf1) {
                        v58 = 0;
                        goto L_b311;
                    }
                }
                v58 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v58 != 0) {
                    return v58;
                }
                if (!v55 && v54 != 0x45835226) {
                    v56 = v3->f0x10_32;
                L_b311:
                    if (v56 != 0xcd67d489) goto L_b313;
                }
                v58 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v58 != 0) {
                    return v58;
                }
            L_b313:
                if (!v55 && v54 != 0x45835226) {
                    v59 = v3->f0x10_32;
                    if (v59 != 0xdb982272) {
                        v60 = v59;
                        goto L_b320;
                    }
                }
                v58 = sub_1415a6eb0(v3->f0x8_32, &local_38);
                if ((uint8_t)v58 == 0) {
                    if (!v55 && v54 != 0x45835226) {
                        v60 = v3->f0x10_32;
                    L_b320:
                        if (v60 != 0x461e92af) {
                            if ((uint8_t)v58 != 0) goto L_b531;
                            goto L_b523;
                        }
                    }
                    v58 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v55 && v54 != 0x45835226) {
                        v60 = v3->f0x10_32;
                    L_b523:
                        if (v60 != 0xbfd10c1e) goto L_b529;
                    }
                    v58 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v55 && v54 != 0x45835226) {
                        v60 = v3->f0x10_32;
                    L_b529:
                        if (v60 != 0x77861f9e) goto L_b531;
                    }
                    v58 = sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b531:
                if ((uint8_t)v58 != 0 || (!v55 && v54 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v58;
                }
                v1 = (void *)sub_1415a6b70(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 8:
                v61 = v3->f0x10_32;
                v62 = v61 == 0xdf3407b5;
                if (!v62 && v61 != 0x45835226) {
                    if (v61 != 0x36c1f20f) {
                        v63 = v61;
                        goto L_b209;
                    }
                }
                v64 = sub_1431d52e0(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v64 != 0) {
                    return v64;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v3->f0x10_32;
                L_b209:
                    if (v63 != 0xe7a8cdf1) {
                        v65 = 0;
                        goto L_b423;
                    }
                }
                v65 = sub_1431d52e0(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v65 != 0) {
                    return v65;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v3->f0x10_32;
                L_b423:
                    if (v63 != 0xcd67d489) goto L_b425;
                }
                v65 = sub_1431d52e0(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v65 != 0) {
                    return v65;
                }
            L_b425:
                if (!v62 && v61 != 0x45835226) {
                    v66 = v3->f0x10_32;
                    if (v66 != 0xdb982272) {
                        v67 = v66;
                        goto L_b432;
                    }
                }
                v65 = sub_1431d5c50(v3->f0x8_32, &local_38);
                if ((uint8_t)v65 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v67 = v3->f0x10_32;
                    L_b432:
                        if (v67 != 0x461e92af) {
                            if ((uint8_t)v65 != 0) goto L_b629;
                            goto L_b621;
                        }
                    }
                    v65 = sub_1431d52e0(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v65 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v67 = v3->f0x10_32;
                    L_b621:
                        if (v67 != 0xbfd10c1e) goto L_b627;
                    }
                    v65 = sub_1431d52e0(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v65 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v67 = v3->f0x10_32;
                    L_b627:
                        if (v67 != 0x77861f9e) goto L_b629;
                    }
                    v65 = sub_1431d52e0(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b629:
                if ((uint8_t)v65 != 0 || (!v62 && v61 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v65;
                }
                v1 = (void *)sub_1431d52e0(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 9:
                v68 = v3->f0x10_32;
                v69 = v68 == 0xdf3407b5;
                if (!v69 && v68 != 0x45835226) {
                    if (v68 != 0x36c1f20f) {
                        v70 = v68;
                        goto L_b101;
                    }
                }
                v71 = sub_1404b8f60(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v71 != 0) {
                    return v71;
                }
                if (!v69 && v68 != 0x45835226) {
                    v70 = v3->f0x10_32;
                L_b101:
                    if (v70 != 0xe7a8cdf1) {
                        v72 = 0;
                        goto L_b263;
                    }
                }
                v72 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v72 != 0) {
                    return v72;
                }
                if (!v69 && v68 != 0x45835226) {
                    v70 = v3->f0x10_32;
                L_b263:
                    if (v70 != 0xcd67d489) goto L_b265;
                }
                v72 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v72 != 0) {
                    return v72;
                }
            L_b265:
                if (!v69 && v68 != 0x45835226) {
                    v73 = v3->f0x10_32;
                    if (v73 != 0xdb982272) {
                        v74 = v73;
                        goto L_b272;
                    }
                }
                v72 = sub_1431d7640(v3->f0x8_32, &local_38);
                if ((uint8_t)v72 == 0) {
                    if (!v69 && v68 != 0x45835226) {
                        v74 = v3->f0x10_32;
                    L_b272:
                        if (v74 != 0x461e92af) {
                            if ((uint8_t)v72 != 0) goto L_b489;
                            goto L_b481;
                        }
                    }
                    v72 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v72 == 0) {
                    if (!v69 && v68 != 0x45835226) {
                        v74 = v3->f0x10_32;
                    L_b481:
                        if (v74 != 0xbfd10c1e) goto L_b487;
                    }
                    v72 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v72 == 0) {
                    if (!v69 && v68 != 0x45835226) {
                        v74 = v3->f0x10_32;
                    L_b487:
                        if (v74 != 0x77861f9e) goto L_b489;
                    }
                    v72 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b489:
                if ((uint8_t)v72 != 0 || (!v69 && v68 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v72;
                }
                v1 = (void *)sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 10:
                v75 = v3->f0x10_32;
                v76 = v75 == 0xdf3407b5;
                if (!v76 && v75 != 0x45835226) {
                    if (v75 != 0x36c1f20f) {
                        v77 = v75;
                        goto L_b197;
                    }
                }
                v78 = sub_1404b8f60(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v78 != 0) {
                    return v78;
                }
                if (!v76 && v75 != 0x45835226) {
                    v77 = v3->f0x10_32;
                L_b197:
                    if (v77 != 0xe7a8cdf1) {
                        v79 = 0;
                        goto L_b407;
                    }
                }
                v79 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v79 != 0) {
                    return v79;
                }
                if (!v76 && v75 != 0x45835226) {
                    v77 = v3->f0x10_32;
                L_b407:
                    if (v77 != 0xcd67d489) goto L_b409;
                }
                v79 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v79 != 0) {
                    return v79;
                }
            L_b409:
                if (!v76 && v75 != 0x45835226) {
                    v80 = v3->f0x10_32;
                    if (v80 != 0xdb982272) {
                        v81 = v80;
                        goto L_b416;
                    }
                }
                v79 = sub_1431d7640(v3->f0x8_32, &local_38);
                if ((uint8_t)v79 == 0) {
                    if (!v76 && v75 != 0x45835226) {
                        v81 = v3->f0x10_32;
                    L_b416:
                        if (v81 != 0x461e92af) {
                            if ((uint8_t)v79 != 0) goto L_b615;
                            goto L_b607;
                        }
                    }
                    v79 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v79 == 0) {
                    if (!v76 && v75 != 0x45835226) {
                        v81 = v3->f0x10_32;
                    L_b607:
                        if (v81 != 0xbfd10c1e) goto L_b613;
                    }
                    v79 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v79 == 0) {
                    if (!v76 && v75 != 0x45835226) {
                        v81 = v3->f0x10_32;
                    L_b613:
                        if (v81 != 0x77861f9e) goto L_b615;
                    }
                    v79 = sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b615:
                if ((uint8_t)v79 != 0 || (!v76 && v75 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v79;
                }
                v1 = (void *)sub_1404b8f60(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 11:
                v82 = v3->f0x10_32;
                v83 = v82 == 0xdf3407b5;
                if (!v83 && v82 != 0x45835226) {
                    if (v82 != 0x36c1f20f) {
                        v84 = v82;
                        goto L_b65;
                    }
                }
                v85 = sub_1404bb220(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v85 != 0) {
                    return v85;
                }
                if (!v83 && v82 != 0x45835226) {
                    v84 = v3->f0x10_32;
                L_b65:
                    if (v84 != 0xe7a8cdf1) {
                        v86 = 0;
                        goto L_b215;
                    }
                }
                v86 = sub_1404bb220(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v86 != 0) {
                    return v86;
                }
                if (!v83 && v82 != 0x45835226) {
                    v84 = v3->f0x10_32;
                L_b215:
                    if (v84 != 0xcd67d489) goto L_b217;
                }
                v86 = sub_1404bb220(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v86 != 0) {
                    return v86;
                }
            L_b217:
                if (!v83 && v82 != 0x45835226) {
                    v87 = v3->f0x10_32;
                    if (v87 != 0xdb982272) {
                        v88 = v87;
                        goto L_b224;
                    }
                }
                v86 = sub_1404bb340((uint64_t)v3->f0x8_32 | 0x400000000, &local_38);
                if ((uint8_t)v86 == 0) {
                    if (!v83 && v82 != 0x45835226) {
                        v88 = v3->f0x10_32;
                    L_b224:
                        if (v88 != 0x461e92af) {
                            if ((uint8_t)v86 != 0) goto L_b447;
                            goto L_b439;
                        }
                    }
                    v86 = sub_1404bb220(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v86 == 0) {
                    if (!v83 && v82 != 0x45835226) {
                        v88 = v3->f0x10_32;
                    L_b439:
                        if (v88 != 0xbfd10c1e) goto L_b445;
                    }
                    v86 = sub_1404bb220(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v86 == 0) {
                    if (!v83 && v82 != 0x45835226) {
                        v88 = v3->f0x10_32;
                    L_b445:
                        if (v88 != 0x77861f9e) goto L_b447;
                    }
                    v86 = sub_1404bb220(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b447:
                if ((uint8_t)v86 != 0 || (!v83 && v82 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v86;
                }
                v1 = (void *)sub_1404bb220(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 12:
                v89 = v3->f0x10_32;
                v90 = v89 == 0xdf3407b5;
                if (!v90 && v89 != 0x45835226) {
                    if (v89 != 0x36c1f20f) {
                        v91 = v89;
                        goto L_b89;
                    }
                }
                v92 = sub_1431d8f80(v1, v3->f0x8_32, &local_38);
                if ((uint8_t)v92 != 0) {
                    return v92;
                }
                if (!v90 && v89 != 0x45835226) {
                    v91 = v3->f0x10_32;
                L_b89:
                    if (v91 != 0xe7a8cdf1) {
                        v93 = 0;
                        goto L_b247;
                    }
                }
                v93 = sub_1431d8f80(v1, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v93 != 0) {
                    return v93;
                }
                if (!v90 && v89 != 0x45835226) {
                    v91 = v3->f0x10_32;
                L_b247:
                    if (v91 != 0xcd67d489) goto L_b249;
                }
                v93 = sub_1431d8f80(v1, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v93 != 0) {
                    return v93;
                }
            L_b249:
                if (!v90 && v89 != 0x45835226) {
                    v94 = v3->f0x10_32;
                    if (v94 != 0xdb982272) {
                        v95 = v94;
                        goto L_b256;
                    }
                }
                v93 = sub_1431d9880((uint64_t)v3->f0x8_32 | 0x400000000, &local_38);
                if ((uint8_t)v93 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v95 = v3->f0x10_32;
                    L_b256:
                        if (v95 != 0x461e92af) {
                            if ((uint8_t)v93 != 0) goto L_b475;
                            goto L_b467;
                        }
                    }
                    v93 = sub_1431d8f80(v1, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v93 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v95 = v3->f0x10_32;
                    L_b467:
                        if (v95 != 0xbfd10c1e) goto L_b473;
                    }
                    v93 = sub_1431d8f80(v1, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v93 == 0) {
                    if (!v90 && v89 != 0x45835226) {
                        v95 = v3->f0x10_32;
                    L_b473:
                        if (v95 != 0x77861f9e) goto L_b475;
                    }
                    v93 = sub_1431d8f80(v1, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b475:
                if ((uint8_t)v93 != 0 || (!v90 && v89 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v93;
                }
                v1 = (void *)sub_1431d8f80(v1, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return (uint64_t)v1;
            case 13:
                local_38 = 0;
                v96 = v3->f0x10_32;
                v97 = v96 == 0xdf3407b5;
                if (!v97 && v96 != 0x45835226) {
                    if (v96 != 0x36c1f20f) {
                        v98 = v96;
                        goto L_b173;
                    }
                }
                if ((uint8_t)sub_140140130(v1, v3->f0x8_32, &local_38) != 0) {
                    v99 = local_38;
                    *(uint32_u *)a1 = v99;
                    return v99;
                }
                if (!v97 && v96 != 0x45835226) {
                    v98 = v3->f0x10_32;
                L_b173:
                    if (v98 != 0xe7a8cdf1) {
                        v100 = 0;
                        goto L_b375;
                    }
                }
                v101 = v3->f0x8_32;
                local_38 = 0;
                v100 = sub_140140130(v1, v101 | 0x200000000, &local_38);
                if ((uint8_t)v100 != 0) {
                    v99 = local_38;
                    *(uint32_u *)a1 = v99;
                    return v99;
                }
                if (!v97 && v96 != 0x45835226) {
                    v98 = v3->f0x10_32;
                L_b375:
                    if (v98 != 0xcd67d489) goto L_b377;
                }
                v102 = v3->f0x8_32;
                local_38 = 0;
                v100 = sub_140140130(v1, v102 | 0x300000000, &local_38);
                if ((uint8_t)v100 != 0) {
                    v99 = local_38;
                    *(uint32_u *)a1 = v99;
                    return v99;
                }
            L_b377:
                if (!v97 && v96 != 0x45835226) {
                    v103 = v3->f0x10_32;
                    if (v103 != 0xdb982272) {
                        v104 = v103;
                        goto L_b384;
                    }
                }
                v105 = v3->f0x8_32;
                local_38 = 0;
                v100 = sub_140140340(v105, &local_38);
                if ((uint8_t)v100 == 0) {
                    if (!v97 && v96 != 0x45835226) {
                        v104 = v3->f0x10_32;
                    L_b384:
                        if (v104 != 0x461e92af) {
                            if ((uint8_t)v100 != 0) break;
                            goto L_b579;
                        }
                    }
                    v106 = v3->f0x8_32;
                    local_38 = 0;
                    v100 = sub_140140130(v1, v106 | 0x100000000, &local_38);
                }
                if ((uint8_t)v100 == 0) {
                    if (!v97 && v96 != 0x45835226) {
                        v104 = v3->f0x10_32;
                    L_b579:
                        if (v104 != 0xbfd10c1e) goto L_b585;
                    }
                    v107 = v3->f0x8_32;
                    local_38 = 0;
                    v100 = sub_140140130(v1, v107 | 0x500000000, &local_38);
                }
                if ((uint8_t)v100 != 0) break;
                if (!v97 && v96 != 0x45835226) {
                    v104 = v3->f0x10_32;
                L_b585:
                    if (v104 != 0x77861f9e) break;
                }
                v108 = v3->f0x8_32;
                local_38 = 0;
                v100 = sub_140140130(v1, v108 | 0x600000000, &local_38);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v100 != 0) {
                v99 = local_38;
                *(uint32_u *)a1 = v99;
                return v99;
            }
            if (v97 || v96 == 0x45835226 || v3->f0x10_32 == 0x5ce90019) {
                v109 = v3->f0x8_32;
                local_38 = 0;
                v1 = (void *)sub_140140130(v1, v109 | 0x700000000, &local_38);
                goto L_b36;
            }
            return v100;
        }
        VCALL(v3, 2)(v3, &local_38);
        if (local_38 != 0x81cdc059) {
            ((void (*)(FD_ANYARGS))sub_1430923e0)(v3, a1,   &v1);
            return (uint64_t)v1;
        }
        v3 = (struct s_141104ba0_33 *)v3->f0x10_64;
        VCALL(v3, 2)(v3, &local_38);
        if (local_38 != 0x9fd172e8) {
            ((void (*)(FD_ANYARGS))sub_1430923e0)(v3, a1,   &v1);
            return (uint64_t)v1;
        }
    }
    local_38 = 0;
    v1 = (void *)sub_1430922e0(a2, v3->f0x8_32, &local_38);
L_b36:
    if ((uint8_t)(uint64_t)v1 != 0) {
        v99 = local_38;
        *(uint32_u *)a1 = v99;
        v1 = (void *)(uint64_t)v99;
    }
    return (uint64_t)v1;
}
