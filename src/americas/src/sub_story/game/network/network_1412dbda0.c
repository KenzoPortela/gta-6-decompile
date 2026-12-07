#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dbda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/task/ai_141f669f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1412dbda0(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v16, v19, v22, v25, v27, v28, v31, v33, v34, v35, v36,
        v37, v38, v39, v41, v42, v43, v90, v91, v94, v96, v98, v106, v108, v110;
    bool v3, v6, v92, v95, v100, v104, v107, v112, v116;
    void *v8, *v18, *v21, *v29, *v32, *v40, *v45, *v46, *v51, *v56, *v57, *v62, *v74, *v75, *v79, *v80,
        *v85, *v87;
    uint64_t v12, v13, v14, v20, v23, v24, v44, v48, v49, v50, v53, v54, v55, v59, v61, v65, v70, v71,
        v72, v73, v76, v77, v82, v83, v84, v88, v89, v93, v105;
    struct s_1412dbda0_32 *v15;
    struct s_1412dbda0_33 *v17;
    uint8_t v26;
    uint128_t v30;
    uint16_t v47, v52, v58, v63, v66, v67, v68, v69, v81, v86;
    struct s_1412dbda0_34 *v60;
    struct s_1412dbda0_35 *v64, *v78;
    int64_t v97, v99, v101, v102, v103, v109, v111, v113, v114, v115;
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_1471291d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291d0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291b8;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_1471291b8, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_1471291f8;
                    v8 = *(ptr_u *)&g_147129200;
                    v9 = v7 << 4;
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                            v11 = v10 + 1;
                            if (v9 == v11) {
                                v10 = v9;
                                break;
                            }
                            v10 = v11;
                        }
                    }
                    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
                    *(uint64_u *)&local_78[16] = v12;
                    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
                    if (v13 != v12) {
                        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_78[16] + 16;
                        *(ptr_u *)&local_78[24] = v8;
                        v14 = v13 + 16;
                        do {
                            v15 = *(ptr_u *)(v8 + v14 + 8);
                            *(uint32_u *)&local_78[12] = v10;
                            v16 = v15->f0x4_32;
                            if (v16 != 0) {
                                v17 = (struct s_1412dbda0_33 *)v15->f0x8_64;
                                v18 = (void *)v17 + (uint64_t)v16 * 72;
                                for (;;) {
                                    v19 = *(uint32_u *)&g_1471291e8;
                                    if (v19 != 0) {
                                        v20 = v17->f0x0_64;
                                        v21 = *(ptr_u *)&g_1471291f0;
                                        v22 = v19 - 1;
                                        v23 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                                        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                                        v25 = (v24 >> 33) ^ v24;
                                        v26 = (uint8_t)v25 & 0x7f;
                                        v27 = v25 >> 7;
                                        for (;;) {
                                            v28 = v27 & v22;
                                            v29 = v21 + (uint64_t)v28 * 1168;
                                            v30 = *(uint128_t *)v29;
                                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v31 != 0) {
                                                v32 = v29 + 16;
                                                v33 = (uint16_t)v31;
                                                for (;;) {
                                                    if (*(uint64_u *)(v32 + (uint64_t)ctz32(v33) * 72) == v20) goto break_b99;
                                                    v34 = (v33 - 1) & v33;
                                                    if (v34 == 0) break;
                                                    v33 = v34;
                                                }
                                            }
                                            v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                            if (v35 == 0) goto continue_1412dc0ae;
                                            v36 = *(uint32_u *)&g_1471291ec;
                                            if (v36 == v19 * 1392 / 100) {
                                                v37 = v36;
                                                goto L_b102;
                                            }
                                            v38 = ctz32(v35);
                                            *(uint8_t *)(v29 + v38) = v26;
                                            *(uint32_u *)&g_1471291ec = *(uint32_u *)&g_1471291ec + 1;
                                            v39 = (v28 << 4) | v38;
                                            v40 = *(ptr_u *)&g_1471291f0;
                                            v41 = *(uint32_u *)&g_1471291e8 << 4;
                                            if (v39 == v41) {
                                                v42 = v39;
                                            } else {
                                                v42 = v39;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v42 >> 4) * 1168 + (v42 & 0xf)))) break;
                                                    v43 = v42 + 1;
                                                    if (v41 == v43) {
                                                        v42 = v41;
                                                        break;
                                                    }
                                                    v42 = v43;
                                                }
                                            }
                                            v44 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 1168 + (uint64_t)(v42 & 0xf) * 72;
                                            v45 = (void *)(v44 + 24);
                                            *(uint64_u *)(v44 + 16) = v17->f0x0_64;
                                            *(uint64_u *)v45 = 0;
                                            v46 = (void *)(v44 + 32);
                                            *(uint32_u *)v46 = 0;
                                            v47 = v17->f0x10_16;
                                            if (v47 != 0) {
                                                v48 = (uint64_t)v47 * 616;
                                                *(uint16_u *)v46 = v47;
                                                *(uint16_u *)(v44 + 34) = v47;
                                                v49 = sub_144d9c140(8, v48);
                                                v50 = 0;
                                                do {
                                                    v51 = (void *)(v49 + v50);
                                                    if (v51 != NULL) {
                                                        memset(v51, 0, 612);
                                                    }
                                                    v50 = v50 + 616;
                                                } while (v48 != v50);
                                                *(uint64_u *)v45 = v49;
                                                v52 = *(uint16_u *)v46;
                                                if (v52 != 0) {
                                                    v53 = v17->f0x8_64;
                                                    v54 = (uint64_t)v52 * 616;
                                                    v55 = 0;
                                                    do {
                                                        memcpy(v49 + v55, v53 + v55, 616);
                                                        v55 = v55 + 616;
                                                    } while (v54 != v55);
                                                }
                                            }
                                            v56 = (void *)(v44 + 40);
                                            *(uint64_u *)v56 = 0;
                                            v57 = (void *)(v44 + 48);
                                            *(uint32_u *)v57 = 0;
                                            v58 = v17->f0x20_16;
                                            if (v58 != 0) {
                                                *(uint16_u *)v57 = v58;
                                                *(uint16_u *)(v44 + 50) = v58;
                                                v59 = (uint32_t)v58 << 5;
                                                v60 = (struct s_1412dbda0_34 *)sub_144d9c140(8, v59);
                                                v61 = 0;
                                                do {
                                                    v62 = (void *)v60 + v61;
                                                    if (v62 != NULL) {
                                                        *(uint64_u *)v62 = 0;
                                                        *(uint32_u *)(v62 + 8) = 0;
                                                        *(uint128_u *)(v62 + 16) = 0;
                                                    }
                                                    v61 = v61 + 32;
                                                } while (v59 != v61);
                                                *(ptr_u *)v56 = v60;
                                                v63 = *(uint16_u *)v57;
                                                if (v63 != 0) {
                                                    v64 = (struct s_1412dbda0_35 *)v17->f0x18_64;
                                                    v65 = ((uint32_t)v63 << 5) + (uint64_t)v64;
                                                    do {
                                                        if ((void *)v60 == v64) goto continue_b89;
                                                        v66 = v60->f0x8_16;
                                                        v67 = v64->f0x8_16;
                                                        if (v66 == v67 || v60->f0xa_16 == 0) {
                                                            v68 = v66;
                                                            v69 = v67;
                                                        } else {
                                                            v70 = v60->f0x0_64;
                                                            if (v70 == 0) {
                                                                v68 = v66;
                                                                v69 = v67;
                                                            } else {
                                                                sub_144d9c130(v70);
                                                                v68 = v60->f0x8_16;
                                                                v69 = v64->f0x8_16;
                                                            }
                                                        }
                                                        if (v68 != v69) {
                                                            v60->f0x8_16 = v69;
                                                            v60->f0xa_16 = v69;
                                                            if (v69 == 0) {
                                                                v60->f0x0_64 = 0;
                                                                goto continue_b89;
                                                            }
                                                            v71 = (uint32_t)v69 << 3;
                                                            v72 = sub_144d9c140(8, v71);
                                                            v73 = 0;
                                                            do {
                                                                v74 = (void *)(v72 + v73);
                                                                if (v74 != NULL) {
                                                                    *(uint64_u *)v74 = 0;
                                                                }
                                                                v73 = v73 + 8;
                                                            } while (v71 != v73);
                                                            v60->f0x0_64 = v72;
                                                            v69 = v60->f0x8_16;
                                                        } else {
                                                            v72 = v60->f0x0_64;
                                                        }
                                                        if (v69 == 0) goto continue_b89;
                                                        v75 = (void *)v64->f0x0_64;
                                                        v76 = (uint32_t)v69 << 3;
                                                        v77 = 0;
                                                        do {
                                                            *(uint64_u *)(v72 + v77) = *(uint64_u *)(v75 + v77);
                                                            v77 = v77 + 8;
                                                        } while (v76 != v77);
                                                    continue_b89:
                                                        v78 = (void *)v64 + 32;
                                                        *(uint128_u *)((void *)v60 + 16) = *(uint128_u *)((void *)v64 + 16);
                                                        v60 = (void *)v60 + 32;
                                                        v64 = v78;
                                                    } while ((uint64_t)v64 != v65);
                                                }
                                            }
                                            v79 = (void *)(v44 + 56);
                                            *(uint64_u *)v79 = 0;
                                            v80 = (void *)(v44 + 64);
                                            *(uint32_u *)v80 = 0;
                                            v81 = v17->f0x30_16;
                                            if (v81 != 0) {
                                                *(uint16_u *)v80 = v81;
                                                *(uint16_u *)(v44 + 66) = v81;
                                                v82 = (uint32_t)v81 << 3;
                                                v83 = sub_144d9c140(8, v82);
                                                v84 = 0;
                                                do {
                                                    v85 = (void *)(v83 + v84);
                                                    if (v85 != NULL) {
                                                        *(uint64_u *)v85 = 0;
                                                    }
                                                    v84 = v84 + 8;
                                                } while (v82 != v84);
                                                *(uint64_u *)v79 = v83;
                                                v86 = *(uint16_u *)v80;
                                                if (v86 != 0) {
                                                    v87 = (void *)v17->f0x28_64;
                                                    v88 = (uint32_t)v86 << 3;
                                                    v89 = 0;
                                                    do {
                                                        *(uint64_u *)(v83 + v89) = *(uint64_u *)(v87 + v89);
                                                        v89 = v89 + 8;
                                                    } while (v88 != v89);
                                                }
                                            }
                                            *(uint128_u *)(v44 + 72) = *(uint128_u *)((void *)v17 + 56);
                                            break;
                                        continue_1412dc0ae:
                                            v27 = v28 + 1;
                                        }
                                    break_b99:
                                        v17 = (void *)v17 + 72;
                                        if (v17 != v18) continue;
                                        break;
                                    }
                                    v37 = 0;
                                L_b102:
                                    sub_141f669f0(v37 << 1);
                                }
                            }
                            v90 = *(uint32_u *)&local_78[12];
                            v8 = *(ptr_u *)&local_78[24];
                            if (v90 == v9) {
                                v91 = v9;
                                goto continue_b111;
                            }
                            v91 = v90 + 1;
                            for (;;) {
                                v92 = v91 == v9;
                                if (v91 >= v9) {
                                    if (v92) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v91 >> 4) * 272 + (v91 & 0xf)))) goto continue_b111;
                                v91 = v91 + 1;
                            }
                            v91 = v9;
                        continue_b111:
                            v14 = (uint64_t)(v91 >> 4) * 272 + (uint8_t)(v91 << 4) + 16;
                            v10 = v91;
                        } while (v14 != *(uint64_u *)&local_78[16]);
                    }
                    sub_140465670(&g_1471291b8);
                    sub_140323580(&g_1471291d0);
                    sub_1421c1620(); return;
                }
                v93 = v4;
                v94 = atomic_cas32((uint64_t)&g_1471291b8, v4, v4 + 0x10000);
                v95 = v4 == v94;
                if (v4 != v94) {
                    v4 = v95 ? v93 : (uint64_t)v94;
                    continue;
                }
                v96 = ((uint32_t)*(uint64_u *)&g_1471291c8 >> 7) & 0xffffff;
                v97 = *(uint64_u *)&g_1471291c8;
                v98 = v96;
                while (v98 != 0) {
                    if (v97 < 4294967296) {
                        pause();
                        v97 = *(uint64_u *)&g_1471291c8;
                    } else {
                        v99 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                        v100 = v97 == v99;
                        v101 = v100 ? v97 : v99;
                        if (v97 == v101) goto L_b32;
                        v97 = v101;
                    }
                    v98 = v98 - 1;
                }
                v102 = *(uint64_u *)&g_1471291c8;
                do {
                    *(uint64_u *)local_78 = v102;
                    for (; v102 <= 4294967295; v102 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(&g_1471291c8, 1, local_78) != 0) goto L_b32;
                    }
                    v103 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                    v104 = v102 == v103;
                    v102 = v104 ? v102 : v103;
                } while (*(uint64_u *)local_78 != (uint64_t)v102);
            L_b32:
                v4 = v93;
            }
        } else {
            v105 = v1;
            v106 = atomic_cas32((uint64_t)&g_1471291d0, v1, v1 + 256);
            v107 = v1 == v106;
            if (v1 != v106) {
                v1 = v107 ? v105 : (uint64_t)v106;
                continue;
            }
            v108 = ((uint32_t)*(uint64_u *)&g_1471291d8 >> 7) & 0xffffff;
            v109 = *(uint64_u *)&g_1471291d8;
            v110 = v108;
            while (v110 != 0) {
                if (v109 < 4294967296) {
                    pause();
                    v109 = *(uint64_u *)&g_1471291d8;
                } else {
                    v111 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                    v112 = v109 == v111;
                    v113 = v112 ? v109 : v111;
                    if (v109 == v113) goto L_b16;
                    v109 = v113;
                }
                v110 = v110 - 1;
            }
            v114 = *(uint64_u *)&g_1471291d8;
            do {
                *(uint64_u *)local_78 = v114;
                for (; v114 <= 4294967295; v114 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(&g_1471291d8, 1, local_78) != 0) goto L_b16;
                }
                v115 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v114, (uint64_t)(v114 + -4294967296));
                v116 = v114 == v115;
                v114 = v116 ? v114 : v115;
            } while (*(uint64_u *)local_78 != (uint64_t)v114);
        L_b16:
            v1 = v105;
        }
    }
}
