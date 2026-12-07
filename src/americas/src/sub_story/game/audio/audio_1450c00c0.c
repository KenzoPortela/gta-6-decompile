#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c00c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/network/network_1421b61e0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_1450c00c0(void)
{
    int64_t rcx;
    uint64_t r8;
    uint16_t v1, v2, v5, v7, v9;
    uint32_t v3, v8, v10, v12, v19, v20, v26, v28, v30, v33, v34, v41, v43, v44, v46, v47, v49, v52, v53,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v74, v75, v77, v81, v82, v83,
        v84, v85, v86, v87, v92, v94, v98, v101, v102, v103, v105, v106, v107, v108, v110, v111, v117,
        v118;
    void *v4, *v6, *v42, *v54, *v72, *v76, *v80, *v89, *v90, *v96, *v97;
    uint64_t v11, v13, v14, v15, v18, v21, v22, v23, v24, v27, v68, v70, v71, v78, v79, v88, v93, v95,
        v99, v100, v113, v116, v120;
    bool v16, v25, v29, v31, v36, v40, v48, v50, v104, v109, v115, v119, v123;
    int64_t v17, v32, v35, v37, v38, v39, v112, v114, v121, v122;
    uint8_t v45;
    uint128_t v51, v55, v73, v91;
    uint8_t local_50[16];

    for (;;) {
        v1 = *(uint16_u *)&g_1498cc682;
        if (v1 == 0xffff) {
            v2 = atomic_xchg16((uint64_t)&g_1498cc680, 0xffff);
            v3 = ((uint64_t)rcx & 0xffffffffffff0000) | v2;
            if (v2 == 0xffff) {
                return;
            }
            v4 = *(ptr_u *)&g_1498cc688;
            v5 = 0xffff;
            for (;;) {
                v6 = v4 + ((uint64_t)(uint16_t)v3 << 1);
                v7 = *(uint16_u *)v6;
                *(uint16_u *)v6 = v5;
                if (v7 != 0xffff) {
                    v5 = v3;
                    v3 = v7;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1498cc682 = v3;
            v8 = *(uint32_u *)&g_1498cc67c;
            v9 = *(uint16_u *)v6;
            v10 = (uint16_t)v3 * v8;
            v11 = *(uint64_u *)&g_1498cc670 + v10;
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)(uint16_t)(v10 / v8) << 32;
            v14 = *(uint64_u *)&g_1498cc668;
            for (;;) {
                *(uint16_u *)v11 = (uint16_t)(v14 >> 32);
                v15 = atomic_cas64((uint64_t)&g_1498cc668, v14, (uint32_t)(v14 + 1) | v13 | ((v14 & 0xffff000000000000) + 0x1000000000000));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
                if (v16) {
                    v17 = 0x100000000;
                    v18 = 0xffffffff00000000;
                    break;
                }
            }
        } else {
            v19 = *(uint32_u *)&g_1498cc67c;
            v20 = v19 * v1;
            v9 = *(uint16_u *)(*(uint64_u *)&g_1498cc688 + ((uint64_t)v1 << 1));
            v21 = *(uint64_u *)&g_1498cc670 + v20;
            v12 = *(uint32_u *)v21;
            v22 = (uint64_t)(uint16_t)(v20 / v19) << 32;
            v23 = *(uint64_u *)&g_1498cc668;
            for (;;) {
                *(uint16_u *)v21 = (uint16_t)(v23 >> 32);
                v24 = atomic_cas64((uint64_t)&g_1498cc668, v23, (uint32_t)(v23 + 1) | v22 | ((v23 & 0xffff000000000000) + 0x1000000000000));
                v25 = v23 == v24;
                if (v23 != v24) {
                    v23 = v25 ? v23 : v24;
                } else {
                    break;
                }
            }
            v17 = 0x100000000;
            v18 = 0xffffffff00000000;
        }
        *(uint16_u *)&g_1498cc682 = v9;
        v26 = *(uint32_u *)&g_14abce0d8;
        for (;;) {
        continue_b11:
            v27 = v26;
            if ((v26 & 0x10000ff) == 0) {
                v28 = atomic_cas32((uint64_t)&g_14abce0d8, v26, v26 | 0x1000000);
                v29 = v26 == v28;
                if (v29) break;
                v26 = v29 ? v27 : (uint64_t)v28;
            } else {
                v30 = atomic_cas32((uint64_t)&g_14abce0d8, v26, v26 + 0x10000);
                v31 = v26 == v30;
                if (v26 != v30) {
                    v26 = v31 ? v27 : (uint64_t)v30;
                    continue;
                }
                v32 = *(uint64_u *)&g_14abce0e8;
                v33 = ((uint32_t)*(uint64_u *)&g_14abce0e8 >> 7) & 0xffffff;
                v34 = v33;
                while (v34 != 0) {
                    if (v32 < v17) {
                        pause();
                        v32 = *(uint64_u *)&g_14abce0e8;
                    } else {
                        v35 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v32, v32 + v18);
                        v36 = v32 == v35;
                        v37 = v36 ? v32 : v35;
                        if (v32 == v37) {
                            v26 = v27;
                            goto continue_b11;
                        }
                        v32 = v37;
                    }
                    v34 = v34 - 1;
                }
                v38 = *(uint64_u *)&g_14abce0e8;
                do {
                    *(uint64_u *)local_50 = v38;
                    for (; v38 < v17; v38 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_14abce0e8, 1, local_50) != 0) {
                            v26 = v27;
                            goto continue_b11;
                        }
                    }
                    v39 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v38, v38 + v18);
                    v40 = v38 == v39;
                    v38 = v40 ? v38 : v39;
                } while (*(uint64_u *)local_50 != (uint64_t)v38);
                v26 = v27;
            }
        }
        v41 = *(uint32_u *)&g_14abce0f0;
        v42 = *(ptr_u *)&g_14abce0f8;
        if (v41 == 0) {
            v43 = v41 << 4;
            v44 = v43;
            v45 = 0;
        } else {
            v46 = v41 - 1;
            v47 = v12 & 0xfffffff;
            v48 = v47 == 0xfffffff;
            v49 = v48 ? 0xffffffff : v47;
            v50 = v47 != 0xfffffff;
            v51 = (uint8_t)v49 & 0x7f;
            v52 = v49 >> 7;
            for (;;) {
                v53 = v52 & v46;
                v54 = v42 + (uint64_t)v53 * 144;
                v55 = *(uint128_t *)v54;
                v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v56 != 0) {
                    v57 = (uint16_t)v56;
                    for (;;) {
                        v58 = ctz32(v57);
                        v59 = *(uint32_u *)(v54 + ((uint64_t)v58 << 3) + 16) & 0xfffffff;
                        if ((uint8_t)(v59 != 0xfffffff ? (uint32_t)((v47 == v59) & v50) : (uint32_t)v48) != 0) {
                            v60 = v58 | (v53 << 4);
                            if (v60 == -1) {
                                v43 = v41 << 4;
                                v44 = v43;
                                v45 = 0;
                                goto L_b40;
                            }
                            v61 = v41 << 4;
                            if (v60 == v61) {
                                v43 = v60;
                                v44 = v60;
                                v45 = 0;
                                goto L_b40;
                            }
                            v43 = v60;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) {
                                    v44 = v61;
                                    v45 = 0;
                                    goto L_b40;
                                }
                                v62 = v43 + 1;
                                if (v61 == v62) {
                                    v43 = v61;
                                    v44 = v61;
                                    v45 = 0;
                                    goto L_b40;
                                }
                                v43 = v62;
                            }
                        }
                        v63 = (v57 - 1) & v57;
                        if (v63 == 0) break;
                        v57 = v63;
                    }
                }
                if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                v52 = v53 + 1;
            }
            v43 = v41 << 4;
            v44 = v43;
            v45 = 0;
        }
    L_b40:
        r8 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3);
        if (r8 != (uint64_t)(v41 << 4) * 9) {
            if (v43 != v44) {
                do {
                    if (sub_overflow_s8(v45, *(uint8_t *)(v42 + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) goto continue_1450c0553;
                    v64 = v43;
                    v65 = v64 >> 4;
                    v66 = v65;
                    v67 = v64 & 0xf;
                    v68 = v41;
                    goto L_b43;
                continue_1450c0553:
                    v69 = v43 + 1;
                    v43 = v69;
                } while (v44 != v43);
                v65 = v44 >> 4;
                v66 = v65;
                v67 = v44 & 0xf;
                v68 = v41;
            } else {
                v65 = v44 >> 4;
                v66 = v65;
                v67 = v44 & 0xf;
                v68 = v41;
            }
            for (;;) {
            L_b43:
                v70 = v65;
                v71 = v70 * 144;
                v72 = v42 + v71;
                v73 = *(uint128_t *)v72;
                v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                v75 = v74 == 0 ? 16 : ctz32(v74);
                if (v65 != v66) {
                    *(uint32_u *)&local_50[12] = v67;
                    if (v75 == 0) {
                        v67 = *(uint32_u *)&local_50[12];
                        break;
                    }
                    v76 = v72 + 16;
                    v77 = v68 - 1;
                    v78 = 0;
                    do {
                        v79 = v78 << 3;
                        v80 = v76 + v79;
                        v81 = *(uint32_u *)v80 & 0xfffffff;
                        if (v81 == 0xfffffff) {
                            v82 = 0x1ffffff;
                        } else {
                            v82 = v81 >> 7;
                        }
                        v83 = v82 & v77;
                        v84 = v66 - v83;
                        v85 = v66 < v83 ? (uint32_t)v68 : 0;
                        v86 = v65 - v83;
                        if (v65 < v83) {
                            v87 = v68;
                        } else {
                            v87 = 0;
                        }
                        if (v85 + v84 <= v86 + v87) {
                            v88 = *(uint32_u *)&local_50[12];
                            v89 = v42 + (uint64_t)v66 * 144;
                            *(uint8_t *)(v89 + v88) = *(uint8_t *)(v72 + v78);
                            v90 = v89 + (v88 << 3);
                            *(uint32_u *)(v90 + 16) = *(uint32_u *)(v72 + v79 + 16);
                            sub_1450c0820(v90 + 20, v80 + 4);
                            v42 = *(ptr_u *)&g_14abce0f8;
                            v72 = v42 + v71;
                            v91 = *(uint128_t *)v72;
                            v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                            v93 = v92 == 0 ? 16 : ctz32(v92);
                            goto L_b54;
                        }
                        v78 = v78 + 1;
                    } while (v75 != v78);
                    v93 = v75;
                    v67 = *(uint32_u *)&local_50[12];
                    goto L_b56;
                }
                v93 = v75;
                v78 = v67;
            L_b54:
                v94 = v93 - 1;
                if (v94 == (uint32_t)v78) {
                    v66 = v70;
                    v67 = v78;
                } else {
                    v95 = (uint32_t)v78;
                    v96 = v72 + ((uint64_t)v94 << 3);
                    *(uint8_t *)(v72 + v95) = *(uint8_t *)(v72 + v94);
                    v97 = v72 + (v95 << 3);
                    *(uint32_u *)(v97 + 16) = *(uint32_u *)(v96 + 16);
                    sub_1450c0820(v97 + 20, v96 + 20);
                    v42 = *(ptr_u *)&g_14abce0f8;
                    v66 = v70;
                    v67 = v94;
                }
            L_b56:
                if ((uint32_t)v93 != 16) break;
                v98 = *(uint32_u *)&g_14abce0f0;
                v65 = (v65 + 1) & (v98 - 1);
                v68 = v98;
            }
            v99 = (uint64_t)v66 * 144 + (uint64_t)v42;
            v100 = v67;
            *(uint8_t *)(v100 + v99) = 128;
            sub_144e3af50(v99 + (v100 << 3) + 20);
            *(uint32_u *)&g_14abce0f4 = *(uint32_u *)&g_14abce0f4 - 1;
            r8 = __clobbered_r8;
        }
        v101 = *(uint32_u *)&g_14abce0d8;
        for (;;) {
            v102 = v101 & 0xfeffffff;
            v103 = atomic_cas32((uint64_t)&g_14abce0d8, v101, v102);
            v104 = v101 == v103;
            v105 = v104 ? (uint64_t)v101 : (uint64_t)v103;
            if (v101 != v103) {
                v101 = v105;
            } else {
                break;
            }
        }
        if ((v105 & 0xff0000) == 0) {
            if ((v105 & 0xff00) == 0) {
                rcx = v102;
                continue;
            }
            v106 = *(uint32_u *)&g_14abce0d8;
            for (;;) {
                v107 = v106 & 0xffff00ff;
                v108 = atomic_cas32((uint64_t)&g_14abce0d8, v106, v107);
                v109 = v106 == v108;
                v110 = v109 ? (uint64_t)v106 : (uint64_t)v108;
                if (v106 != v108) {
                    v106 = v110;
                } else {
                    break;
                }
            }
            v111 = (v110 >> 8) & 0xff;
            if (v111 == 0) {
                rcx = v107;
                continue;
            }
            v112 = *(uint64_u *)&g_14abce0e0;
            v113 = (uint64_t)v111 << 32;
            *(uint64_u *)local_50 = v112;
            for (;;) {
                if (v112 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14abce0e0, v111, local_50) != 0) {
                        rcx = __clobbered_rcx;
                        r8 = __clobbered_r8;
                        break;
                    }
                    v112 = *(uint64_u *)local_50;
                    r8 = __clobbered_r8;
                } else {
                    rcx = v112 + v113;
                    v114 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v112, (uint64_t)rcx);
                    v115 = v112 == v114;
                    v112 = v115 ? v112 : v114;
                    if (*(uint64_u *)local_50 == (uint64_t)v112) break;
                    *(uint64_u *)local_50 = v112;
                }
            }
        } else {
            v116 = v105 & 0xfeffffff;
            rcx = v102;
            do {
                if (((uint32_t)v116 & 0xff0000) == 0) break;
                v117 = v116 - 0x10000;
                v118 = atomic_cas32((uint64_t)&g_14abce0d8, (uint32_t)v116, v117);
                v119 = (uint32_t)v116 == v118;
                v120 = v119 ? (uint64_t)(uint32_t)v116 : (uint64_t)v118;
                if ((uint32_t)v116 != v118) {
                    v116 = v120;
                    rcx = v117;
                } else {
                    v121 = *(uint64_u *)&g_14abce0e8;
                    for (;;) {
                        *(uint64_u *)local_50 = v121;
                        for (;;) {
                            if (v121 > -1) {
                                rcx = v121 + 4294967296;
                                v122 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v121, (uint64_t)rcx);
                                v123 = v121 == v122;
                                v121 = v123 ? v121 : v122;
                                if (*(uint64_u *)local_50 == (uint64_t)v121) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14abce0e8, 1, local_50) != 0) {
                                rcx = __clobbered_rcx;
                                r8 = __clobbered_r8;
                                goto break_b68;
                            }
                            v121 = *(uint64_u *)local_50;
                            r8 = __clobbered_r8;
                        }
                    }
                }
            break_b68:;
            } while (!v119);
        }
    }
}
