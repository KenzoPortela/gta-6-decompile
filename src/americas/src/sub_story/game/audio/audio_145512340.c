#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145512340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_1407721c0.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/task/ai_14258b150.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145512340(struct s_145512340_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29, v31, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v46, v48, v49, v50, v53,
        v54, v55, v56, v57, v58, v59, v61, v63, v64, v65, v68, v69, v70, v71, v72, v73, v74, v76, v78,
        v79, v80, v83, v84, v85, v86, v87, v88, v89, v91, v93, v94, v95, v98, v99, v100, v101, v102, v103,
        v104, v106;
    void *v2, *v17, *v32, *v47, *v62, *v77, *v92, *v107, *v108, *v109;
    uint64_t v6, v15, v21, v30, v36, v45, v51, v60, v66, v75, v81, v90, v96, v105;
    struct s_145512340_32 *v7;
    struct s_145512340_33 *v22;
    struct s_145512340_35 *v37;
    struct s_145512340_34 *v52;
    struct s_145512340_38 *v67;
    struct s_145512340_37 *v82;
    struct s_145512340_36 *v97;

    v1 = a1->f0x1850_32;
    v2 = (void *)a1->f0x1860_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 208) {
        v7 = v2 + (v6 + 16);
        v8 = v3;
        v9 = v1;
        do {
            if (v7->f0xa_16 == 0) {
                if ((v7->f0x9_8 & 1) == 0) {
                    if (v4 != v8) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
                            v10 = v4 + 1;
                            if (v8 == v10) {
                                v4 = v8;
                                break;
                            }
                            v4 = v10;
                        }
                    }
                    sub_14138e620((void *)a1 + 6224, v4);
                    v11 = a1->f0x1850_32;
                    v2 = (void *)a1->f0x1860_64;
                    v12 = v11 << 4;
                    if (v4 == v12) {
                        v9 = v11;
                        v8 = v4;
                        goto continue_b9;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) {
                            v9 = v11;
                            v8 = v12;
                            goto continue_b9;
                        }
                        v13 = v4 + 1;
                        if (v12 == v13) {
                            v8 = v12;
                            v9 = v11;
                            v4 = v8;
                            goto continue_b9;
                        }
                        v4 = v13;
                    }
                }
            }
            if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v14 = v4 + 1;
                    if (v14 >= v8) {
                        if (v14 == v8) {
                            v4 = v8;
                            break;
                        }
                        v4 = v14;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) {
                            v4 = v14;
                            break;
                        }
                        v4 = v14;
                    }
                }
            }
        continue_b9:
            v15 = (v4 & 0xf) * 12 + (uint64_t)(v4 >> 4) * 208;
            v7 = v2 + v15 + 16;
        } while (v15 != (uint64_t)(v9 & 0xfffffff) * 208);
    }
    sub_14138e9e0((void *)a1 + 6224);
    v16 = a1->f0x2570_32;
    v17 = (void *)a1->f0x2580_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
    if (v21 != (uint64_t)(v16 & 0xfffffff) * 272) {
        v22 = v17 + (v21 + 16);
        v23 = v18;
        v24 = v16;
        do {
            if (v22->f0xe_16 == 0) {
                if ((v22->f0xc_8 & 1) == 0) {
                    if (v19 != v23) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                            v25 = v19 + 1;
                            if (v23 == v25) {
                                v19 = v23;
                                break;
                            }
                            v19 = v25;
                        }
                    }
                    sub_14138e800((void *)a1 + 9584, v19);
                    v26 = a1->f0x2570_32;
                    v17 = (void *)a1->f0x2580_64;
                    v27 = v26 << 4;
                    if (v19 == v27) {
                        v24 = v26;
                        v23 = v19;
                        goto continue_b29;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v24 = v26;
                            v23 = v27;
                            goto continue_b29;
                        }
                        v28 = v19 + 1;
                        if (v27 == v28) {
                            v23 = v27;
                            v24 = v26;
                            v19 = v23;
                            goto continue_b29;
                        }
                        v19 = v28;
                    }
                }
            }
            if (v19 == v23) {
                v23 = v19;
            } else {
                for (;;) {
                    v29 = v19 + 1;
                    if (v29 >= v23) {
                        if (v29 == v23) {
                            v19 = v23;
                            break;
                        }
                        v19 = v29;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                            v19 = v29;
                            break;
                        }
                        v19 = v29;
                    }
                }
            }
        continue_b29:
            v30 = (uint8_t)(v19 << 4) + (uint64_t)(v19 >> 4) * 272;
            v22 = v17 + v30 + 16;
        } while (v30 != (uint64_t)(v24 & 0xfffffff) * 272);
    }
    sub_14138f4b0((void *)a1 + 9584);
    v31 = a1->f0x3690_32;
    v32 = (void *)a1->f0x36a0_64;
    v33 = v31 << 4;
    if (v33 == 0) {
        v34 = 0;
    } else {
        v34 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
            v35 = v34 + 1;
            if (v33 == v35) {
                v34 = v33;
                break;
            }
            v34 = v35;
        }
    }
    v36 = (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf) * 24;
    if (v36 != (uint64_t)(v31 & 0xfffffff) * 400) {
        v37 = v32 + (v36 + 16);
        v38 = v33;
        v39 = v31;
        for (;;) {
            if (v37->f0x12_16 == 0) {
                if ((v37->f0x10_8 & 1) == 0) {
                    if (v34 != v38) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                            v40 = v34 + 1;
                            if (v38 == v40) {
                                v34 = v38;
                                break;
                            }
                            v34 = v40;
                        }
                    }
                    sub_14138fee0((void *)a1 + 0x3690, v34);
                    v41 = a1->f0x3690_32;
                    v32 = (void *)a1->f0x36a0_64;
                    v42 = v41 << 4;
                    if (v34 == v42) {
                        v39 = v41;
                        v38 = v34;
                        goto L_b103;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                            v39 = v41;
                            v38 = v42;
                            goto L_b103;
                        }
                        v43 = v34 + 1;
                        if (v42 == v43) {
                            v38 = v42;
                            v39 = v41;
                            v34 = v38;
                            goto L_b103;
                        }
                        v34 = v43;
                    }
                }
            }
            if (v34 == v38) {
                v38 = v34;
            } else {
                for (;;) {
                    v44 = v34 + 1;
                    if (v44 >= v38) {
                        if (v44 == v38) break;
                        v34 = v44;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                            v34 = v44;
                            goto L_b103;
                        }
                        v34 = v44;
                    }
                }
                v34 = v38;
            }
        L_b103:
            v45 = (v34 & 0xf) * 24 + (uint64_t)(v34 >> 4) * 400;
            v37 = v32 + v45 + 16;
            if (v45 == (uint64_t)(v39 & 0xfffffff) * 400) break;
        }
    }
    sub_14138e390((void *)a1 + 0x3690);
    v46 = a1->f0x3840_32;
    v47 = (void *)a1->f0x3850_64;
    v48 = v46 << 4;
    if (v48 == 0) {
        v49 = 0;
    } else {
        v49 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) break;
            v50 = v49 + 1;
            if (v48 == v50) {
                v49 = v48;
                break;
            }
            v49 = v50;
        }
    }
    v51 = (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf) * 48;
    if (v51 != (uint64_t)(v46 & 0xfffffff) * 784) {
        v52 = v47 + (v51 + 16);
        v53 = v48;
        v54 = v46;
        do {
            if (v52->f0x22_16 == 0) {
                if ((v52->f0x20_8 & 1) == 0) {
                    if (v49 != v53) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) break;
                            v55 = v49 + 1;
                            if (v53 == v55) {
                                v49 = v53;
                                break;
                            }
                            v49 = v55;
                        }
                    }
                    sub_14138f290((void *)a1 + 0x3840, v49);
                    v56 = a1->f0x3840_32;
                    v47 = (void *)a1->f0x3850_64;
                    v57 = v56 << 4;
                    if (v49 == v57) {
                        v54 = v56;
                        v53 = v49;
                        goto continue_b55;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) {
                            v54 = v56;
                            v53 = v57;
                            goto continue_b55;
                        }
                        v58 = v49 + 1;
                        if (v57 == v58) {
                            v53 = v57;
                            v54 = v56;
                            v49 = v53;
                            goto continue_b55;
                        }
                        v49 = v58;
                    }
                }
            }
            if (v49 == v53) {
                v53 = v49;
            } else {
                for (;;) {
                    v59 = v49 + 1;
                    if (v59 >= v53) {
                        if (v59 != v53) {
                            v49 = v59;
                            continue;
                        }
                        v49 = v53;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v59 >> 4) * 784 + (v59 & 0xf)))) {
                        v49 = v59;
                        break;
                    }
                    v49 = v59;
                }
            }
        continue_b55:
            v60 = (v49 & 0xf) * 48 + (uint64_t)(v49 >> 4) * 784;
            v52 = v47 + v60 + 16;
        } while (v60 != (uint64_t)(v54 & 0xfffffff) * 784);
    }
    sub_14138e570((void *)a1 + 0x3840);
    v61 = a1->f0x3e80_32;
    v62 = (void *)a1->f0x3e90_64;
    v63 = v61 << 4;
    if (v63 == 0) {
        v64 = 0;
    } else {
        v64 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf)))) break;
            v65 = v64 + 1;
            if (v63 == v65) {
                v64 = v63;
                break;
            }
            v64 = v65;
        }
    }
    v66 = (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf) * 28;
    if (v66 != (uint64_t)(v61 & 0xfffffff) * 464) {
        v67 = v62 + (v66 + 16);
        v68 = v63;
        v69 = v61;
        for (;;) {
            if (v67->f0x1a_16 == 0) {
                if ((v67->f0x18_8 & 1) == 0) {
                    if (v64 != v68) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf)))) break;
                            v70 = v64 + 1;
                            if (v68 == v70) {
                                v64 = v68;
                                break;
                            }
                            v64 = v70;
                        }
                    }
                    sub_1431d8340((void *)a1 + 0x3e80, v64);
                    v71 = a1->f0x3e80_32;
                    v62 = (void *)a1->f0x3e90_64;
                    v72 = v71 << 4;
                    if (v64 == v72) {
                        v69 = v71;
                        v68 = v64;
                        goto L_b170;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf)))) {
                            v69 = v71;
                            v68 = v72;
                            goto L_b170;
                        }
                        v73 = v64 + 1;
                        if (v72 == v73) {
                            v68 = v72;
                            v69 = v71;
                            v64 = v68;
                            goto L_b170;
                        }
                        v64 = v73;
                    }
                }
            }
            if (v64 != v68) {
                for (;;) {
                    v74 = v64 + 1;
                    if (v74 >= v68) {
                        if (v74 == v68) break;
                        v64 = v74;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v74 >> 4) * 464 + (v74 & 0xf)))) {
                            v64 = v74;
                            goto L_b170;
                        }
                        v64 = v74;
                    }
                }
                v64 = v68;
            } else {
                v68 = v64;
            }
        L_b170:
            v75 = (v64 & 0xf) * 28 + (uint64_t)(v64 >> 4) * 464;
            v67 = v62 + v75 + 16;
            if (v75 == (uint64_t)(v69 & 0xfffffff) * 464) break;
        }
    }
    sub_14138e430((void *)a1 + 0x3e80);
    v76 = a1->f0x13d0_32;
    v77 = (void *)a1->f0x13e0_64;
    v78 = v76 << 4;
    if (v78 == 0) {
        v79 = 0;
    } else {
        v79 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) break;
            v80 = v79 + 1;
            if (v78 == v80) {
                v79 = v78;
                break;
            }
            v79 = v80;
        }
    }
    v81 = (uint64_t)(v79 >> 4) * 272 + (uint8_t)(v79 << 4);
    if (v81 != (uint64_t)(v76 & 0xfffffff) * 272) {
        v82 = v77 + (v81 + 16);
        v83 = v78;
        v84 = v76;
        for (;;) {
            if (v82->f0xe_16 == 0) {
                if ((v82->f0xc_8 & 1) == 0) {
                    if (v79 != v83) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) break;
                            v85 = v79 + 1;
                            if (v83 == v85) {
                                v79 = v83;
                                break;
                            }
                            v79 = v85;
                        }
                    }
                    sub_1407721c0((void *)a1 + 5072, v79);
                    v86 = a1->f0x13d0_32;
                    v77 = (void *)a1->f0x13e0_64;
                    v87 = v86 << 4;
                    if (v79 == v87) {
                        v84 = v86;
                        v83 = v79;
                        goto L_b126;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) {
                            v84 = v86;
                            v83 = v87;
                            goto L_b126;
                        }
                        v88 = v79 + 1;
                        if (v87 == v88) {
                            v83 = v87;
                            v84 = v86;
                            v79 = v83;
                            goto L_b126;
                        }
                        v79 = v88;
                    }
                }
            }
            if (v79 == v83) {
                v83 = v79;
            } else {
                for (;;) {
                    v89 = v79 + 1;
                    if (v89 >= v83) {
                        if (v89 == v83) break;
                        v79 = v89;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v89 >> 4) * 272 + (v89 & 0xf)))) {
                            v79 = v89;
                            goto L_b126;
                        }
                        v79 = v89;
                    }
                }
                v79 = v83;
            }
        L_b126:
            v90 = (uint8_t)(v79 << 4) + (uint64_t)(v79 >> 4) * 272;
            v82 = v77 + v90 + 16;
            if (v90 == (uint64_t)(v84 & 0xfffffff) * 272) break;
        }
    }
    sub_14138e2e0((void *)a1 + 5072);
    v91 = a1->f0x1610_32;
    v92 = (void *)a1->f0x1620_64;
    v93 = v91 << 4;
    if (v93 == 0) {
        v94 = 0;
    } else {
        v94 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v94 >> 4) * 272 + (v94 & 0xf)))) break;
            v95 = v94 + 1;
            if (v93 == v95) {
                v94 = v93;
                break;
            }
            v94 = v95;
        }
    }
    v96 = (uint64_t)(v94 >> 4) * 272 + (uint8_t)(v94 << 4);
    if (v96 != (uint64_t)(v91 & 0xfffffff) * 272) {
        v97 = v92 + (v96 + 16);
        v98 = v93;
        v99 = v91;
        for (;;) {
            if (v97->f0xe_16 == 0) {
                if ((v97->f0xc_8 & 1) == 0) {
                    if (v94 != v98) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v94 >> 4) * 272 + (v94 & 0xf)))) break;
                            v100 = v94 + 1;
                            if (v98 == v100) {
                                v94 = v98;
                                break;
                            }
                            v94 = v100;
                        }
                    }
                    sub_1407721c0((void *)a1 + 5648, v94);
                    v101 = a1->f0x1610_32;
                    v92 = (void *)a1->f0x1620_64;
                    v102 = v101 << 4;
                    if (v94 != v102) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v94 >> 4) * 272 + (v94 & 0xf)))) {
                                v98 = v102;
                                break;
                            }
                            v103 = v94 + 1;
                            if (v102 == v103) {
                                v94 = v102;
                                v98 = v102;
                                break;
                            }
                            v94 = v103;
                        }
                    } else {
                        v98 = v94;
                    }
                    v99 = v101;
                    goto L_b113;
                }
            }
            if (v94 == v98) {
                v98 = v94;
            } else {
                for (;;) {
                    v104 = v94 + 1;
                    if (v104 >= v98) {
                        if (v104 == v98) break;
                        v94 = v104;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v104 >> 4) * 272 + (v104 & 0xf)))) {
                            v94 = v104;
                            goto L_b113;
                        }
                        v94 = v104;
                    }
                }
                v94 = v98;
            }
        L_b113:
            v105 = (uint8_t)(v94 << 4) + (uint64_t)(v94 >> 4) * 272;
            v97 = v92 + v105 + 16;
            if (v105 == (uint64_t)(v99 & 0xfffffff) * 272) break;
        }
    }
    sub_14138e2e0((void *)a1 + 5648);
    sub_14138e240();
    sub_14138e4d0();
    sub_14138e240();
    sub_14138eb00((void *)a1 + 2176);
    v106 = a1->f0x4_32;
    if (((v106 > 90) | (a1->f0x0_32 < 91)) != 0) {
        return;
    }
    v107 = (void *)a1 + 16;
    if (v106 == 0) {
        v108 = (void *)a1->f0x8_64;
        if (((v108 == NULL) | (v107 == v108)) == 0) {
            sub_144d9c130(v108);
        }
    } else {
        v109 = (void *)a1->f0x8_64;
        memcpy(v107, v109, ((uint64_t)v106 << 3) + ((uint64_t)v106 << 4));
        if (v107 != v109 && v109 != NULL) {
            sub_144d9c130(v109);
        }
    }
    a1->f0x8_64 = (uint64_t)v107;
    a1->f0x0_32 = 90;
    return;
}
