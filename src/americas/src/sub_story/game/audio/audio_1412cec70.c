#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/peds/peds_1420047e0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

void sub_1412cec70(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v17, v18, v20, v22, v23, v24, v30, v33, v34, v36, v38, v39,
        v40, v46, v49, v50, v52, v54, v55, v56, v66, v68, v69, v71, v73, v74, v75, v85, v88, v90, v92,
        v100, v102, v104, v112, v114, v116, v124, v126, v128, v136, v138, v140;
    bool v3, v15, v19, v31, v35, v47, v51, v67, v70, v86, v89, v94, v98, v101, v106, v110, v113, v118,
        v122, v125, v130, v134, v137, v142, v146;
    void *v5, *v21, *v37, *v53, *v61, *v62, *v64, *v72, *v80, *v81, *v83;
    uint64_t v9, v10, v16, v25, v26, v32, v41, v42, v48, v57, v58, v59, v60, v76, v77, v78, v79, v87,
        v99, v111, v123, v135;
    struct s_1412cec70_32 *v11;
    uint8_t v12, v28, v44, v63, v82;
    uint16_t v13, v29, v45, v65, v84;
    struct s_1412cec70_33 *v27;
    struct s_1412cec70_34 *v43;
    int64_t v91, v93, v95, v96, v97, v103, v105, v107, v108, v109, v115, v117, v119, v120, v121, v127,
        v129, v131, v132, v133, v139, v141, v143, v144, v145;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            v5 = *(ptr_u *)&g_14800e370;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 208;
            v10 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
            if (v10 != v9) {
                v11 = v5 + (v10 + 16);
                do {
                    v12 = v11->f0x9_8;
                    v11->f0x9_8 = v12 & 0xfe;
                    v13 = v11->f0xa_16;
                    if (((uint32_t)v13 & 0x7fff) != 0) {
                        v11->f0xa_16 = v13 - 1;
                        if (v13 == 1) {
                            v11->f0x9_8 = (v12 & 0xce) + 1;
                        }
                    }
                    if (v7 == v6) {
                        v14 = v6;
                        goto continue_b36;
                    }
                    v14 = v7 + 1;
                    for (;;) {
                        v15 = v14 == v6;
                        if (v14 >= v6) {
                            if (v15) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) goto continue_b36;
                        v14 = v14 + 1;
                    }
                    v14 = v6;
                continue_b36:
                    v16 = (uint64_t)(v14 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v14 & 0xf) * 12;
                    v11 = (struct s_1412cec70_32 *)(v16 + 16);
                    v7 = v14;
                } while (v16 != *(uint64_u *)&g_14800e370 + v9);
            }
            sub_140465670(&g_14800e2e0);
            v17 = *(uint32_u *)&g_14800e2f8;
            for (;;) {
                if ((v17 & 0x10000ff) == 0) {
                    v18 = atomic_cas32((uint64_t)&g_14800e2f8, v17, v17 | 0x1000000);
                    v19 = v17 == v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint32_u *)&g_14800f080;
                    v21 = *(ptr_u *)&g_14800f090;
                    v22 = v20 << 4;
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v23 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                            v24 = v23 + 1;
                            if (v22 == v24) {
                                v23 = v22;
                                break;
                            }
                            v23 = v24;
                        }
                    }
                    v25 = (uint64_t)(v20 & 0xfffffff) * 272;
                    v26 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
                    if (v26 != v25) {
                        v27 = v21 + (v26 + 16);
                        do {
                            v28 = v27->f0xc_8;
                            v27->f0xc_8 = v28 & 0xfe;
                            v29 = v27->f0xe_16;
                            if (((uint32_t)v29 & 0x7fff) != 0) {
                                v27->f0xe_16 = v29 - 1;
                                if (v29 == 1) {
                                    v27->f0xc_8 = (v28 & 0xce) + 1;
                                }
                            }
                            if (v23 == v22) {
                                v30 = v22;
                                goto continue_b73;
                            }
                            v30 = v23 + 1;
                            for (;;) {
                                v31 = v30 == v22;
                                if (v30 >= v22) {
                                    if (v31) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto continue_b73;
                                v30 = v30 + 1;
                            }
                            v30 = v22;
                        continue_b73:
                            v32 = ((v30 & 0xf) << 4) + ((uint64_t)(v30 >> 4) * 272 + (uint64_t)v21);
                            v27 = (struct s_1412cec70_33 *)(v32 + 16);
                            v23 = v30;
                        } while (v32 != *(uint64_u *)&g_14800f090 + v25);
                    }
                    sub_140465670(&g_14800e2f8);
                    v33 = *(uint32_u *)&g_14800e310;
                    for (;;) {
                        if ((v33 & 0x10000ff) == 0) {
                            v34 = atomic_cas32((uint64_t)&g_14800e310, v33, v33 | 0x1000000);
                            v35 = v33 == v34;
                            if (v33 != v34) {
                                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                                continue;
                            }
                            v36 = *(uint32_u *)&g_1480101a0;
                            v37 = *(ptr_u *)&g_1480101b0;
                            v38 = v36 << 4;
                            if (v38 == 0) {
                                v39 = 0;
                            } else {
                                v39 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) break;
                                    v40 = v39 + 1;
                                    if (v38 == v40) {
                                        v39 = v38;
                                        break;
                                    }
                                    v39 = v40;
                                }
                            }
                            v41 = (uint64_t)(v36 & 0xfffffff) * 400;
                            v42 = (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf) * 24;
                            if (v42 != v41) {
                                v43 = v37 + (v42 + 16);
                                do {
                                    v44 = v43->f0x10_8;
                                    v43->f0x10_8 = v44 & 0xfe;
                                    v45 = v43->f0x12_16;
                                    if (((uint32_t)v45 & 0x7fff) != 0) {
                                        v43->f0x12_16 = v45 - 1;
                                        if (v45 == 1) {
                                            v43->f0x10_8 = (v44 & 0xce) + 1;
                                        }
                                    }
                                    if (v39 == v38) {
                                        v46 = v38;
                                        goto continue_b110;
                                    }
                                    v46 = v39 + 1;
                                    for (;;) {
                                        v47 = v46 == v38;
                                        if (v46 >= v38) {
                                            if (v47) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) goto continue_b110;
                                        v46 = v46 + 1;
                                    }
                                    v46 = v38;
                                continue_b110:
                                    v48 = (uint64_t)(v46 >> 4) * 400 + (uint64_t)v37 + (uint64_t)(v46 & 0xf) * 24;
                                    v43 = (struct s_1412cec70_34 *)(v48 + 16);
                                    v39 = v46;
                                } while (v48 != *(uint64_u *)&g_1480101b0 + v41);
                            }
                            sub_140465670(&g_14800e310);
                            v49 = *(uint32_u *)&g_14800e328;
                            for (;;) {
                                if ((v49 & 0x10000ff) == 0) {
                                    v50 = atomic_cas32((uint64_t)&g_14800e328, v49, v49 | 0x1000000);
                                    v51 = v49 == v50;
                                    if (v49 != v50) {
                                        v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                                        continue;
                                    }
                                    v52 = *(uint32_u *)&g_148010350;
                                    v53 = *(ptr_u *)&g_148010360;
                                    v54 = v52 << 4;
                                    if (v54 == 0) {
                                        v55 = 0;
                                    } else {
                                        v55 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v55 >> 4) * 784 + (v55 & 0xf)))) break;
                                            v56 = v55 + 1;
                                            if (v54 == v56) {
                                                v55 = v54;
                                                break;
                                            }
                                            v55 = v56;
                                        }
                                    }
                                    v57 = (uint64_t)(v52 & 0xfffffff) * 784;
                                    v58 = (uint64_t)(v55 >> 4) * 784 + (v55 & 0xf) * 48;
                                    if (v58 != v57) {
                                        v59 = v57 + 16;
                                        v60 = v58 + 16;
                                        do {
                                            v61 = v53 + v60;
                                            v62 = v61 + 32;
                                            v63 = *(uint8_t *)v62;
                                            *(uint8_t *)v62 = v63 & 0xfe;
                                            v64 = v61 + 34;
                                            v65 = *(uint16_u *)v64;
                                            if (((uint32_t)v65 & 0x7fff) != 0) {
                                                *(uint16_u *)v64 = v65 - 1;
                                                if (v65 == 1) {
                                                    *(uint8_t *)v62 = (v63 & 0xce) + 1;
                                                }
                                            }
                                            if (v55 == v54) {
                                                v66 = v54;
                                                goto continue_b147;
                                            }
                                            v66 = v55 + 1;
                                            for (;;) {
                                                v67 = v66 == v54;
                                                if (v66 >= v54) {
                                                    if (v67) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v66 >> 4) * 784 + (v66 & 0xf)))) goto continue_b147;
                                                v66 = v66 + 1;
                                            }
                                            v66 = v54;
                                        continue_b147:
                                            v60 = (uint64_t)(v66 >> 4) * 784 + (v66 & 0xf) * 48 + 16;
                                            v55 = v66;
                                        } while (v60 != v59);
                                    }
                                    sub_140465670(&g_14800e328);
                                    v68 = *(uint32_u *)&g_14800e340;
                                    for (;;) {
                                        if ((v68 & 0x10000ff) == 0) {
                                            v69 = atomic_cas32((uint64_t)&g_14800e340, v68, v68 | 0x1000000);
                                            v70 = v68 == v69;
                                            if (v68 != v69) {
                                                v68 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                                                continue;
                                            }
                                            v71 = *(uint32_u *)&g_148010990;
                                            v72 = *(ptr_u *)&g_1480109a0;
                                            v73 = v71 << 4;
                                            if (v73 == 0) {
                                                v74 = 0;
                                            } else {
                                                v74 = 0;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 464 + (v74 & 0xf)))) break;
                                                    v75 = v74 + 1;
                                                    if (v73 == v75) {
                                                        v74 = v73;
                                                        break;
                                                    }
                                                    v74 = v75;
                                                }
                                            }
                                            v76 = (uint64_t)(v71 & 0xfffffff) * 464;
                                            v77 = (uint64_t)(v74 >> 4) * 464 + (v74 & 0xf) * 28;
                                            if (v77 != v76) {
                                                v78 = v76 + 16;
                                                v79 = v77 + 16;
                                                do {
                                                    v80 = v72 + v79;
                                                    v81 = v80 + 24;
                                                    v82 = *(uint8_t *)v81;
                                                    *(uint8_t *)v81 = v82 & 0xfe;
                                                    v83 = v80 + 26;
                                                    v84 = *(uint16_u *)v83;
                                                    if (((uint32_t)v84 & 0x7fff) != 0) {
                                                        *(uint16_u *)v83 = v84 - 1;
                                                        if (v84 == 1) {
                                                            *(uint8_t *)v81 = (v82 & 0xce) + 1;
                                                        }
                                                    }
                                                    if (v74 == v73) {
                                                        v85 = v73;
                                                        goto continue_b184;
                                                    }
                                                    v85 = v74 + 1;
                                                    for (;;) {
                                                        v86 = v85 == v73;
                                                        if (v85 >= v73) {
                                                            if (v86) break;
                                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v85 >> 4) * 464 + (v85 & 0xf)))) goto continue_b184;
                                                        v85 = v85 + 1;
                                                    }
                                                    v85 = v73;
                                                continue_b184:
                                                    v79 = (uint64_t)(v85 >> 4) * 464 + (v85 & 0xf) * 28 + 16;
                                                    v74 = v85;
                                                } while (v79 != v78);
                                            }
                                            sub_140465670(&g_14800e340);
                                            sub_1420047e0();
                                            sub_1431da500(); return;
                                        }
                                        v87 = v68;
                                        v88 = atomic_cas32((uint64_t)&g_14800e340, v68, v68 + 0x10000);
                                        v89 = v68 == v88;
                                        if (v68 != v88) {
                                            v68 = v89 ? v87 : (uint64_t)v88;
                                            continue;
                                        }
                                        v90 = ((uint32_t)*(uint64_u *)&g_14800e350 >> 7) & 0xffffff;
                                        v91 = *(uint64_u *)&g_14800e350;
                                        v92 = v90;
                                        while (v92 != 0) {
                                            if (v91 < 4294967296) {
                                                pause();
                                                v91 = *(uint64_u *)&g_14800e350;
                                            } else {
                                                v93 = atomic_cas64((uint64_t)&g_14800e350, (uint64_t)v91, (uint64_t)(v91 + -4294967296));
                                                v94 = v91 == v93;
                                                v95 = v94 ? v91 : v93;
                                                if (v91 == v95) goto L_b165;
                                                v91 = v95;
                                            }
                                            v92 = v92 - 1;
                                        }
                                        v96 = *(uint64_u *)&g_14800e350;
                                        do {
                                            local_30 = v96;
                                            for (; v96 <= 4294967295; v96 = local_30) {
                                                if ((uint8_t)sub_140006180(&g_14800e350, 1, &local_30) != 0) goto L_b165;
                                            }
                                            v97 = atomic_cas64((uint64_t)&g_14800e350, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                                            v98 = v96 == v97;
                                            v96 = v98 ? v96 : v97;
                                        } while (local_30 != (uint64_t)v96);
                                    L_b165:
                                        v68 = v87;
                                    }
                                } else {
                                    v99 = v49;
                                    v100 = atomic_cas32((uint64_t)&g_14800e328, v49, v49 + 0x10000);
                                    v101 = v49 == v100;
                                    if (v49 != v100) {
                                        v49 = v101 ? v99 : (uint64_t)v100;
                                        continue;
                                    }
                                    v102 = ((uint32_t)*(uint64_u *)&g_14800e338 >> 7) & 0xffffff;
                                    v103 = *(uint64_u *)&g_14800e338;
                                    v104 = v102;
                                    while (v104 != 0) {
                                        if (v103 < 4294967296) {
                                            pause();
                                            v103 = *(uint64_u *)&g_14800e338;
                                        } else {
                                            v105 = atomic_cas64((uint64_t)&g_14800e338, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                                            v106 = v103 == v105;
                                            v107 = v106 ? v103 : v105;
                                            if (v103 == v107) goto L_b128;
                                            v103 = v107;
                                        }
                                        v104 = v104 - 1;
                                    }
                                    v108 = *(uint64_u *)&g_14800e338;
                                    do {
                                        local_30 = v108;
                                        for (; v108 <= 4294967295; v108 = local_30) {
                                            if ((uint8_t)sub_140006180(&g_14800e338, 1, &local_30) != 0) goto L_b128;
                                        }
                                        v109 = atomic_cas64((uint64_t)&g_14800e338, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                                        v110 = v108 == v109;
                                        v108 = v110 ? v108 : v109;
                                    } while (local_30 != (uint64_t)v108);
                                L_b128:
                                    v49 = v99;
                                }
                            }
                        } else {
                            v111 = v33;
                            v112 = atomic_cas32((uint64_t)&g_14800e310, v33, v33 + 0x10000);
                            v113 = v33 == v112;
                            if (v33 != v112) {
                                v33 = v113 ? v111 : (uint64_t)v112;
                                continue;
                            }
                            v114 = ((uint32_t)*(uint64_u *)&g_14800e320 >> 7) & 0xffffff;
                            v115 = *(uint64_u *)&g_14800e320;
                            v116 = v114;
                            while (v116 != 0) {
                                if (v115 < 4294967296) {
                                    pause();
                                    v115 = *(uint64_u *)&g_14800e320;
                                } else {
                                    v117 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v115, (uint64_t)(v115 + -4294967296));
                                    v118 = v115 == v117;
                                    v119 = v118 ? v115 : v117;
                                    if (v115 == v119) goto L_b91;
                                    v115 = v119;
                                }
                                v116 = v116 - 1;
                            }
                            v120 = *(uint64_u *)&g_14800e320;
                            do {
                                local_30 = v120;
                                for (; v120 <= 4294967295; v120 = local_30) {
                                    if ((uint8_t)sub_140006180(&g_14800e320, 1, &local_30) != 0) goto L_b91;
                                }
                                v121 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v120, (uint64_t)(v120 + -4294967296));
                                v122 = v120 == v121;
                                v120 = v122 ? v120 : v121;
                            } while (local_30 != (uint64_t)v120);
                        L_b91:
                            v33 = v111;
                        }
                    }
                } else {
                    v123 = v17;
                    v124 = atomic_cas32((uint64_t)&g_14800e2f8, v17, v17 + 0x10000);
                    v125 = v17 == v124;
                    if (v17 != v124) {
                        v17 = v125 ? v123 : (uint64_t)v124;
                        continue;
                    }
                    v126 = ((uint32_t)*(uint64_u *)&g_14800e308 >> 7) & 0xffffff;
                    v127 = *(uint64_u *)&g_14800e308;
                    v128 = v126;
                    while (v128 != 0) {
                        if (v127 < 4294967296) {
                            pause();
                            v127 = *(uint64_u *)&g_14800e308;
                        } else {
                            v129 = atomic_cas64((uint64_t)&g_14800e308, (uint64_t)v127, (uint64_t)(v127 + -4294967296));
                            v130 = v127 == v129;
                            v131 = v130 ? v127 : v129;
                            if (v127 == v131) goto L_b54;
                            v127 = v131;
                        }
                        v128 = v128 - 1;
                    }
                    v132 = *(uint64_u *)&g_14800e308;
                    do {
                        local_30 = v132;
                        for (; v132 <= 4294967295; v132 = local_30) {
                            if ((uint8_t)sub_140006180(&g_14800e308, 1, &local_30) != 0) goto L_b54;
                        }
                        v133 = atomic_cas64((uint64_t)&g_14800e308, (uint64_t)v132, (uint64_t)(v132 + -4294967296));
                        v134 = v132 == v133;
                        v132 = v134 ? v132 : v133;
                    } while (local_30 != (uint64_t)v132);
                L_b54:
                    v17 = v123;
                }
            }
        } else {
            v135 = v1;
            v136 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 0x10000);
            v137 = v1 == v136;
            if (v1 != v136) {
                v1 = v137 ? v135 : (uint64_t)v136;
                continue;
            }
            v138 = ((uint32_t)*(uint64_u *)&g_14800e2f0 >> 7) & 0xffffff;
            v139 = *(uint64_u *)&g_14800e2f0;
            v140 = v138;
            while (v140 != 0) {
                if (v139 < 4294967296) {
                    pause();
                    v139 = *(uint64_u *)&g_14800e2f0;
                } else {
                    v141 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v139, (uint64_t)(v139 + -4294967296));
                    v142 = v139 == v141;
                    v143 = v142 ? v139 : v141;
                    if (v139 == v143) goto L_b17;
                    v139 = v143;
                }
                v140 = v140 - 1;
            }
            v144 = *(uint64_u *)&g_14800e2f0;
            do {
                local_30 = v144;
                for (; v144 <= 4294967295; v144 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14800e2f0, 1, &local_30) != 0) goto L_b17;
                }
                v145 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v144, (uint64_t)(v144 + -4294967296));
                v146 = v144 == v145;
                v144 = v146 ? v144 : v145;
            } while (local_30 != (uint64_t)v144);
        L_b17:
            v1 = v135;
        }
    }
}
